#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-6.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControlAST_fileprivateAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControlAST_5F_fileprivateAccess final {
//--------------------------------- Properties
  public: GGS_Location mProperty_declarationLocation ;
  public: inline GGS_Location readProperty_declarationLocation (void) const {
    return mProperty_declarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControlAST_5F_fileprivateAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControlAST_5F_fileprivateAccess (const GGS_Location & in_declarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControlAST_5F_fileprivateAccess (const GGS_AccessControlAST_5F_fileprivateAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControlAST_5F_fileprivateAccess & operator = (const GGS_AccessControlAST_5F_fileprivateAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControlAST_5F_fileprivateAccess init_21_ (const class GGS_Location & inOperand0,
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
// Phase 1: AccessControlAST_fileprivateAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControlAST_5F_fileprivateAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControlAST_5F_fileprivateAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControlAST_5F_fileprivateAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControlAST_5F_fileprivateAccess_3F_ (const GGS_AccessControlAST_5F_fileprivateAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControlAST_5F_fileprivateAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControlAST_5F_fileprivateAccess unwrappedValue (void) const {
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
// Phase 1: @AccessControlAST_fileprivateSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControlAST_5F_fileprivateSetAccess final {
//--------------------------------- Properties
  public: GGS_Location mProperty_declarationLocation ;
  public: inline GGS_Location readProperty_declarationLocation (void) const {
    return mProperty_declarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControlAST_5F_fileprivateSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControlAST_5F_fileprivateSetAccess (const GGS_Location & in_declarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControlAST_5F_fileprivateSetAccess (const GGS_AccessControlAST_5F_fileprivateSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControlAST_5F_fileprivateSetAccess & operator = (const GGS_AccessControlAST_5F_fileprivateSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControlAST_5F_fileprivateSetAccess init_21_ (const class GGS_Location & inOperand0,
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
// Phase 1: AccessControlAST_fileprivateSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControlAST_5F_fileprivateSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ (const GGS_AccessControlAST_5F_fileprivateSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControlAST_5F_fileprivateSetAccess unwrappedValue (void) const {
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
//  Extension func @AccessControlAST.accessControl (as function)
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl extensionGetter_accessControl (const class GGS_AccessControlAST & inObject,
                                                       const class GGS_UnifiedTypeMapEntry & constinArgument0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @AccessControl.checkSetAccess
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkSetAccess (const class GGS_AccessControl inObject,
                                     const class GGS_SelfAvailability constin_inOptionalCurrentType,
                                     const class GGS_Location constin_inErrorLocation,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @AccessControl.checkGetAccess
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkGetAccess (const class GGS_AccessControl inObject,
                                     const class GGS_SelfAvailability constin_inOptionalCurrentType,
                                     const class GGS_Location constin_inErrorLocation,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @PropertyIndexMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_PropertyIndexMap final {

  public: DownEnumerator_PropertyIndexMap (const class GGS_PropertyIndexMap & inMap) ;

  public: ~ DownEnumerator_PropertyIndexMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_mPropertyTypeIndex (LOCATION_ARGS) const ;

  public: class GGS_PropertyIndexMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_PropertyIndexMap (const DownEnumerator_PropertyIndexMap &) = delete ;
  private: DownEnumerator_PropertyIndexMap & operator = (const DownEnumerator_PropertyIndexMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_PropertyIndexMap final {
  public: UpEnumerator_PropertyIndexMap (const class GGS_PropertyIndexMap & inMap)  ;

  public: ~ UpEnumerator_PropertyIndexMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_mPropertyTypeIndex (LOCATION_ARGS) const ;
  public: class GGS_PropertyIndexMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_PropertyIndexMap (const UpEnumerator_PropertyIndexMap &) = delete ;
  private: UpEnumerator_PropertyIndexMap & operator = (const UpEnumerator_PropertyIndexMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_PropertyIndexMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_PropertyIndexMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_PropertyIndexMap (void) ;

//--- Destructor
  public: ~ GGS_PropertyIndexMap (void) ;

//--- Handle copy
  public: GGS_PropertyIndexMap (const GGS_PropertyIndexMap & inSource) ;
  public: GGS_PropertyIndexMap & operator = (const GGS_PropertyIndexMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_PropertyIndexMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyIndexMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyIndexMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_UnifiedTypeMapEntry constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMPropertyTypeIndexForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_UnifiedTypeMapEntry & outArgument1,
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
  public: class GGS_PropertyIndexMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_PropertyIndexMap ;
  friend class DownEnumerator_PropertyIndexMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @PropertyIndexMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_PropertyIndexMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mPropertyTypeIndex ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mPropertyTypeIndex (void) const {
    return mProperty_mPropertyTypeIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PropertyIndexMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMPropertyTypeIndex (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPropertyTypeIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PropertyIndexMap_5F_element (const GGS_LocatedString & in_lkey,
                                           const GGS_UnifiedTypeMapEntry & in_mPropertyTypeIndex) ;

//--------------------------------- Copy constructor
  public: GGS_PropertyIndexMap_5F_element (const GGS_PropertyIndexMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PropertyIndexMap_5F_element & operator = (const GGS_PropertyIndexMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyIndexMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                               const class GGS_UnifiedTypeMapEntry & inOperand1,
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
// Phase 1: PropertyIndexMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_PropertyIndexMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_PropertyIndexMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_PropertyIndexMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_PropertyIndexMap_5F_element_3F_ (const GGS_PropertyIndexMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_PropertyIndexMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_PropertyIndexMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @NonterminalLabelMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalLabelMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mSignatureForGeneration ;
  public: inline GGS__5B_FormalParameterForGeneration_5D_ readProperty_mSignatureForGeneration (void) const {
    return mProperty_mSignatureForGeneration ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mSignature ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mSignature (void) const {
    return mProperty_mSignature ;
  }

  public: GGS_Location mProperty_mEndOfArgumentLocation ;
  public: inline GGS_Location readProperty_mEndOfArgumentLocation (void) const {
    return mProperty_mEndOfArgumentLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonterminalLabelMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMSignatureForGeneration (const GGS__5B_FormalParameterForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSignatureForGeneration = inValue ;
  }

  public: inline void setter_setMSignature (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSignature = inValue ;
  }

  public: inline void setter_setMEndOfArgumentLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfArgumentLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonterminalLabelMap_5F_element (const GGS_LocatedString & in_lkey,
                                              const GGS__5B_FormalParameterForGeneration_5D_ & in_mSignatureForGeneration,
                                              const GGS__5B_FormalParameterSignatureElement_5D_ & in_mSignature,
                                              const GGS_Location & in_mEndOfArgumentLocation) ;

//--------------------------------- Copy constructor
  public: GGS_NonterminalLabelMap_5F_element (const GGS_NonterminalLabelMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonterminalLabelMap_5F_element & operator = (const GGS_NonterminalLabelMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalLabelMap_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                          const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand1,
                                                                          const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                          const class GGS_Location & inOperand3,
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
// Phase 1: NonterminalLabelMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalLabelMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_NonterminalLabelMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_NonterminalLabelMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_NonterminalLabelMap_5F_element_3F_ (const GGS_NonterminalLabelMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_NonterminalLabelMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_NonterminalLabelMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @RuleLabelImplementationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_RuleLabelImplementationAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLabelName ;
  public: inline GGS_LocatedString readProperty_mLabelName (void) const {
    return mProperty_mLabelName ;
  }

  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mSignatureForGeneration ;
  public: inline GGS__5B_FormalParameterForGeneration_5D_ readProperty_mSignatureForGeneration (void) const {
    return mProperty_mSignatureForGeneration ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mSignature ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mSignature (void) const {
    return mProperty_mSignature ;
  }

  public: GGS_Location mProperty_mEndOfArgumentLocation ;
  public: inline GGS_Location readProperty_mEndOfArgumentLocation (void) const {
    return mProperty_mEndOfArgumentLocation ;
  }

  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mInstructionListForGeneration ;
  public: inline GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mInstructionListForGeneration (void) const {
    return mProperty_mInstructionListForGeneration ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RuleLabelImplementationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLabelName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelName = inValue ;
  }

  public: inline void setter_setMSignatureForGeneration (const GGS__5B_FormalParameterForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSignatureForGeneration = inValue ;
  }

  public: inline void setter_setMSignature (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSignature = inValue ;
  }

  public: inline void setter_setMEndOfArgumentLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfArgumentLocation = inValue ;
  }

  public: inline void setter_setMInstructionListForGeneration (const GGS__5B_SemanticInstructionForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionListForGeneration = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RuleLabelImplementationAST (const GGS_LocatedString & in_mLabelName,
                                          const GGS__5B_FormalParameterForGeneration_5D_ & in_mSignatureForGeneration,
                                          const GGS__5B_FormalParameterSignatureElement_5D_ & in_mSignature,
                                          const GGS_Location & in_mEndOfArgumentLocation,
                                          const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionListForGeneration) ;

//--------------------------------- Copy constructor
  public: GGS_RuleLabelImplementationAST (const GGS_RuleLabelImplementationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RuleLabelImplementationAST & operator = (const GGS_RuleLabelImplementationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RuleLabelImplementationAST init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                          const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand1,
                                                                          const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                          const class GGS_Location & inOperand3,
                                                                          const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand4,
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
// Phase 1: @ArrayTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ArrayTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ArrayTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ArrayTypeDeclarationAST (const class cPtr_ArrayTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_arrayTypeName (void) const ;

  public: class GGS_LocatedString readProperty_elementTypeName (void) const ;

  public: class GGS_Bool readProperty_isUsefull (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ArrayTypeDeclarationAST init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (const class GGS_Bool & inOperand0,
                                                                                                                    const class GGS_LocatedString & inOperand1,
                                                                                                                    const class GGS_LocatedString & inOperand2,
                                                                                                                    const class GGS_Bool & inOperand3,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ArrayTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ArrayTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ArrayTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ArrayTypeDeclarationAST_init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (const class GGS_Bool & inOperand0,
                                                                                                              const class GGS_LocatedString & inOperand1,
                                                                                                              const class GGS_LocatedString & inOperand2,
                                                                                                              const class GGS_Bool & inOperand3,
                                                                                                              Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_arrayTypeName ;
  public: GGS_LocatedString mProperty_elementTypeName ;
  public: GGS_Bool mProperty_isUsefull ;


//--- Default constructor
  public: cPtr_ArrayTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ArrayTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                        const GGS_LocatedString & in_arrayTypeName,
                                        const GGS_LocatedString & in_elementTypeName,
                                        const GGS_Bool & in_isUsefull,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ArrayTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ArrayTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ArrayTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_ArrayTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ArrayTypeForGeneration (const class cPtr_ArrayTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_elementType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ArrayTypeForGeneration init_21_infoMessage_21__21_ (const class GGS_String & inOperand0,
                                                                         const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                         const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ArrayTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ArrayTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ArrayTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void ArrayTypeForGeneration_init_21_infoMessage_21__21_ (const class GGS_String & inOperand0,
                                                                   const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                   const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_elementType ;


//--- Default constructor
  public: cPtr_ArrayTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ArrayTypeForGeneration (const GGS_String & in_infoMessage,
                                       const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                       const GGS_UnifiedTypeMapEntry & in_elementType,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ArrayTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @DictionaryDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_DictionaryDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_DictionaryDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DictionaryDeclarationAST (const class cPtr_DictionaryDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_dictionaryTypeName (void) const ;

  public: class GGS_LocatedString readProperty_keyTypeName (void) const ;

  public: class GGS_LocatedString readProperty_valueTypeName (void) const ;

  public: class GGS_Bool readProperty_equatable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DictionaryDeclarationAST init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (const class GGS_Bool & inOperand0,
                                                                                                                                       const class GGS_LocatedString & inOperand1,
                                                                                                                                       const class GGS_LocatedString & inOperand2,
                                                                                                                                       const class GGS_LocatedString & inOperand3,
                                                                                                                                       const class GGS_Bool & inOperand4,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DictionaryDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @DictionaryDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_DictionaryDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void DictionaryDeclarationAST_init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (const class GGS_Bool & inOperand0,
                                                                                                                                 const class GGS_LocatedString & inOperand1,
                                                                                                                                 const class GGS_LocatedString & inOperand2,
                                                                                                                                 const class GGS_LocatedString & inOperand3,
                                                                                                                                 const class GGS_Bool & inOperand4,
                                                                                                                                 Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_dictionaryTypeName ;
  public: GGS_LocatedString mProperty_keyTypeName ;
  public: GGS_LocatedString mProperty_valueTypeName ;
  public: GGS_Bool mProperty_equatable ;


//--- Default constructor
  public: cPtr_DictionaryDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_DictionaryDeclarationAST (const GGS_Bool & in_isPredefined,
                                         const GGS_LocatedString & in_dictionaryTypeName,
                                         const GGS_LocatedString & in_keyTypeName,
                                         const GGS_LocatedString & in_valueTypeName,
                                         const GGS_Bool & in_equatable,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@DictionaryDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @DictionaryTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_DictionaryTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_DictionaryTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DictionaryTypeForGeneration (const class cPtr_DictionaryTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_valueType (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_keyType (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_optionalValueType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DictionaryTypeForGeneration init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (const class GGS_String & inOperand0,
                                                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DictionaryTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @DictionaryTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_DictionaryTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void DictionaryTypeForGeneration_init_21_infoMessage_21__21_valueType_21_keyType_21_optionalValueType (const class GGS_String & inOperand0,
                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                 Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_valueType ;
  public: GGS_UnifiedTypeMapEntry mProperty_keyType ;
  public: GGS_UnifiedTypeMapEntry mProperty_optionalValueType ;


//--- Default constructor
  public: cPtr_DictionaryTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_DictionaryTypeForGeneration (const GGS_String & in_infoMessage,
                                            const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                            const GGS_UnifiedTypeMapEntry & in_valueType,
                                            const GGS_UnifiedTypeMapEntry & in_keyType,
                                            const GGS_UnifiedTypeMapEntry & in_optionalValueType,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@DictionaryTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @StructComparison (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_StructComparison final {
//--------------------------------- Default constructor
  public: GGS_StructComparison (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_equatable = 2,
    enum_comparable = 3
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
  public: static class GGS_StructComparison class_func_comparable (LOCATION_ARGS) ;

  public: static class GGS_StructComparison class_func_equatable (LOCATION_ARGS) ;

  public: static class GGS_StructComparison class_func_none (LOCATION_ARGS) ;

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
// Phase 1: @StructDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_StructDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_StructDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_StructDeclarationAST (const class cPtr_StructDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_structTypeName (void) const ;

  public: class GGS__5B_PropertyInCollectionAST_5D_ readProperty_mStructurePropertyListAST (void) const ;

  public: class GGS_String readProperty_enumeratedElementTypeName (void) const ;

  public: class GGS_StructComparison readProperty_comparison (void) const ;

  public: class GGS_Bool readProperty_isUsefullStruct (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StructDeclarationAST init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (const class GGS_Bool & inOperand0,
                                                                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                                                                      const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand2,
                                                                                                                                      const class GGS_String & inOperand3,
                                                                                                                                      const class GGS_StructComparison & inOperand4,
                                                                                                                                      const class GGS_Bool & inOperand5,
                                                                                                                                      Compiler * inCompiler
                                                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StructDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @StructDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_StructDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void StructDeclarationAST_init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (const class GGS_Bool & inOperand0,
                                                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                                                const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand2,
                                                                                                                                const class GGS_String & inOperand3,
                                                                                                                                const class GGS_StructComparison & inOperand4,
                                                                                                                                const class GGS_Bool & inOperand5,
                                                                                                                                Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_structTypeName ;
  public: GGS__5B_PropertyInCollectionAST_5D_ mProperty_mStructurePropertyListAST ;
  public: GGS_String mProperty_enumeratedElementTypeName ;
  public: GGS_StructComparison mProperty_comparison ;
  public: GGS_Bool mProperty_isUsefullStruct ;


//--- Default constructor
  public: cPtr_StructDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_StructDeclarationAST (const GGS_Bool & in_isPredefined,
                                     const GGS_LocatedString & in_structTypeName,
                                     const GGS__5B_PropertyInCollectionAST_5D_ & in_mStructurePropertyListAST,
                                     const GGS_String & in_enumeratedElementTypeName,
                                     const GGS_StructComparison & in_comparison,
                                     const GGS_Bool & in_isUsefullStruct,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@StructDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @StructTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_StructTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_StructTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_StructTypeForGeneration (const class cPtr_StructTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedPropertyList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mConstructorArgumentList (void) const ;

  public: class GGS_String readProperty_mConstructorInitializationCode (void) const ;

  public: class GGS_Bool readProperty_mConstructorNeedsCompilerVar (void) const ;

  public: class GGS_Bool readProperty_synthetizeAnInitializer (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StructTypeForGeneration init_21_infoMessage_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS__5B_TypedProperty_5D_ & inOperand2,
                                                                                          const class GGS__5B_TypedProperty_5D_ & inOperand3,
                                                                                          const class GGS_String & inOperand4,
                                                                                          const class GGS_Bool & inOperand5,
                                                                                          const class GGS_Bool & inOperand6,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StructTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @StructTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_StructTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void StructTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS__5B_TypedProperty_5D_ & inOperand2,
                                                                                    const class GGS__5B_TypedProperty_5D_ & inOperand3,
                                                                                    const class GGS_String & inOperand4,
                                                                                    const class GGS_Bool & inOperand5,
                                                                                    const class GGS_Bool & inOperand6,
                                                                                    Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedPropertyList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mConstructorArgumentList ;
  public: GGS_String mProperty_mConstructorInitializationCode ;
  public: GGS_Bool mProperty_mConstructorNeedsCompilerVar ;
  public: GGS_Bool mProperty_synthetizeAnInitializer ;


//--- Default constructor
  public: cPtr_StructTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_StructTypeForGeneration (const GGS_String & in_infoMessage,
                                        const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                        const GGS__5B_TypedProperty_5D_ & in_mTypedPropertyList,
                                        const GGS__5B_TypedProperty_5D_ & in_mConstructorArgumentList,
                                        const GGS_String & in_mConstructorInitializationCode,
                                        const GGS_Bool & in_mConstructorNeedsCompilerVar,
                                        const GGS_Bool & in_synthetizeAnInitializer,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@StructTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Extension proc @[PropertyInCollectionAST].buildPropertyInitializationCode
//--------------------------------------------------------------------------------------------------

void extensionMethod_buildPropertyInitializationCode (const class GGS__5B_PropertyInCollectionAST_5D_ inObject,
                                                      const class GGS_LocatedString constin_inTypeNameForUsefulness,
                                                      const class GGS_SemanticContext constin_inSemanticContext,
                                                      const class GGS_PredefinedTypes constin_inPredefinedTypes,
                                                      class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                      class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                      class GGS_StringSet & out_outUnusedVariableCppNameSet,
                                                      class GGS_String & out_outInitializationCode,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function gCompilerCppName
//--------------------------------------------------------------------------------------------------

class GGS_String function_gCompilerCppName (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkAssignmentTypeWithImplicitGetterCall?targetType?sourceType?&
//--------------------------------------------------------------------------------------------------

void routine_checkAssignmentTypeWithImplicitGetterCall_3F_targetType_3F_sourceType_3F__26_ (const class GGS_UnifiedTypeMapEntry constinArgument0,
                                                                                            const class GGS_UnifiedTypeMapEntry constinArgument1,
                                                                                            const class GGS_Location constinArgument2,
                                                                                            class GGS_SemanticExpressionForGeneration & ioArgument3,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [EnumConstant] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_EnumConstant_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_EnumConstant_5D_ (const class GGS__5B_EnumConstant_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_EnumConstant_5D_ (const DownEnumerator__5B_EnumConstant_5D_ &) = delete ;
  private: DownEnumerator__5B_EnumConstant_5D_ & operator = (const DownEnumerator__5B_EnumConstant_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_EnumConstant current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_EnumConstant> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_EnumConstant_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_EnumConstant_5D_ (const class GGS__5B_EnumConstant_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_EnumConstant_5D_ (const UpEnumerator__5B_EnumConstant_5D_ &) = delete ;
  private: UpEnumerator__5B_EnumConstant_5D_ & operator = (const UpEnumerator__5B_EnumConstant_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_EnumConstant current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_EnumConstant> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_EnumConstant_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_EnumConstant> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_EnumConstant_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_EnumConstant_5D_ (const GGS__5B_EnumConstant_5D_ & inSource) ;
  public: GGS__5B_EnumConstant_5D_ & operator = (const GGS__5B_EnumConstant_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_EnumConstant_5D_ ;
 friend class DownEnumerator__5B_EnumConstant_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_EnumConstant_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_EnumConstant_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_EnumConstant & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_EnumConstant_5D_ add_operation (const GGS__5B_EnumConstant_5D_ & inOperand,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_EnumConstant constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_EnumConstant constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_EnumConstant & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_EnumConstant & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_EnumConstant & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_EnumConstant getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_EnumConstant getter_last (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumConstant_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumConstant_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumConstant_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                         const class GGS_U_33__32_ & constinOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_EnumConstant readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_EnumConstant inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [AssociatedValue] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AssociatedValue_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AssociatedValue_5D_ (const class GGS__5B_AssociatedValue_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AssociatedValue_5D_ (const DownEnumerator__5B_AssociatedValue_5D_ &) = delete ;
  private: DownEnumerator__5B_AssociatedValue_5D_ & operator = (const DownEnumerator__5B_AssociatedValue_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AssociatedValue current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AssociatedValue> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AssociatedValue_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AssociatedValue_5D_ (const class GGS__5B_AssociatedValue_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AssociatedValue_5D_ (const UpEnumerator__5B_AssociatedValue_5D_ &) = delete ;
  private: UpEnumerator__5B_AssociatedValue_5D_ & operator = (const UpEnumerator__5B_AssociatedValue_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AssociatedValue current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AssociatedValue> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AssociatedValue_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_AssociatedValue> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AssociatedValue_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AssociatedValue_5D_ (const GGS__5B_AssociatedValue_5D_ & inSource) ;
  public: GGS__5B_AssociatedValue_5D_ & operator = (const GGS__5B_AssociatedValue_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_AssociatedValue_5D_ ;
 friend class DownEnumerator__5B_AssociatedValue_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AssociatedValue_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AssociatedValue_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AssociatedValue & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AssociatedValue_5D_ add_operation (const GGS__5B_AssociatedValue_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_AssociatedValue constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AssociatedValue constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AssociatedValue & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AssociatedValue & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AssociatedValue & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AssociatedValue getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_AssociatedValue getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValue_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValue_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValue_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AssociatedValue readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_AssociatedValue inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @EnumConstant struct
//--------------------------------------------------------------------------------------------------

class GGS_EnumConstant final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_name ;
  public: inline GGS_LocatedString readProperty_name (void) const {
    return mProperty_name ;
  }

  public: GGS__5B_AssociatedValue_5D_ mProperty_associatedValueTypeList ;
  public: inline GGS__5B_AssociatedValue_5D_ readProperty_associatedValueTypeList (void) const {
    return mProperty_associatedValueTypeList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_EnumConstant (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

  public: inline void setter_setAssociatedValueTypeList (const GGS__5B_AssociatedValue_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_associatedValueTypeList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_EnumConstant (const GGS_LocatedString & in_name,
                            const GGS__5B_AssociatedValue_5D_ & in_associatedValueTypeList) ;

//--------------------------------- Copy constructor
  public: GGS_EnumConstant (const GGS_EnumConstant & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_EnumConstant & operator = (const GGS_EnumConstant & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumConstant init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                const class GGS__5B_AssociatedValue_5D_ & inOperand1,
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
// Phase 1: @AssociatedValue struct
//--------------------------------------------------------------------------------------------------

class GGS_AssociatedValue final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_typeName ;
  public: inline GGS_LocatedString readProperty_typeName (void) const {
    return mProperty_typeName ;
  }

  public: GGS_LocatedString mProperty_valueName ;
  public: inline GGS_LocatedString readProperty_valueName (void) const {
    return mProperty_valueName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AssociatedValue (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeName = inValue ;
  }

  public: inline void setter_setValueName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_valueName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AssociatedValue (const GGS_LocatedString & in_typeName,
                               const GGS_LocatedString & in_valueName) ;

//--------------------------------- Copy constructor
  public: GGS_AssociatedValue (const GGS_AssociatedValue & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AssociatedValue & operator = (const GGS_AssociatedValue & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssociatedValue init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [EnumConstantForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_EnumConstantForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_EnumConstantForGeneration_5D_ (const class GGS__5B_EnumConstantForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_EnumConstantForGeneration_5D_ (const DownEnumerator__5B_EnumConstantForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_EnumConstantForGeneration_5D_ & operator = (const DownEnumerator__5B_EnumConstantForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_EnumConstantForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_EnumConstantForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_EnumConstantForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_EnumConstantForGeneration_5D_ (const class GGS__5B_EnumConstantForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_EnumConstantForGeneration_5D_ (const UpEnumerator__5B_EnumConstantForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_EnumConstantForGeneration_5D_ & operator = (const UpEnumerator__5B_EnumConstantForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_EnumConstantForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_EnumConstantForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_EnumConstantForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_EnumConstantForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_EnumConstantForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_EnumConstantForGeneration_5D_ (const GGS__5B_EnumConstantForGeneration_5D_ & inSource) ;
  public: GGS__5B_EnumConstantForGeneration_5D_ & operator = (const GGS__5B_EnumConstantForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_EnumConstantForGeneration_5D_ ;
 friend class DownEnumerator__5B_EnumConstantForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_EnumConstantForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_EnumConstantForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_EnumConstantForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_EnumConstantForGeneration_5D_ add_operation (const GGS__5B_EnumConstantForGeneration_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_EnumConstantForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_EnumConstantForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_EnumConstantForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_EnumConstantForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_EnumConstantForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_EnumConstantForGeneration getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_EnumConstantForGeneration getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumConstantForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumConstantForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumConstantForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_EnumConstantForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_EnumConstantForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @EnumConstantForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_EnumConstantForGeneration final {
//--------------------------------- Properties
  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

  public: GGS__5B_AssociatedValueDescriptor_5D_ mProperty_associatedValueTypeList ;
  public: inline GGS__5B_AssociatedValueDescriptor_5D_ readProperty_associatedValueTypeList (void) const {
    return mProperty_associatedValueTypeList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_EnumConstantForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

  public: inline void setter_setAssociatedValueTypeList (const GGS__5B_AssociatedValueDescriptor_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_associatedValueTypeList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_EnumConstantForGeneration (const GGS_String & in_name,
                                         const GGS__5B_AssociatedValueDescriptor_5D_ & in_associatedValueTypeList) ;

//--------------------------------- Copy constructor
  public: GGS_EnumConstantForGeneration (const GGS_EnumConstantForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_EnumConstantForGeneration & operator = (const GGS_EnumConstantForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumConstantForGeneration init_21__21_ (const class GGS_String & inOperand0,
                                                             const class GGS__5B_AssociatedValueDescriptor_5D_ & inOperand1,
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
// Phase 1: @EnumDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_EnumDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_EnumDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_EnumDeclarationAST (const class cPtr_EnumDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_enumTypeName (void) const ;

  public: class GGS__5B_EnumConstant_5D_ readProperty_mConstantList (void) const ;

  public: class GGS_StructComparison readProperty_comparison (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumDeclarationAST init_21_isPredefined_21__21__21_comparison (const class GGS_Bool & inOperand0,
                                                                                    const class GGS_LocatedString & inOperand1,
                                                                                    const class GGS__5B_EnumConstant_5D_ & inOperand2,
                                                                                    const class GGS_StructComparison & inOperand3,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_EnumDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @EnumDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_EnumDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void EnumDeclarationAST_init_21_isPredefined_21__21__21_comparison (const class GGS_Bool & inOperand0,
                                                                              const class GGS_LocatedString & inOperand1,
                                                                              const class GGS__5B_EnumConstant_5D_ & inOperand2,
                                                                              const class GGS_StructComparison & inOperand3,
                                                                              Compiler * inCompiler) ;


//--- Extension func associatedDeclaration
  public: virtual class GGS_String_3F_ getter_associatedDeclaration (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_enumTypeName ;
  public: GGS__5B_EnumConstant_5D_ mProperty_mConstantList ;
  public: GGS_StructComparison mProperty_comparison ;


//--- Default constructor
  public: cPtr_EnumDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_EnumDeclarationAST (const GGS_Bool & in_isPredefined,
                                   const GGS_LocatedString & in_enumTypeName,
                                   const GGS__5B_EnumConstant_5D_ & in_mConstantList,
                                   const GGS_StructComparison & in_comparison,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@EnumDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @EnumTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_EnumTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_EnumTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_EnumTypeForGeneration (const class cPtr_EnumTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_EnumConstantForGeneration_5D_ readProperty_constantList (void) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ readProperty_associatedValuesTypes (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumTypeForGeneration init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                            const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                            const class GGS__5B_EnumConstantForGeneration_5D_ & inOperand2,
                                                                            const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand3,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_EnumTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @EnumTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_EnumTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void EnumTypeForGeneration_init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                      const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                      const class GGS__5B_EnumConstantForGeneration_5D_ & inOperand2,
                                                                      const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand3,
                                                                      Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_EnumConstantForGeneration_5D_ mProperty_constantList ;
  public: GGS__5B_UnifiedTypeMapEntry_5D_ mProperty_associatedValuesTypes ;


//--- Default constructor
  public: cPtr_EnumTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_EnumTypeForGeneration (const GGS_String & in_infoMessage,
                                      const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                      const GGS__5B_EnumConstantForGeneration_5D_ & in_constantList,
                                      const GGS__5B_UnifiedTypeMapEntry_5D_ & in_associatedValuesTypes,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@EnumTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OptionSetDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OptionSetDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_OptionSetDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OptionSetDeclarationAST (const class cPtr_OptionSetDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mOptionSetTypeName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mFlagList (void) const ;

  public: class GGS_Bool readProperty_isEquatable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionSetDeclarationAST init_21_isPredefined_21__21__21_isEquatable (const class GGS_Bool & inOperand0,
                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                          const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                          const class GGS_Bool & inOperand3,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OptionSetDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OptionSetDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OptionSetDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void OptionSetDeclarationAST_init_21_isPredefined_21__21__21_isEquatable (const class GGS_Bool & inOperand0,
                                                                                    const class GGS_LocatedString & inOperand1,
                                                                                    const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                    const class GGS_Bool & inOperand3,
                                                                                    Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mOptionSetTypeName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mFlagList ;
  public: GGS_Bool mProperty_isEquatable ;


//--- Default constructor
  public: cPtr_OptionSetDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OptionSetDeclarationAST (const GGS_Bool & in_isPredefined,
                                        const GGS_LocatedString & in_mOptionSetTypeName,
                                        const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                        const GGS_Bool & in_isEquatable,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OptionSetDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OptionSetTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OptionSetTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_OptionSetTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OptionSetTypeForGeneration (const class cPtr_OptionSetTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LocatedString_5D_ readProperty_mFlagList (void) const ;

  public: class GGS_Bool readProperty_equatable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionSetTypeForGeneration init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                 const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OptionSetTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OptionSetTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OptionSetTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void OptionSetTypeForGeneration_init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                           const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                           const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                           const class GGS_Bool & inOperand3,
                                                                           Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mFlagList ;
  public: GGS_Bool mProperty_equatable ;


//--- Default constructor
  public: cPtr_OptionSetTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OptionSetTypeForGeneration (const GGS_String & in_infoMessage,
                                           const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                           const GGS__5B_LocatedString_5D_ & in_mFlagList,
                                           const GGS_Bool & in_equatable,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OptionSetTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [GraphInsertModifier] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_GraphInsertModifier_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_GraphInsertModifier_5D_ (const class GGS__5B_GraphInsertModifier_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_GraphInsertModifier_5D_ (const DownEnumerator__5B_GraphInsertModifier_5D_ &) = delete ;
  private: DownEnumerator__5B_GraphInsertModifier_5D_ & operator = (const DownEnumerator__5B_GraphInsertModifier_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GraphInsertModifier current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GraphInsertModifier> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_GraphInsertModifier_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_GraphInsertModifier_5D_ (const class GGS__5B_GraphInsertModifier_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_GraphInsertModifier_5D_ (const UpEnumerator__5B_GraphInsertModifier_5D_ &) = delete ;
  private: UpEnumerator__5B_GraphInsertModifier_5D_ & operator = (const UpEnumerator__5B_GraphInsertModifier_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GraphInsertModifier current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GraphInsertModifier> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_GraphInsertModifier_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_GraphInsertModifier> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_GraphInsertModifier_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_GraphInsertModifier_5D_ (const GGS__5B_GraphInsertModifier_5D_ & inSource) ;
  public: GGS__5B_GraphInsertModifier_5D_ & operator = (const GGS__5B_GraphInsertModifier_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_GraphInsertModifier_5D_ ;
 friend class DownEnumerator__5B_GraphInsertModifier_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_GraphInsertModifier_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_GraphInsertModifier_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_GraphInsertModifier & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_GraphInsertModifier_5D_ add_operation (const GGS__5B_GraphInsertModifier_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_GraphInsertModifier constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_GraphInsertModifier constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_GraphInsertModifier & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_GraphInsertModifier & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_GraphInsertModifier & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_GraphInsertModifier getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_GraphInsertModifier getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GraphInsertModifier_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GraphInsertModifier_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GraphInsertModifier_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_GraphInsertModifier readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_GraphInsertModifier inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GraphInsertModifier struct
//--------------------------------------------------------------------------------------------------

class GGS_GraphInsertModifier final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mInsertModifierName ;
  public: inline GGS_LocatedString readProperty_mInsertModifierName (void) const {
    return mProperty_mInsertModifierName ;
  }

  public: GGS_LocatedString mProperty_mInsertErrorMessage ;
  public: inline GGS_LocatedString readProperty_mInsertErrorMessage (void) const {
    return mProperty_mInsertErrorMessage ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GraphInsertModifier (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInsertModifierName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInsertModifierName = inValue ;
  }

  public: inline void setter_setMInsertErrorMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInsertErrorMessage = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GraphInsertModifier (const GGS_LocatedString & in_mInsertModifierName,
                                   const GGS_LocatedString & in_mInsertErrorMessage) ;

//--------------------------------- Copy constructor
  public: GGS_GraphInsertModifier (const GGS_GraphInsertModifier & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GraphInsertModifier & operator = (const GGS_GraphInsertModifier & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GraphInsertModifier init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: @GraphDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_GraphDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_GraphDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GraphDeclarationAST (const class cPtr_GraphDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mGraphTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mAssociatedArrayTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mAssociatedElementTypeName (void) const ;

  public: class GGS__5B_GraphInsertModifier_5D_ readProperty_mInsertModifierList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GraphDeclarationAST init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                               const class GGS_LocatedString & inOperand1,
                                                                               const class GGS_LocatedString & inOperand2,
                                                                               const class GGS_LocatedString & inOperand3,
                                                                               const class GGS__5B_GraphInsertModifier_5D_ & inOperand4,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GraphDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GraphDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_GraphDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void GraphDeclarationAST_init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                         const class GGS_LocatedString & inOperand1,
                                                                         const class GGS_LocatedString & inOperand2,
                                                                         const class GGS_LocatedString & inOperand3,
                                                                         const class GGS__5B_GraphInsertModifier_5D_ & inOperand4,
                                                                         Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mGraphTypeName ;
  public: GGS_LocatedString mProperty_mAssociatedArrayTypeName ;
  public: GGS_LocatedString mProperty_mAssociatedElementTypeName ;
  public: GGS__5B_GraphInsertModifier_5D_ mProperty_mInsertModifierList ;


//--- Default constructor
  public: cPtr_GraphDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GraphDeclarationAST (const GGS_Bool & in_isPredefined,
                                    const GGS_LocatedString & in_mGraphTypeName,
                                    const GGS_LocatedString & in_mAssociatedArrayTypeName,
                                    const GGS_LocatedString & in_mAssociatedElementTypeName,
                                    const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GraphDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GraphDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_GraphDeclarationForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_GraphDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GraphDeclarationForGeneration (const class cPtr_GraphDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mAssociatedArrayTypeEntry (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mAssociatedElementTypeEntry (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mLStringArrayType (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mStringArrayType (void) const ;

  public: class GGS__5B_GraphInsertModifier_5D_ readProperty_mInsertModifierList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GraphDeclarationForGeneration init_21_infoMessage_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                const class GGS__5B_GraphInsertModifier_5D_ & inOperand6,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GraphDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GraphDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_GraphDeclarationForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void GraphDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                          const class GGS__5B_GraphInsertModifier_5D_ & inOperand6,
                                                                                          Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mAssociatedArrayTypeEntry ;
  public: GGS_UnifiedTypeMapEntry mProperty_mAssociatedElementTypeEntry ;
  public: GGS_UnifiedTypeMapEntry mProperty_mLStringArrayType ;
  public: GGS_UnifiedTypeMapEntry mProperty_mStringArrayType ;
  public: GGS__5B_GraphInsertModifier_5D_ mProperty_mInsertModifierList ;


//--- Default constructor
  public: cPtr_GraphDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GraphDeclarationForGeneration (const GGS_String & in_infoMessage,
                                              const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                              const GGS_UnifiedTypeMapEntry & in_mAssociatedArrayTypeEntry,
                                              const GGS_UnifiedTypeMapEntry & in_mAssociatedElementTypeEntry,
                                              const GGS_UnifiedTypeMapEntry & in_mLStringArrayType,
                                              const GGS_UnifiedTypeMapEntry & in_mStringArrayType,
                                              const GGS__5B_GraphInsertModifier_5D_ & in_mInsertModifierList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GraphDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OptionalTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OptionalTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_OptionalTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OptionalTypeDeclarationAST (const class cPtr_OptionalTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_optionalTypeName (void) const ;

  public: class GGS_LocatedString readProperty_unwrappedTypeName (void) const ;

  public: class GGS_Bool readProperty_isUsefull (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionalTypeDeclarationAST init_21_isPredefined_21_optionalTypeName_21_unwrappedTypeName_21_isUsefull (const class GGS_Bool & inOperand0,
                                                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                                                            const class GGS_LocatedString & inOperand2,
                                                                                                                            const class GGS_Bool & inOperand3,
                                                                                                                            Compiler * inCompiler
                                                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OptionalTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OptionalTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OptionalTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void OptionalTypeDeclarationAST_init_21_isPredefined_21_optionalTypeName_21_unwrappedTypeName_21_isUsefull (const class GGS_Bool & inOperand0,
                                                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                                                      const class GGS_Bool & inOperand3,
                                                                                                                      Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_optionalTypeName ;
  public: GGS_LocatedString mProperty_unwrappedTypeName ;
  public: GGS_Bool mProperty_isUsefull ;


//--- Default constructor
  public: cPtr_OptionalTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OptionalTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                           const GGS_LocatedString & in_optionalTypeName,
                                           const GGS_LocatedString & in_unwrappedTypeName,
                                           const GGS_Bool & in_isUsefull,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OptionalTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OptionalTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OptionalTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_OptionalTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OptionalTypeForGeneration (const class cPtr_OptionalTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_unwrappedType (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_weakType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionalTypeForGeneration init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                                const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OptionalTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OptionalTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OptionalTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void OptionalTypeForGeneration_init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                          const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                          const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                          Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_unwrappedType ;
  public: GGS_UnifiedTypeMapEntry mProperty_weakType ;


//--- Default constructor
  public: cPtr_OptionalTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OptionalTypeForGeneration (const GGS_String & in_infoMessage,
                                          const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                          const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                          const GGS_UnifiedTypeMapEntry & in_weakType,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OptionalTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [InsertSetterAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_InsertSetterAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_InsertSetterAST_5D_ (const class GGS__5B_InsertSetterAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_InsertSetterAST_5D_ (const DownEnumerator__5B_InsertSetterAST_5D_ &) = delete ;
  private: DownEnumerator__5B_InsertSetterAST_5D_ & operator = (const DownEnumerator__5B_InsertSetterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_InsertSetterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_InsertSetterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_InsertSetterAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_InsertSetterAST_5D_ (const class GGS__5B_InsertSetterAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_InsertSetterAST_5D_ (const UpEnumerator__5B_InsertSetterAST_5D_ &) = delete ;
  private: UpEnumerator__5B_InsertSetterAST_5D_ & operator = (const UpEnumerator__5B_InsertSetterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_InsertSetterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_InsertSetterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_InsertSetterAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_InsertSetterAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_InsertSetterAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_InsertSetterAST_5D_ (const GGS__5B_InsertSetterAST_5D_ & inSource) ;
  public: GGS__5B_InsertSetterAST_5D_ & operator = (const GGS__5B_InsertSetterAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_InsertSetterAST_5D_ ;
 friend class DownEnumerator__5B_InsertSetterAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_InsertSetterAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_InsertSetterAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_InsertSetterAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_InsertSetterAST_5D_ add_operation (const GGS__5B_InsertSetterAST_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_InsertSetterAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_InsertSetterAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_InsertSetterAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_InsertSetterAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_InsertSetterAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_InsertSetterAST getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_InsertSetterAST getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_InsertSetterAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_InsertSetterAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_InsertSetterAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_InsertSetterAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_InsertSetterAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InsertSetterAST struct
//--------------------------------------------------------------------------------------------------

class GGS_InsertSetterAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mInsertMethodName ;
  public: inline GGS_LocatedString readProperty_mInsertMethodName (void) const {
    return mProperty_mInsertMethodName ;
  }

  public: GGS_LocatedString mProperty_mErrorMessage ;
  public: inline GGS_LocatedString readProperty_mErrorMessage (void) const {
    return mProperty_mErrorMessage ;
  }

  public: GGS_LocatedString mProperty_mShadowErrorMessage ;
  public: inline GGS_LocatedString readProperty_mShadowErrorMessage (void) const {
    return mProperty_mShadowErrorMessage ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InsertSetterAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInsertMethodName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInsertMethodName = inValue ;
  }

  public: inline void setter_setMErrorMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mErrorMessage = inValue ;
  }

  public: inline void setter_setMShadowErrorMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mShadowErrorMessage = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InsertSetterAST (const GGS_LocatedString & in_mInsertMethodName,
                               const GGS_LocatedString & in_mErrorMessage,
                               const GGS_LocatedString & in_mShadowErrorMessage) ;

//--------------------------------- Copy constructor
  public: GGS_InsertSetterAST (const GGS_InsertSetterAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InsertSetterAST & operator = (const GGS_InsertSetterAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InsertSetterAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                       const class GGS_LocatedString & inOperand1,
                                                       const class GGS_LocatedString & inOperand2,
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
// Phase 1: [MapAccessorAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_MapAccessorAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_MapAccessorAST_5D_ (const class GGS__5B_MapAccessorAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_MapAccessorAST_5D_ (const DownEnumerator__5B_MapAccessorAST_5D_ &) = delete ;
  private: DownEnumerator__5B_MapAccessorAST_5D_ & operator = (const DownEnumerator__5B_MapAccessorAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_MapAccessorAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_MapAccessorAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_MapAccessorAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_MapAccessorAST_5D_ (const class GGS__5B_MapAccessorAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_MapAccessorAST_5D_ (const UpEnumerator__5B_MapAccessorAST_5D_ &) = delete ;
  private: UpEnumerator__5B_MapAccessorAST_5D_ & operator = (const UpEnumerator__5B_MapAccessorAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_MapAccessorAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_MapAccessorAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_MapAccessorAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_MapAccessorAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_MapAccessorAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_MapAccessorAST_5D_ (const GGS__5B_MapAccessorAST_5D_ & inSource) ;
  public: GGS__5B_MapAccessorAST_5D_ & operator = (const GGS__5B_MapAccessorAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_MapAccessorAST_5D_ ;
 friend class DownEnumerator__5B_MapAccessorAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_MapAccessorAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_MapAccessorAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_MapAccessorAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_MapAccessorAST_5D_ add_operation (const GGS__5B_MapAccessorAST_5D_ & inOperand,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_MapAccessorAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_MapAccessorAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_MapAccessorAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_MapAccessorAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_MapAccessorAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_MapAccessorAST getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_MapAccessorAST getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_MapAccessorAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_MapAccessorAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_MapAccessorAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                           const class GGS_U_33__32_ & constinOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_MapAccessorAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_MapAccessorAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @MapAccessorAST struct
//--------------------------------------------------------------------------------------------------

class GGS_MapAccessorAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mName ;
  public: inline GGS_LocatedString readProperty_mName (void) const {
    return mProperty_mName ;
  }

  public: GGS_LocatedString mProperty_mErrorMessage ;
  public: inline GGS_LocatedString readProperty_mErrorMessage (void) const {
    return mProperty_mErrorMessage ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_MapAccessorAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mName = inValue ;
  }

  public: inline void setter_setMErrorMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mErrorMessage = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_MapAccessorAST (const GGS_LocatedString & in_mName,
                              const GGS_LocatedString & in_mErrorMessage) ;

//--------------------------------- Copy constructor
  public: GGS_MapAccessorAST (const GGS_MapAccessorAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_MapAccessorAST & operator = (const GGS_MapAccessorAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MapAccessorAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [Location] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Location_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Location_5D_ (const class GGS__5B_Location_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Location_5D_ (const DownEnumerator__5B_Location_5D_ &) = delete ;
  private: DownEnumerator__5B_Location_5D_ & operator = (const DownEnumerator__5B_Location_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Location current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Location> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Location_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Location_5D_ (const class GGS__5B_Location_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Location_5D_ (const UpEnumerator__5B_Location_5D_ &) = delete ;
  private: UpEnumerator__5B_Location_5D_ & operator = (const UpEnumerator__5B_Location_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Location current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Location> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Location_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Location> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Location_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Location_5D_ (const GGS__5B_Location_5D_ & inSource) ;
  public: GGS__5B_Location_5D_ & operator = (const GGS__5B_Location_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Location_5D_ ;
 friend class DownEnumerator__5B_Location_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Location_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Location_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Location & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Location_5D_ add_operation (const GGS__5B_Location_5D_ & inOperand,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Location constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Location constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Location & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Location & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Location & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Location getter_first (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_Location getter_last (Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Location_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Location_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Location_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                     const class GGS_U_33__32_ & constinOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Location readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Location inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InsertMethodMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_InsertMethodMap final {

  public: DownEnumerator_InsertMethodMap (const class GGS_InsertMethodMap & inMap) ;

  public: ~ DownEnumerator_InsertMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_InsertMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_InsertMethodMap (const DownEnumerator_InsertMethodMap &) = delete ;
  private: DownEnumerator_InsertMethodMap & operator = (const DownEnumerator_InsertMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_InsertMethodMap final {
  public: UpEnumerator_InsertMethodMap (const class GGS_InsertMethodMap & inMap)  ;

  public: ~ UpEnumerator_InsertMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_InsertMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_InsertMethodMap (const UpEnumerator_InsertMethodMap &) = delete ;
  private: UpEnumerator_InsertMethodMap & operator = (const UpEnumerator_InsertMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_InsertMethodMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_InsertMethodMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_InsertMethodMap (void) ;

//--- Destructor
  public: ~ GGS_InsertMethodMap (void) ;

//--- Handle copy
  public: GGS_InsertMethodMap (const GGS_InsertMethodMap & inSource) ;
  public: GGS_InsertMethodMap & operator = (const GGS_InsertMethodMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_InsertMethodMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InsertMethodMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InsertMethodMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_InsertMethodMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_InsertMethodMap ;
  friend class DownEnumerator_InsertMethodMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InsertMethodMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_InsertMethodMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InsertMethodMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InsertMethodMap_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_InsertMethodMap_5F_element (const GGS_InsertMethodMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InsertMethodMap_5F_element & operator = (const GGS_InsertMethodMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InsertMethodMap_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: InsertMethodMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_InsertMethodMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_InsertMethodMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_InsertMethodMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_InsertMethodMap_5F_element_3F_ (const GGS_InsertMethodMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_InsertMethodMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_InsertMethodMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @SearchMethodMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_SearchMethodMap final {

  public: DownEnumerator_SearchMethodMap (const class GGS_SearchMethodMap & inMap) ;

  public: ~ DownEnumerator_SearchMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_SearchMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_SearchMethodMap (const DownEnumerator_SearchMethodMap &) = delete ;
  private: DownEnumerator_SearchMethodMap & operator = (const DownEnumerator_SearchMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_SearchMethodMap final {
  public: UpEnumerator_SearchMethodMap (const class GGS_SearchMethodMap & inMap)  ;

  public: ~ UpEnumerator_SearchMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_SearchMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_SearchMethodMap (const UpEnumerator_SearchMethodMap &) = delete ;
  private: UpEnumerator_SearchMethodMap & operator = (const UpEnumerator_SearchMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_SearchMethodMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_SearchMethodMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_SearchMethodMap (void) ;

//--- Destructor
  public: ~ GGS_SearchMethodMap (void) ;

//--- Handle copy
  public: GGS_SearchMethodMap (const GGS_SearchMethodMap & inSource) ;
  public: GGS_SearchMethodMap & operator = (const GGS_SearchMethodMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_SearchMethodMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SearchMethodMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SearchMethodMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_SearchMethodMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_SearchMethodMap ;
  friend class DownEnumerator_SearchMethodMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SearchMethodMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_SearchMethodMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SearchMethodMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SearchMethodMap_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_SearchMethodMap_5F_element (const GGS_SearchMethodMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SearchMethodMap_5F_element & operator = (const GGS_SearchMethodMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SearchMethodMap_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: SearchMethodMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_SearchMethodMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_SearchMethodMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_SearchMethodMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_SearchMethodMap_5F_element_3F_ (const GGS_SearchMethodMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_SearchMethodMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_SearchMethodMap_5F_element unwrappedValue (void) const {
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
// Phase 1: [OptionalMethodSignatureElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_OptionalMethodSignatureElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_OptionalMethodSignatureElement_5D_ (const class GGS__5B_OptionalMethodSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_OptionalMethodSignatureElement_5D_ (const DownEnumerator__5B_OptionalMethodSignatureElement_5D_ &) = delete ;
  private: DownEnumerator__5B_OptionalMethodSignatureElement_5D_ & operator = (const DownEnumerator__5B_OptionalMethodSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_OptionalMethodSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_OptionalMethodSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_OptionalMethodSignatureElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_OptionalMethodSignatureElement_5D_ (const class GGS__5B_OptionalMethodSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_OptionalMethodSignatureElement_5D_ (const UpEnumerator__5B_OptionalMethodSignatureElement_5D_ &) = delete ;
  private: UpEnumerator__5B_OptionalMethodSignatureElement_5D_ & operator = (const UpEnumerator__5B_OptionalMethodSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_OptionalMethodSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_OptionalMethodSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_OptionalMethodSignatureElement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_OptionalMethodSignatureElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_OptionalMethodSignatureElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_OptionalMethodSignatureElement_5D_ (const GGS__5B_OptionalMethodSignatureElement_5D_ & inSource) ;
  public: GGS__5B_OptionalMethodSignatureElement_5D_ & operator = (const GGS__5B_OptionalMethodSignatureElement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_OptionalMethodSignatureElement_5D_ ;
 friend class DownEnumerator__5B_OptionalMethodSignatureElement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_OptionalMethodSignatureElement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_OptionalMethodSignatureElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_OptionalMethodSignatureElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_OptionalMethodSignatureElement_5D_ add_operation (const GGS__5B_OptionalMethodSignatureElement_5D_ & inOperand,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_OptionalMethodSignatureElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_OptionalMethodSignatureElement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_OptionalMethodSignatureElement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_OptionalMethodSignatureElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_OptionalMethodSignatureElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_OptionalMethodSignatureElement getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_OptionalMethodSignatureElement getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_OptionalMethodSignatureElement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_OptionalMethodSignatureElement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_OptionalMethodSignatureElement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                           const class GGS_U_33__32_ & constinOperand1,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_OptionalMethodSignatureElement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_OptionalMethodSignatureElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @MapDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_MapDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_MapDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MapDeclarationAST (const class cPtr_MapDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mMapTypeName (void) const ;

  public: class GGS__5B_PropertyInCollectionAST_5D_ readProperty_mPropertyList (void) const ;

  public: class GGS__5B_InsertSetterAST_5D_ readProperty_mInsertSetterList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mSearchMethodList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mSearchSubcriptList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mRemoveSetterList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mReplaceSetterList (void) const ;

  public: class GGS__5B_Location_5D_ readProperty_mInsertOrReplaceDeclarationListAST (void) const ;

  public: class GGS_Bool readProperty_equatable (void) const ;

  public: class GGS_Bool readProperty_overridable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MapDeclarationAST init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (const class GGS_Bool & inOperand0,
                                                                                                                         const class GGS_LocatedString & inOperand1,
                                                                                                                         const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand2,
                                                                                                                         const class GGS__5B_InsertSetterAST_5D_ & inOperand3,
                                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand4,
                                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand5,
                                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand6,
                                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand7,
                                                                                                                         const class GGS__5B_Location_5D_ & inOperand8,
                                                                                                                         const class GGS_Bool & inOperand9,
                                                                                                                         const class GGS_Bool & inOperand10,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MapDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MapDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_MapDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void MapDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (const class GGS_Bool & inOperand0,
                                                                                                                   const class GGS_LocatedString & inOperand1,
                                                                                                                   const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand2,
                                                                                                                   const class GGS__5B_InsertSetterAST_5D_ & inOperand3,
                                                                                                                   const class GGS__5B_MapAccessorAST_5D_ & inOperand4,
                                                                                                                   const class GGS__5B_MapAccessorAST_5D_ & inOperand5,
                                                                                                                   const class GGS__5B_MapAccessorAST_5D_ & inOperand6,
                                                                                                                   const class GGS__5B_MapAccessorAST_5D_ & inOperand7,
                                                                                                                   const class GGS__5B_Location_5D_ & inOperand8,
                                                                                                                   const class GGS_Bool & inOperand9,
                                                                                                                   const class GGS_Bool & inOperand10,
                                                                                                                   Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mMapTypeName ;
  public: GGS__5B_PropertyInCollectionAST_5D_ mProperty_mPropertyList ;
  public: GGS__5B_InsertSetterAST_5D_ mProperty_mInsertSetterList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mSearchMethodList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mSearchSubcriptList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mRemoveSetterList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mReplaceSetterList ;
  public: GGS__5B_Location_5D_ mProperty_mInsertOrReplaceDeclarationListAST ;
  public: GGS_Bool mProperty_equatable ;
  public: GGS_Bool mProperty_overridable ;


//--- Default constructor
  public: cPtr_MapDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MapDeclarationAST (const GGS_Bool & in_isPredefined,
                                  const GGS_LocatedString & in_mMapTypeName,
                                  const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                  const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                  const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                  const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                  const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                  const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                  const GGS__5B_Location_5D_ & in_mInsertOrReplaceDeclarationListAST,
                                  const GGS_Bool & in_equatable,
                                  const GGS_Bool & in_overridable,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MapDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @MapTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_MapTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_MapTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MapTypeForGeneration (const class cPtr_MapTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mElementTypeEntry (void) const ;

  public: class GGS_LocatedString readProperty_mMapTypeName (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_InsertSetterAST_5D_ readProperty_mInsertSetterList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mSearchMethodList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mSearchSubcriptList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mRemoveSetterList (void) const ;

  public: class GGS__5B_MapAccessorAST_5D_ readProperty_mReplaceSetterList (void) const ;

  public: class GGS_Bool readProperty_mHasInsertOrReplaceModifier (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mOptionalElementTypeEntry (void) const ;

  public: class GGS_Bool readProperty_overridable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MapTypeForGeneration init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                               const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                               const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                               const class GGS_LocatedString & inOperand3,
                                                                                                               const class GGS__5B_TypedProperty_5D_ & inOperand4,
                                                                                                               const class GGS__5B_InsertSetterAST_5D_ & inOperand5,
                                                                                                               const class GGS__5B_MapAccessorAST_5D_ & inOperand6,
                                                                                                               const class GGS__5B_MapAccessorAST_5D_ & inOperand7,
                                                                                                               const class GGS__5B_MapAccessorAST_5D_ & inOperand8,
                                                                                                               const class GGS__5B_MapAccessorAST_5D_ & inOperand9,
                                                                                                               const class GGS_Bool & inOperand10,
                                                                                                               const class GGS_UnifiedTypeMapEntry & inOperand11,
                                                                                                               const class GGS_Bool & inOperand12,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MapTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MapTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_MapTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void MapTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                         const class GGS_LocatedString & inOperand3,
                                                                                                         const class GGS__5B_TypedProperty_5D_ & inOperand4,
                                                                                                         const class GGS__5B_InsertSetterAST_5D_ & inOperand5,
                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand6,
                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand7,
                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand8,
                                                                                                         const class GGS__5B_MapAccessorAST_5D_ & inOperand9,
                                                                                                         const class GGS_Bool & inOperand10,
                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand11,
                                                                                                         const class GGS_Bool & inOperand12,
                                                                                                         Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mElementTypeEntry ;
  public: GGS_LocatedString mProperty_mMapTypeName ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_InsertSetterAST_5D_ mProperty_mInsertSetterList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mSearchMethodList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mSearchSubcriptList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mRemoveSetterList ;
  public: GGS__5B_MapAccessorAST_5D_ mProperty_mReplaceSetterList ;
  public: GGS_Bool mProperty_mHasInsertOrReplaceModifier ;
  public: GGS_UnifiedTypeMapEntry mProperty_mOptionalElementTypeEntry ;
  public: GGS_Bool mProperty_overridable ;


//--- Default constructor
  public: cPtr_MapTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MapTypeForGeneration (const GGS_String & in_infoMessage,
                                     const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                     const GGS_UnifiedTypeMapEntry & in_mElementTypeEntry,
                                     const GGS_LocatedString & in_mMapTypeName,
                                     const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                     const GGS__5B_InsertSetterAST_5D_ & in_mInsertSetterList,
                                     const GGS__5B_MapAccessorAST_5D_ & in_mSearchMethodList,
                                     const GGS__5B_MapAccessorAST_5D_ & in_mSearchSubcriptList,
                                     const GGS__5B_MapAccessorAST_5D_ & in_mRemoveSetterList,
                                     const GGS__5B_MapAccessorAST_5D_ & in_mReplaceSetterList,
                                     const GGS_Bool & in_mHasInsertOrReplaceModifier,
                                     const GGS_UnifiedTypeMapEntry & in_mOptionalElementTypeEntry,
                                     const GGS_Bool & in_overridable,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MapTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @WrapperFileMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_WrapperFileMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_String mProperty_mAbsoluteFilePath ;
  public: inline GGS_String readProperty_mAbsoluteFilePath (void) const {
    return mProperty_mAbsoluteFilePath ;
  }

  public: GGS_Bool mProperty_mIsTextFile ;
  public: inline GGS_Bool readProperty_mIsTextFile (void) const {
    return mProperty_mIsTextFile ;
  }

  public: GGS_U_33__32_ mProperty_mWrapperDirectoryIndex ;
  public: inline GGS_U_33__32_ readProperty_mWrapperDirectoryIndex (void) const {
    return mProperty_mWrapperDirectoryIndex ;
  }

  public: GGS_U_33__32_ mProperty_mWrapperFileIndex ;
  public: inline GGS_U_33__32_ readProperty_mWrapperFileIndex (void) const {
    return mProperty_mWrapperFileIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_WrapperFileMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMAbsoluteFilePath (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAbsoluteFilePath = inValue ;
  }

  public: inline void setter_setMIsTextFile (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsTextFile = inValue ;
  }

  public: inline void setter_setMWrapperDirectoryIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWrapperDirectoryIndex = inValue ;
  }

  public: inline void setter_setMWrapperFileIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWrapperFileIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_WrapperFileMap_5F_element (const GGS_LocatedString & in_lkey,
                                         const GGS_String & in_mAbsoluteFilePath,
                                         const GGS_Bool & in_mIsTextFile,
                                         const GGS_U_33__32_ & in_mWrapperDirectoryIndex,
                                         const GGS_U_33__32_ & in_mWrapperFileIndex) ;

//--------------------------------- Copy constructor
  public: GGS_WrapperFileMap_5F_element (const GGS_WrapperFileMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_WrapperFileMap_5F_element & operator = (const GGS_WrapperFileMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WrapperFileMap_5F_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                         const class GGS_String & inOperand1,
                                                                         const class GGS_Bool & inOperand2,
                                                                         const class GGS_U_33__32_ & inOperand3,
                                                                         const class GGS_U_33__32_ & inOperand4,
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
// Phase 1: WrapperFileMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_WrapperFileMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_WrapperFileMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_WrapperFileMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_WrapperFileMap_5F_element_3F_ (const GGS_WrapperFileMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_WrapperFileMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_WrapperFileMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @WrapperDirectoryMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_WrapperDirectoryMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_WrapperFileMap mProperty_mRegularFileMap ;
  public: inline GGS_WrapperFileMap readProperty_mRegularFileMap (void) const {
    return mProperty_mRegularFileMap ;
  }

  public: GGS_WrapperDirectoryMap mProperty_mDirectoryMap ;
  public: inline GGS_WrapperDirectoryMap readProperty_mDirectoryMap (void) const {
    return mProperty_mDirectoryMap ;
  }

  public: GGS_U_33__32_ mProperty_mWrapperDirectoryIndex ;
  public: inline GGS_U_33__32_ readProperty_mWrapperDirectoryIndex (void) const {
    return mProperty_mWrapperDirectoryIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_WrapperDirectoryMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRegularFileMap (const GGS_WrapperFileMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRegularFileMap = inValue ;
  }

  public: inline void setter_setMDirectoryMap (const GGS_WrapperDirectoryMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDirectoryMap = inValue ;
  }

  public: inline void setter_setMWrapperDirectoryIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWrapperDirectoryIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_WrapperDirectoryMap_5F_element (const GGS_LocatedString & in_lkey,
                                              const GGS_WrapperFileMap & in_mRegularFileMap,
                                              const GGS_WrapperDirectoryMap & in_mDirectoryMap,
                                              const GGS_U_33__32_ & in_mWrapperDirectoryIndex) ;

//--------------------------------- Copy constructor
  public: GGS_WrapperDirectoryMap_5F_element (const GGS_WrapperDirectoryMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_WrapperDirectoryMap_5F_element & operator = (const GGS_WrapperDirectoryMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WrapperDirectoryMap_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                          const class GGS_WrapperFileMap & inOperand1,
                                                                          const class GGS_WrapperDirectoryMap & inOperand2,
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
// Phase 1: WrapperDirectoryMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_WrapperDirectoryMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_WrapperDirectoryMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_WrapperDirectoryMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_WrapperDirectoryMap_5F_element_3F_ (const GGS_WrapperDirectoryMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_WrapperDirectoryMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_WrapperDirectoryMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @WrapperExtensionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_WrapperExtensionMap final {

  public: DownEnumerator_WrapperExtensionMap (const class GGS_WrapperExtensionMap & inMap) ;

  public: ~ DownEnumerator_WrapperExtensionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_WrapperExtensionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_WrapperExtensionMap (const DownEnumerator_WrapperExtensionMap &) = delete ;
  private: DownEnumerator_WrapperExtensionMap & operator = (const DownEnumerator_WrapperExtensionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_WrapperExtensionMap final {
  public: UpEnumerator_WrapperExtensionMap (const class GGS_WrapperExtensionMap & inMap)  ;

  public: ~ UpEnumerator_WrapperExtensionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_WrapperExtensionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_WrapperExtensionMap (const UpEnumerator_WrapperExtensionMap &) = delete ;
  private: UpEnumerator_WrapperExtensionMap & operator = (const UpEnumerator_WrapperExtensionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_WrapperExtensionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_WrapperExtensionMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_WrapperExtensionMap (void) ;

//--- Destructor
  public: ~ GGS_WrapperExtensionMap (void) ;

//--- Handle copy
  public: GGS_WrapperExtensionMap (const GGS_WrapperExtensionMap & inSource) ;
  public: GGS_WrapperExtensionMap & operator = (const GGS_WrapperExtensionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_WrapperExtensionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperExtensionMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WrapperExtensionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_WrapperExtensionMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_WrapperExtensionMap ;
  friend class DownEnumerator_WrapperExtensionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @WrapperExtensionMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_WrapperExtensionMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_WrapperExtensionMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_WrapperExtensionMap_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_WrapperExtensionMap_5F_element (const GGS_WrapperExtensionMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_WrapperExtensionMap_5F_element & operator = (const GGS_WrapperExtensionMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WrapperExtensionMap_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: WrapperExtensionMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_WrapperExtensionMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_WrapperExtensionMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_WrapperExtensionMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_WrapperExtensionMap_5F_element_3F_ (const GGS_WrapperExtensionMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_WrapperExtensionMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_WrapperExtensionMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @FilewrapperDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_FilewrapperDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FilewrapperDeclarationAST (const class cPtr_FilewrapperDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mIsInternal (void) const ;

  public: class GGS_String readProperty_mSourceFileAbsolutePath (void) const ;

  public: class GGS_LocatedString readProperty_mFilewrapperName (void) const ;

  public: class GGS_LocatedString readProperty_mFilewrapperPath (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mFilewrapperTextFileExtensionList (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mFilewrapperBinaryFileExtensionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperDeclarationAST init_21_isPredefined_21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                             const class GGS_Bool & inOperand1,
                                                                                             const class GGS_String & inOperand2,
                                                                                             const class GGS_LocatedString & inOperand3,
                                                                                             const class GGS_LocatedString & inOperand4,
                                                                                             const class GGS__5B_LocatedString_5D_ & inOperand5,
                                                                                             const class GGS__5B_LocatedString_5D_ & inOperand6,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FilewrapperDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FilewrapperDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_FilewrapperDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void FilewrapperDeclarationAST_init_21_isPredefined_21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                       const class GGS_Bool & inOperand1,
                                                                                       const class GGS_String & inOperand2,
                                                                                       const class GGS_LocatedString & inOperand3,
                                                                                       const class GGS_LocatedString & inOperand4,
                                                                                       const class GGS__5B_LocatedString_5D_ & inOperand5,
                                                                                       const class GGS__5B_LocatedString_5D_ & inOperand6,
                                                                                       Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mIsInternal ;
  public: GGS_String mProperty_mSourceFileAbsolutePath ;
  public: GGS_LocatedString mProperty_mFilewrapperName ;
  public: GGS_LocatedString mProperty_mFilewrapperPath ;
  public: GGS__5B_LocatedString_5D_ mProperty_mFilewrapperTextFileExtensionList ;
  public: GGS__5B_LocatedString_5D_ mProperty_mFilewrapperBinaryFileExtensionList ;


//--- Default constructor
  public: cPtr_FilewrapperDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FilewrapperDeclarationAST (const GGS_Bool & in_isPredefined,
                                          const GGS_Bool & in_mIsInternal,
                                          const GGS_String & in_mSourceFileAbsolutePath,
                                          const GGS_LocatedString & in_mFilewrapperName,
                                          const GGS_LocatedString & in_mFilewrapperPath,
                                          const GGS__5B_LocatedString_5D_ & in_mFilewrapperTextFileExtensionList,
                                          const GGS__5B_LocatedString_5D_ & in_mFilewrapperBinaryFileExtensionList,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FilewrapperDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FilewrapperTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_FilewrapperTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FilewrapperTypeForGeneration (const class cPtr_FilewrapperTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_WrapperFileMap readProperty_regularRootFileMap (void) const ;

  public: class GGS_WrapperDirectoryMap readProperty_wrapperDirectoryMap (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperTypeForGeneration init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                   const class GGS_WrapperFileMap & inOperand2,
                                                                                   const class GGS_WrapperDirectoryMap & inOperand3,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FilewrapperTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FilewrapperTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_FilewrapperTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void FilewrapperTypeForGeneration_init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                             const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                             const class GGS_WrapperFileMap & inOperand2,
                                                                             const class GGS_WrapperDirectoryMap & inOperand3,
                                                                             Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_WrapperFileMap mProperty_regularRootFileMap ;
  public: GGS_WrapperDirectoryMap mProperty_wrapperDirectoryMap ;


//--- Default constructor
  public: cPtr_FilewrapperTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FilewrapperTypeForGeneration (const GGS_String & in_infoMessage,
                                             const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                             const GGS_WrapperFileMap & in_regularRootFileMap,
                                             const GGS_WrapperDirectoryMap & in_wrapperDirectoryMap,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FilewrapperTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [SortedArraySortDescriptorAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ (const class GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ (const DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ & operator = (const DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedArraySortDescriptorAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedArraySortDescriptorAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ (const class GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ (const UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ & operator = (const UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedArraySortDescriptorAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedArraySortDescriptorAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SortedArraySortDescriptorAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SortedArraySortDescriptorAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SortedArraySortDescriptorAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SortedArraySortDescriptorAST_5D_ (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inSource) ;
  public: GGS__5B_SortedArraySortDescriptorAST_5D_ & operator = (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SortedArraySortDescriptorAST_5D_ ;
 friend class DownEnumerator__5B_SortedArraySortDescriptorAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SortedArraySortDescriptorAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SortedArraySortDescriptorAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SortedArraySortDescriptorAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SortedArraySortDescriptorAST_5D_ add_operation (const GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SortedArraySortDescriptorAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SortedArraySortDescriptorAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SortedArraySortDescriptorAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SortedArraySortDescriptorAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SortedArraySortDescriptorAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SortedArraySortDescriptorAST getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedArraySortDescriptorAST getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SortedArraySortDescriptorAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SortedArraySortDescriptorAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SortedArraySortDescriptorAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SortedArraySortDescriptorAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SortedArraySortDescriptorAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SortedArraySortDescriptorAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SortedArraySortDescriptorAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSortedAttributeName ;
  public: inline GGS_LocatedString readProperty_mSortedAttributeName (void) const {
    return mProperty_mSortedAttributeName ;
  }

  public: GGS_Bool mProperty_mAscending ;
  public: inline GGS_Bool readProperty_mAscending (void) const {
    return mProperty_mAscending ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SortedArraySortDescriptorAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSortedAttributeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSortedAttributeName = inValue ;
  }

  public: inline void setter_setMAscending (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAscending = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SortedArraySortDescriptorAST (const GGS_LocatedString & in_mSortedAttributeName,
                                            const GGS_Bool & in_mAscending) ;

//--------------------------------- Copy constructor
  public: GGS_SortedArraySortDescriptorAST (const GGS_SortedArraySortDescriptorAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SortedArraySortDescriptorAST & operator = (const GGS_SortedArraySortDescriptorAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedArraySortDescriptorAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                const class GGS_Bool & inOperand1,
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
// Phase 1: [SortedArraySortProperty] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SortedArraySortProperty_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SortedArraySortProperty_5D_ (const class GGS__5B_SortedArraySortProperty_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SortedArraySortProperty_5D_ (const DownEnumerator__5B_SortedArraySortProperty_5D_ &) = delete ;
  private: DownEnumerator__5B_SortedArraySortProperty_5D_ & operator = (const DownEnumerator__5B_SortedArraySortProperty_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedArraySortProperty current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedArraySortProperty> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SortedArraySortProperty_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SortedArraySortProperty_5D_ (const class GGS__5B_SortedArraySortProperty_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SortedArraySortProperty_5D_ (const UpEnumerator__5B_SortedArraySortProperty_5D_ &) = delete ;
  private: UpEnumerator__5B_SortedArraySortProperty_5D_ & operator = (const UpEnumerator__5B_SortedArraySortProperty_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedArraySortProperty current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedArraySortProperty> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SortedArraySortProperty_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SortedArraySortProperty> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SortedArraySortProperty_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SortedArraySortProperty_5D_ (const GGS__5B_SortedArraySortProperty_5D_ & inSource) ;
  public: GGS__5B_SortedArraySortProperty_5D_ & operator = (const GGS__5B_SortedArraySortProperty_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SortedArraySortProperty_5D_ ;
 friend class DownEnumerator__5B_SortedArraySortProperty_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SortedArraySortProperty_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SortedArraySortProperty_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SortedArraySortProperty & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SortedArraySortProperty_5D_ add_operation (const GGS__5B_SortedArraySortProperty_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SortedArraySortProperty constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SortedArraySortProperty constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SortedArraySortProperty & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SortedArraySortProperty & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SortedArraySortProperty & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SortedArraySortProperty getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedArraySortProperty getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SortedArraySortProperty_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SortedArraySortProperty_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SortedArraySortProperty_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SortedArraySortProperty readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SortedArraySortProperty inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SortedArraySortProperty struct
//--------------------------------------------------------------------------------------------------

class GGS_SortedArraySortProperty final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_ascending ;
  public: inline GGS_Bool readProperty_ascending (void) const {
    return mProperty_ascending ;
  }

  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_type (void) const {
    return mProperty_type ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SortedArraySortProperty (void) ;

//--------------------------------- Property setters
  public: inline void setter_setAscending (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_ascending = inValue ;
  }

  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

  public: inline void setter_setType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_type = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SortedArraySortProperty (const GGS_Bool & in_ascending,
                                       const GGS_String & in_name,
                                       const GGS_UnifiedTypeMapEntry & in_type) ;

//--------------------------------- Copy constructor
  public: GGS_SortedArraySortProperty (const GGS_SortedArraySortProperty & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SortedArraySortProperty & operator = (const GGS_SortedArraySortProperty & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedArraySortProperty init_21__21__21_ (const class GGS_Bool & inOperand0,
                                                               const class GGS_String & inOperand1,
                                                               const class GGS_UnifiedTypeMapEntry & inOperand2,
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
// Phase 1: @SortedArrayTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SortedArrayTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_SortedArrayTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SortedArrayTypeDeclarationAST (const class cPtr_SortedArrayTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_sortedArrayTypeName (void) const ;

  public: class GGS_LocatedString readProperty_elementTypeName (void) const ;

  public: class GGS__5B_SortedArraySortDescriptorAST_5D_ readProperty_sortDescriptorList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedArrayTypeDeclarationAST init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (const class GGS_Bool & inOperand0,
                                                                                                                                         const class GGS_LocatedString & inOperand1,
                                                                                                                                         const class GGS_LocatedString & inOperand2,
                                                                                                                                         const class GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand3,
                                                                                                                                         Compiler * inCompiler
                                                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SortedArrayTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SortedArrayTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SortedArrayTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void SortedArrayTypeDeclarationAST_init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (const class GGS_Bool & inOperand0,
                                                                                                                                   const class GGS_LocatedString & inOperand1,
                                                                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                                                                   const class GGS__5B_SortedArraySortDescriptorAST_5D_ & inOperand3,
                                                                                                                                   Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_sortedArrayTypeName ;
  public: GGS_LocatedString mProperty_elementTypeName ;
  public: GGS__5B_SortedArraySortDescriptorAST_5D_ mProperty_sortDescriptorList ;


//--- Default constructor
  public: cPtr_SortedArrayTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SortedArrayTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                              const GGS_LocatedString & in_sortedArrayTypeName,
                                              const GGS_LocatedString & in_elementTypeName,
                                              const GGS__5B_SortedArraySortDescriptorAST_5D_ & in_sortDescriptorList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SortedArrayTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SortedArrayTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SortedArrayTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_SortedArrayTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SortedArrayTypeForGeneration (const class cPtr_SortedArrayTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_elementType (void) const ;

  public: class GGS__5B_SortedArraySortProperty_5D_ readProperty_typedSortPropertyList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedArrayTypeForGeneration init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                   const class GGS__5B_SortedArraySortProperty_5D_ & inOperand3,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SortedArrayTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SortedArrayTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SortedArrayTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void SortedArrayTypeForGeneration_init_21_infoMessage_21__21__21_ (const class GGS_String & inOperand0,
                                                                             const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                             const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                             const class GGS__5B_SortedArraySortProperty_5D_ & inOperand3,
                                                                             Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_elementType ;
  public: GGS__5B_SortedArraySortProperty_5D_ mProperty_typedSortPropertyList ;


//--- Default constructor
  public: cPtr_SortedArrayTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SortedArrayTypeForGeneration (const GGS_String & in_infoMessage,
                                             const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                             const GGS_UnifiedTypeMapEntry & in_elementType,
                                             const GGS__5B_SortedArraySortProperty_5D_ & in_typedSortPropertyList,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SortedArrayTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ClassDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ClassDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ClassDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ClassDeclarationAST (const class cPtr_ClassDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mIsAbstract (void) const ;

  public: class GGS_Bool readProperty_mIsFinal (void) const ;

  public: class GGS_LocatedString readProperty_mClassTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mSuperClassName (void) const ;

  public: class GGS_Bool readProperty_mGenerateInSeparateFile (void) const ;

  public: class GGS__5B_PropertyInCollectionAST_5D_ readProperty_mPropertyList (void) const ;

  public: class GGS_Bool readProperty_clonable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassDeclarationAST init_21_isPredefined_21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                           const class GGS_Bool & inOperand1,
                                                                                           const class GGS_Bool & inOperand2,
                                                                                           const class GGS_LocatedString & inOperand3,
                                                                                           const class GGS_LocatedString & inOperand4,
                                                                                           const class GGS_Bool & inOperand5,
                                                                                           const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand6,
                                                                                           const class GGS_Bool & inOperand7,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ClassDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ClassDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ClassDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ClassDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                     const class GGS_Bool & inOperand1,
                                                                                     const class GGS_Bool & inOperand2,
                                                                                     const class GGS_LocatedString & inOperand3,
                                                                                     const class GGS_LocatedString & inOperand4,
                                                                                     const class GGS_Bool & inOperand5,
                                                                                     const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand6,
                                                                                     const class GGS_Bool & inOperand7,
                                                                                     Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mIsAbstract ;
  public: GGS_Bool mProperty_mIsFinal ;
  public: GGS_LocatedString mProperty_mClassTypeName ;
  public: GGS_LocatedString mProperty_mSuperClassName ;
  public: GGS_Bool mProperty_mGenerateInSeparateFile ;
  public: GGS__5B_PropertyInCollectionAST_5D_ mProperty_mPropertyList ;
  public: GGS_Bool mProperty_clonable ;


//--- Default constructor
  public: cPtr_ClassDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ClassDeclarationAST (const GGS_Bool & in_isPredefined,
                                    const GGS_Bool & in_mIsAbstract,
                                    const GGS_Bool & in_mIsFinal,
                                    const GGS_LocatedString & in_mClassTypeName,
                                    const GGS_LocatedString & in_mSuperClassName,
                                    const GGS_Bool & in_mGenerateInSeparateFile,
                                    const GGS__5B_PropertyInCollectionAST_5D_ & in_mPropertyList,
                                    const GGS_Bool & in_clonable,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ClassDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ClassTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ClassTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_ClassTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ClassTypeForGeneration (const class cPtr_ClassTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mIsAbstract (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mSuperClass (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mAllTypedAttributeList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mCurrentTypedAttributeList (void) const ;

  public: class GGS_Bool readProperty_generateHeaderInSeparateFile (void) const ;

  public: class GGS_Bool readProperty_initializerNeedsCompilerVariable (void) const ;

  public: class GGS_String readProperty_propertyInitializationCode (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_synthetizedInitializerArgumentList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_inheritedSynthetizedInitializerArgumentList (void) const ;

  public: class GGS_InitializerMap readProperty_initializerMap (void) const ;

  public: class GGS_Bool readProperty_clonable (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassTypeForGeneration init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                 const class GGS_Bool & inOperand2,
                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                 const class GGS__5B_TypedProperty_5D_ & inOperand4,
                                                                                                                 const class GGS__5B_TypedProperty_5D_ & inOperand5,
                                                                                                                 const class GGS_Bool & inOperand6,
                                                                                                                 const class GGS_Bool & inOperand7,
                                                                                                                 const class GGS_String & inOperand8,
                                                                                                                 const class GGS__5B_TypedProperty_5D_ & inOperand9,
                                                                                                                 const class GGS__5B_TypedProperty_5D_ & inOperand10,
                                                                                                                 const class GGS_InitializerMap & inOperand11,
                                                                                                                 const class GGS_Bool & inOperand12,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ClassTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ClassTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ClassTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void ClassTypeForGeneration_init_21_infoMessage_21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                           const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                           const class GGS_Bool & inOperand2,
                                                                                                           const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                           const class GGS__5B_TypedProperty_5D_ & inOperand4,
                                                                                                           const class GGS__5B_TypedProperty_5D_ & inOperand5,
                                                                                                           const class GGS_Bool & inOperand6,
                                                                                                           const class GGS_Bool & inOperand7,
                                                                                                           const class GGS_String & inOperand8,
                                                                                                           const class GGS__5B_TypedProperty_5D_ & inOperand9,
                                                                                                           const class GGS__5B_TypedProperty_5D_ & inOperand10,
                                                                                                           const class GGS_InitializerMap & inOperand11,
                                                                                                           const class GGS_Bool & inOperand12,
                                                                                                           Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendDeclaration2
  public: virtual void method_appendDeclaration_32_ (const class GGS_String arg__inOutputDirectory,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mIsAbstract ;
  public: GGS_UnifiedTypeMapEntry mProperty_mSuperClass ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mAllTypedAttributeList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mCurrentTypedAttributeList ;
  public: GGS_Bool mProperty_generateHeaderInSeparateFile ;
  public: GGS_Bool mProperty_initializerNeedsCompilerVariable ;
  public: GGS_String mProperty_propertyInitializationCode ;
  public: GGS__5B_TypedProperty_5D_ mProperty_synthetizedInitializerArgumentList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_inheritedSynthetizedInitializerArgumentList ;
  public: GGS_InitializerMap mProperty_initializerMap ;
  public: GGS_Bool mProperty_clonable ;


//--- Default constructor
  public: cPtr_ClassTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ClassTypeForGeneration (const GGS_String & in_infoMessage,
                                       const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                       const GGS_Bool & in_mIsAbstract,
                                       const GGS_UnifiedTypeMapEntry & in_mSuperClass,
                                       const GGS__5B_TypedProperty_5D_ & in_mAllTypedAttributeList,
                                       const GGS__5B_TypedProperty_5D_ & in_mCurrentTypedAttributeList,
                                       const GGS_Bool & in_generateHeaderInSeparateFile,
                                       const GGS_Bool & in_initializerNeedsCompilerVariable,
                                       const GGS_String & in_propertyInitializationCode,
                                       const GGS__5B_TypedProperty_5D_ & in_synthetizedInitializerArgumentList,
                                       const GGS__5B_TypedProperty_5D_ & in_inheritedSynthetizedInitializerArgumentList,
                                       const GGS_InitializerMap & in_initializerMap,
                                       const GGS_Bool & in_clonable,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ClassTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [TypeNameFormalParameterName] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TypeNameFormalParameterName_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TypeNameFormalParameterName_5D_ (const class GGS__5B_TypeNameFormalParameterName_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TypeNameFormalParameterName_5D_ (const DownEnumerator__5B_TypeNameFormalParameterName_5D_ &) = delete ;
  private: DownEnumerator__5B_TypeNameFormalParameterName_5D_ & operator = (const DownEnumerator__5B_TypeNameFormalParameterName_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TypeNameFormalParameterName current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TypeNameFormalParameterName> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TypeNameFormalParameterName_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TypeNameFormalParameterName_5D_ (const class GGS__5B_TypeNameFormalParameterName_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TypeNameFormalParameterName_5D_ (const UpEnumerator__5B_TypeNameFormalParameterName_5D_ &) = delete ;
  private: UpEnumerator__5B_TypeNameFormalParameterName_5D_ & operator = (const UpEnumerator__5B_TypeNameFormalParameterName_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TypeNameFormalParameterName current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TypeNameFormalParameterName> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TypeNameFormalParameterName_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TypeNameFormalParameterName> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TypeNameFormalParameterName_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TypeNameFormalParameterName_5D_ (const GGS__5B_TypeNameFormalParameterName_5D_ & inSource) ;
  public: GGS__5B_TypeNameFormalParameterName_5D_ & operator = (const GGS__5B_TypeNameFormalParameterName_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TypeNameFormalParameterName_5D_ ;
 friend class DownEnumerator__5B_TypeNameFormalParameterName_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TypeNameFormalParameterName_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TypeNameFormalParameterName_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TypeNameFormalParameterName & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TypeNameFormalParameterName_5D_ add_operation (const GGS__5B_TypeNameFormalParameterName_5D_ & inOperand,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TypeNameFormalParameterName constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TypeNameFormalParameterName constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TypeNameFormalParameterName & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TypeNameFormalParameterName & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TypeNameFormalParameterName & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TypeNameFormalParameterName getter_first (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_TypeNameFormalParameterName getter_last (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypeNameFormalParameterName_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypeNameFormalParameterName_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypeNameFormalParameterName_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TypeNameFormalParameterName readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TypeNameFormalParameterName inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TypeNameFormalParameterName struct
//--------------------------------------------------------------------------------------------------

class GGS_TypeNameFormalParameterName final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_LocatedString mProperty_mFormalParameterTypeName ;
  public: inline GGS_LocatedString readProperty_mFormalParameterTypeName (void) const {
    return mProperty_mFormalParameterTypeName ;
  }

  public: GGS_LocatedString mProperty_mFormalParameterName ;
  public: inline GGS_LocatedString readProperty_mFormalParameterName (void) const {
    return mProperty_mFormalParameterName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TypeNameFormalParameterName (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalParameterTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterTypeName = inValue ;
  }

  public: inline void setter_setMFormalParameterName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TypeNameFormalParameterName (const GGS_LocatedString & in_mFormalSelector,
                                           const GGS_LocatedString & in_mFormalParameterTypeName,
                                           const GGS_LocatedString & in_mFormalParameterName) ;

//--------------------------------- Copy constructor
  public: GGS_TypeNameFormalParameterName (const GGS_TypeNameFormalParameterName & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TypeNameFormalParameterName & operator = (const GGS_TypeNameFormalParameterName & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TypeNameFormalParameterName init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS_LocatedString & inOperand1,
                                                                   const class GGS_LocatedString & inOperand2,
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
// Phase 1: [[TypeNameFormalParameterName]] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ final {
//--- Constructor
  public: DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ (const class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ (const DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ &) = delete ;
  private: DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ & operator = (const DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS__5B_TypeNameFormalParameterName_5D_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS__5B_TypeNameFormalParameterName_5D_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ final {
//--- Constructor
  public: UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ (const class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ (const UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ &) = delete ;
  private: UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ & operator = (const UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS__5B_TypeNameFormalParameterName_5D_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS__5B_TypeNameFormalParameterName_5D_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS__5B_TypeNameFormalParameterName_5D_> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inSource) ;
  public: GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & operator = (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ ;
 friend class DownEnumerator__5B__5B_TypeNameFormalParameterName_5D__5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS__5B_TypeNameFormalParameterName_5D_ & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ add_operation (const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS__5B_TypeNameFormalParameterName_5D_ constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS__5B_TypeNameFormalParameterName_5D_ constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS__5B_TypeNameFormalParameterName_5D_ & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS__5B_TypeNameFormalParameterName_5D_ & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS__5B_TypeNameFormalParameterName_5D_ & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_TypeNameFormalParameterName_5D_ getter_first (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypeNameFormalParameterName_5D_ getter_last (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS__5B_TypeNameFormalParameterName_5D_ readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS__5B_TypeNameFormalParameterName_5D_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ExternTypeGetter] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ExternTypeGetter_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ExternTypeGetter_5D_ (const class GGS__5B_ExternTypeGetter_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ExternTypeGetter_5D_ (const DownEnumerator__5B_ExternTypeGetter_5D_ &) = delete ;
  private: DownEnumerator__5B_ExternTypeGetter_5D_ & operator = (const DownEnumerator__5B_ExternTypeGetter_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExternTypeGetter current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExternTypeGetter> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ExternTypeGetter_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ExternTypeGetter_5D_ (const class GGS__5B_ExternTypeGetter_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ExternTypeGetter_5D_ (const UpEnumerator__5B_ExternTypeGetter_5D_ &) = delete ;
  private: UpEnumerator__5B_ExternTypeGetter_5D_ & operator = (const UpEnumerator__5B_ExternTypeGetter_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExternTypeGetter current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExternTypeGetter> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ExternTypeGetter_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ExternTypeGetter> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ExternTypeGetter_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ExternTypeGetter_5D_ (const GGS__5B_ExternTypeGetter_5D_ & inSource) ;
  public: GGS__5B_ExternTypeGetter_5D_ & operator = (const GGS__5B_ExternTypeGetter_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ExternTypeGetter_5D_ ;
 friend class DownEnumerator__5B_ExternTypeGetter_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ExternTypeGetter_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ExternTypeGetter_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ExternTypeGetter & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ExternTypeGetter_5D_ add_operation (const GGS__5B_ExternTypeGetter_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ExternTypeGetter constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ExternTypeGetter constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ExternTypeGetter & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ExternTypeGetter & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ExternTypeGetter & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ExternTypeGetter getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExternTypeGetter getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeGetter_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeGetter_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeGetter_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ExternTypeGetter readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ExternTypeGetter inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternTypeGetter struct
//--------------------------------------------------------------------------------------------------

class GGS_ExternTypeGetter final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mGetterName ;
  public: inline GGS_LocatedString readProperty_mGetterName (void) const {
    return mProperty_mGetterName ;
  }

  public: GGS_LocatedString mProperty_mResultTypeName ;
  public: inline GGS_LocatedString readProperty_mResultTypeName (void) const {
    return mProperty_mResultTypeName ;
  }

  public: GGS__5B_TypeNameFormalParameterName_5D_ mProperty_mParameterList ;
  public: inline GGS__5B_TypeNameFormalParameterName_5D_ readProperty_mParameterList (void) const {
    return mProperty_mParameterList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExternTypeGetter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMGetterName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGetterName = inValue ;
  }

  public: inline void setter_setMResultTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResultTypeName = inValue ;
  }

  public: inline void setter_setMParameterList (const GGS__5B_TypeNameFormalParameterName_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mParameterList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExternTypeGetter (const GGS_LocatedString & in_mGetterName,
                                const GGS_LocatedString & in_mResultTypeName,
                                const GGS__5B_TypeNameFormalParameterName_5D_ & in_mParameterList) ;

//--------------------------------- Copy constructor
  public: GGS_ExternTypeGetter (const GGS_ExternTypeGetter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExternTypeGetter & operator = (const GGS_ExternTypeGetter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternTypeGetter init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                        const class GGS_LocatedString & inOperand1,
                                                        const class GGS__5B_TypeNameFormalParameterName_5D_ & inOperand2,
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
// Phase 1: [ExternTypeSetter] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ExternTypeSetter_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ExternTypeSetter_5D_ (const class GGS__5B_ExternTypeSetter_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ExternTypeSetter_5D_ (const DownEnumerator__5B_ExternTypeSetter_5D_ &) = delete ;
  private: DownEnumerator__5B_ExternTypeSetter_5D_ & operator = (const DownEnumerator__5B_ExternTypeSetter_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExternTypeSetter current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExternTypeSetter> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ExternTypeSetter_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ExternTypeSetter_5D_ (const class GGS__5B_ExternTypeSetter_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ExternTypeSetter_5D_ (const UpEnumerator__5B_ExternTypeSetter_5D_ &) = delete ;
  private: UpEnumerator__5B_ExternTypeSetter_5D_ & operator = (const UpEnumerator__5B_ExternTypeSetter_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExternTypeSetter current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExternTypeSetter> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ExternTypeSetter_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ExternTypeSetter> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ExternTypeSetter_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ExternTypeSetter_5D_ (const GGS__5B_ExternTypeSetter_5D_ & inSource) ;
  public: GGS__5B_ExternTypeSetter_5D_ & operator = (const GGS__5B_ExternTypeSetter_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ExternTypeSetter_5D_ ;
 friend class DownEnumerator__5B_ExternTypeSetter_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ExternTypeSetter_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ExternTypeSetter_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ExternTypeSetter & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ExternTypeSetter_5D_ add_operation (const GGS__5B_ExternTypeSetter_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ExternTypeSetter constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ExternTypeSetter constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ExternTypeSetter & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ExternTypeSetter & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ExternTypeSetter & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ExternTypeSetter getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExternTypeSetter getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeSetter_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeSetter_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeSetter_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ExternTypeSetter readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ExternTypeSetter inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternTypeSetter struct
//--------------------------------------------------------------------------------------------------

class GGS_ExternTypeSetter final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSetterName ;
  public: inline GGS_LocatedString readProperty_mSetterName (void) const {
    return mProperty_mSetterName ;
  }

  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_FormalParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExternTypeSetter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSetterName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSetterName = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_FormalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExternTypeSetter (const GGS_LocatedString & in_mSetterName,
                                const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList) ;

//--------------------------------- Copy constructor
  public: GGS_ExternTypeSetter (const GGS_ExternTypeSetter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExternTypeSetter & operator = (const GGS_ExternTypeSetter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternTypeSetter init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                    const class GGS__5B_FormalParameterAST_5D_ & inOperand1,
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
// Phase 1: [ExternTypeMethod] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ExternTypeMethod_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ExternTypeMethod_5D_ (const class GGS__5B_ExternTypeMethod_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ExternTypeMethod_5D_ (const DownEnumerator__5B_ExternTypeMethod_5D_ &) = delete ;
  private: DownEnumerator__5B_ExternTypeMethod_5D_ & operator = (const DownEnumerator__5B_ExternTypeMethod_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExternTypeMethod current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExternTypeMethod> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ExternTypeMethod_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ExternTypeMethod_5D_ (const class GGS__5B_ExternTypeMethod_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ExternTypeMethod_5D_ (const UpEnumerator__5B_ExternTypeMethod_5D_ &) = delete ;
  private: UpEnumerator__5B_ExternTypeMethod_5D_ & operator = (const UpEnumerator__5B_ExternTypeMethod_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExternTypeMethod current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExternTypeMethod> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ExternTypeMethod_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ExternTypeMethod> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ExternTypeMethod_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ExternTypeMethod_5D_ (const GGS__5B_ExternTypeMethod_5D_ & inSource) ;
  public: GGS__5B_ExternTypeMethod_5D_ & operator = (const GGS__5B_ExternTypeMethod_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ExternTypeMethod_5D_ ;
 friend class DownEnumerator__5B_ExternTypeMethod_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ExternTypeMethod_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ExternTypeMethod_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ExternTypeMethod & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ExternTypeMethod_5D_ add_operation (const GGS__5B_ExternTypeMethod_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ExternTypeMethod constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ExternTypeMethod constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ExternTypeMethod & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ExternTypeMethod & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ExternTypeMethod & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ExternTypeMethod getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExternTypeMethod getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeMethod_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeMethod_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExternTypeMethod_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ExternTypeMethod readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ExternTypeMethod inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternTypeMethod struct
//--------------------------------------------------------------------------------------------------

class GGS_ExternTypeMethod final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mMethodName ;
  public: inline GGS_LocatedString readProperty_mMethodName (void) const {
    return mProperty_mMethodName ;
  }

  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_FormalParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

  public: GGS_Location mProperty_mDeclarationLocation ;
  public: inline GGS_Location readProperty_mDeclarationLocation (void) const {
    return mProperty_mDeclarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExternTypeMethod (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMMethodName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMethodName = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_FormalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

  public: inline void setter_setMDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExternTypeMethod (const GGS_LocatedString & in_mMethodName,
                                const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList,
                                const GGS_Location & in_mDeclarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_ExternTypeMethod (const GGS_ExternTypeMethod & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExternTypeMethod & operator = (const GGS_ExternTypeMethod & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternTypeMethod init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
//  Extension func @[TypeNameFormalParameterName].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_initializerSignature (const class GGS__5B_TypeNameFormalParameterName_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExternTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ExternTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExternTypeDeclarationAST (const class cPtr_ExternTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mExternTypeName (void) const ;

  public: class GGS_String readProperty_mCppPreDeclarationCode (void) const ;

  public: class GGS_String readProperty_mCppClassCode (void) const ;

  public: class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ readProperty_externTypeInitializerList (void) const ;

  public: class GGS__5B_ExternTypeGetter_5D_ readProperty_mExternTypeGetterList (void) const ;

  public: class GGS__5B_ExternTypeSetter_5D_ readProperty_mExternTypeSetterList (void) const ;

  public: class GGS__5B_ExternTypeMethod_5D_ readProperty_mExternTypeMethodList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternTypeDeclarationAST init_21_isPredefined_21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                const class GGS_String & inOperand2,
                                                                                                const class GGS_String & inOperand3,
                                                                                                const class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand4,
                                                                                                const class GGS__5B_ExternTypeGetter_5D_ & inOperand5,
                                                                                                const class GGS__5B_ExternTypeSetter_5D_ & inOperand6,
                                                                                                const class GGS__5B_ExternTypeMethod_5D_ & inOperand7,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExternTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExternTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ExternTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ExternTypeDeclarationAST_init_21_isPredefined_21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                          const class GGS_String & inOperand2,
                                                                                          const class GGS_String & inOperand3,
                                                                                          const class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & inOperand4,
                                                                                          const class GGS__5B_ExternTypeGetter_5D_ & inOperand5,
                                                                                          const class GGS__5B_ExternTypeSetter_5D_ & inOperand6,
                                                                                          const class GGS__5B_ExternTypeMethod_5D_ & inOperand7,
                                                                                          Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mExternTypeName ;
  public: GGS_String mProperty_mCppPreDeclarationCode ;
  public: GGS_String mProperty_mCppClassCode ;
  public: GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ mProperty_externTypeInitializerList ;
  public: GGS__5B_ExternTypeGetter_5D_ mProperty_mExternTypeGetterList ;
  public: GGS__5B_ExternTypeSetter_5D_ mProperty_mExternTypeSetterList ;
  public: GGS__5B_ExternTypeMethod_5D_ mProperty_mExternTypeMethodList ;


//--- Default constructor
  public: cPtr_ExternTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExternTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                         const GGS_LocatedString & in_mExternTypeName,
                                         const GGS_String & in_mCppPreDeclarationCode,
                                         const GGS_String & in_mCppClassCode,
                                         const GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & in_externTypeInitializerList,
                                         const GGS__5B_ExternTypeGetter_5D_ & in_mExternTypeGetterList,
                                         const GGS__5B_ExternTypeSetter_5D_ & in_mExternTypeSetterList,
                                         const GGS__5B_ExternTypeMethod_5D_ & in_mExternTypeMethodList,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExternTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternTypeDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExternTypeDeclarationForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_ExternTypeDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExternTypeDeclarationForGeneration (const class cPtr_ExternTypeDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mExternTypeName (void) const ;

  public: class GGS_String readProperty_mCppPreDeclarationCode (void) const ;

  public: class GGS_String readProperty_mCppClassCode (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternTypeDeclarationForGeneration init_21_infoMessage_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                             const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                             const class GGS_String & inOperand2,
                                                                                             const class GGS_String & inOperand3,
                                                                                             const class GGS_String & inOperand4,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExternTypeDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExternTypeDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ExternTypeDeclarationForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void ExternTypeDeclarationForGeneration_init_21_infoMessage_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                       const class GGS_String & inOperand2,
                                                                                       const class GGS_String & inOperand3,
                                                                                       const class GGS_String & inOperand4,
                                                                                       Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mExternTypeName ;
  public: GGS_String mProperty_mCppPreDeclarationCode ;
  public: GGS_String mProperty_mCppClassCode ;


//--- Default constructor
  public: cPtr_ExternTypeDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExternTypeDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                   const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                   const GGS_String & in_mExternTypeName,
                                                   const GGS_String & in_mCppPreDeclarationCode,
                                                   const GGS_String & in_mCppClassCode,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExternTypeDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LocatedString]? optional
//--------------------------------------------------------------------------------------------------

class GGS__5B_LocatedString_5D__3F_ {
//--------------------------------- Private property
  private: GGS__5B_LocatedString_5D_ mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS__5B_LocatedString_5D__3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS__5B_LocatedString_5D__3F_ (const GGS__5B_LocatedString_5D_ & inSource) ;

//--------------------------------- nil initializer
  public: static GGS__5B_LocatedString_5D__3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS__5B_LocatedString_5D_ unwrappedValue (void) const {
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
// Phase 1: @_5B_String_3A__5B_LocatedString_5D__5D_ dictionary
//--------------------------------------------------------------------------------------------------

class Node__5B_String_3A__5B_LocatedString_5D__5D_ final {
  public : GGS_String mProperty_key ;
  public : GGS__5B_LocatedString_5D_ mProperty_value ;

  public: Node__5B_String_3A__5B_LocatedString_5D__5D_ (void) :
  mProperty_key (),
  mProperty_value () {
  }

  public: Node__5B_String_3A__5B_LocatedString_5D__5D_ (const GGS_String & inKey,
                                                        const GGS__5B_LocatedString_5D_ & inValue) :
  mProperty_key (inKey),
  mProperty_value (inValue) {
  }

  public: Node__5B_String_3A__5B_LocatedString_5D__5D_ (const Node__5B_String_3A__5B_LocatedString_5D__5D_ & inSource) :
  mProperty_key (inSource.mProperty_key),
  mProperty_value (inSource.mProperty_value) {
  }

  public: Node__5B_String_3A__5B_LocatedString_5D__5D_ & operator = (const Node__5B_String_3A__5B_LocatedString_5D__5D_ & inSource) {
    mProperty_key = inSource.mProperty_key ;
    mProperty_value = inSource.mProperty_value ;
    return *this ;
  }

} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ final {
  public: DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ (const class GGS__5B_String_3A__5B_LocatedString_5D__5D_ & inOperand) ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ current_value (UNUSED_LOCATION_ARGS) const ;


//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_LocatedString_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ (const DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ &) = delete ;
  private: DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ & operator = (const DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ final {
  public: UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ (const class GGS__5B_String_3A__5B_LocatedString_5D__5D_ & inOperand)  ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;
  public: class GGS__5B_LocatedString_5D_ current_value (UNUSED_LOCATION_ARGS) const ;
//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_LocatedString_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ (const UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ &) = delete ;
  private: UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ & operator = (const UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_String_3A__5B_LocatedString_5D__5D_ final : public GenericDictionary <GGS_String, Node__5B_String_3A__5B_LocatedString_5D__5D_> {

//--------------------------------- Virtual destructor
  public: virtual ~ GGS__5B_String_3A__5B_LocatedString_5D__5D_ (void) = default ;

//--------------------------------- Build
  protected: static GGS__5B_String_3A__5B_LocatedString_5D__5D_ buildEmptyDictionary (LOCATION_ARGS) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_String_3A__5B_LocatedString_5D__5D_ init (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_remove (class GGS_String constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS__5B_LocatedString_5D__3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ readSubscript__3F__3F_default (const class GGS_String & in0,
                                                                         const class GGS__5B_LocatedString_5D_ & in1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ readSubscript__3F_unwrap (const class GGS_String & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_String in0,
                                    const class GGS__5B_LocatedString_5D_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

  public: void writeSubscript__3F_unique (const class GGS_String in0,
                                          const class GGS__5B_LocatedString_5D_ inValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Friend
  friend class UpEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ ;
  friend class DownEnumerator__5B_String_3A__5B_LocatedString_5D__5D_ ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GenericExtensionMethodListMap struct
//--------------------------------------------------------------------------------------------------

class GGS_GenericExtensionMethodListMap final {
//--------------------------------- Properties
  public: GGS__5B_String_3A__5B_LocatedString_5D__5D_ mProperty_dictionary ;
  public: inline GGS__5B_String_3A__5B_LocatedString_5D__5D_ readProperty_dictionary (void) const {
    return mProperty_dictionary ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GenericExtensionMethodListMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDictionary (const GGS__5B_String_3A__5B_LocatedString_5D__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_dictionary = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GenericExtensionMethodListMap (const GGS__5B_String_3A__5B_LocatedString_5D__5D_ & in_dictionary) ;

//--------------------------------- Copy constructor
  public: GGS_GenericExtensionMethodListMap (const GGS_GenericExtensionMethodListMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GenericExtensionMethodListMap & operator = (const GGS_GenericExtensionMethodListMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GenericExtensionMethodListMap init (Compiler * inCompiler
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
//  Extension func @GenericExtensionMethodListMap.listForKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS__5B_LocatedString_5D_ extensionGetter_listForKey (const class GGS_GenericExtensionMethodListMap & inObject,
                                                            const class GGS_String & constinArgument0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationAST.buildExtensionListMaps
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_buildExtensionListMaps (class cPtr_SemanticDeclarationAST * inObject,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioAbstractExtensionSetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioExtensionSetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioOverridingExtensionSetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioOverridingAbstractExtensionSetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioAbstractExtensionMethodListMapAST,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioExtensionMethodListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioOverridingExtensionMethodListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioOverridingAbstractExtensionMethodListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioAbstractExtensionGetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioExtensionGetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioOverridingExtensionGetterListMap,
                                                 class GGS_GenericExtensionMethodListMap & io__5F_ioOverridingAbstractExtensionGetterListMap,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [UnifiedTypeMapEntry]? optional
//--------------------------------------------------------------------------------------------------

class GGS__5B_UnifiedTypeMapEntry_5D__3F_ {
//--------------------------------- Private property
  private: GGS__5B_UnifiedTypeMapEntry_5D_ mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS__5B_UnifiedTypeMapEntry_5D__3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS__5B_UnifiedTypeMapEntry_5D__3F_ (const GGS__5B_UnifiedTypeMapEntry_5D_ & inSource) ;

//--------------------------------- nil initializer
  public: static GGS__5B_UnifiedTypeMapEntry_5D__3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS__5B_UnifiedTypeMapEntry_5D_ unwrappedValue (void) const {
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
// Phase 1: @_5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ dictionary
//--------------------------------------------------------------------------------------------------

class Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ final {
  public : GGS_String mProperty_key ;
  public : GGS__5B_UnifiedTypeMapEntry_5D_ mProperty_value ;

  public: Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (void) :
  mProperty_key (),
  mProperty_value () {
  }

  public: Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const GGS_String & inKey,
                                                              const GGS__5B_UnifiedTypeMapEntry_5D_ & inValue) :
  mProperty_key (inKey),
  mProperty_value (inValue) {
  }

  public: Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inSource) :
  mProperty_key (inSource.mProperty_key),
  mProperty_value (inSource.mProperty_value) {
  }

  public: Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & operator = (const Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inSource) {
    mProperty_key = inSource.mProperty_key ;
    mProperty_value = inSource.mProperty_value ;
    return *this ;
  }

} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ final {
  public: DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const class GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inOperand) ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ current_value (UNUSED_LOCATION_ARGS) const ;


//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ &) = delete ;
  private: DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & operator = (const DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ final {
  public: UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const class GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inOperand)  ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;
  public: class GGS__5B_UnifiedTypeMapEntry_5D_ current_value (UNUSED_LOCATION_ARGS) const ;
//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (const UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ &) = delete ;
  private: UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & operator = (const UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ final : public GenericDictionary <GGS_String, Node__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_> {

//--------------------------------- Virtual destructor
  public: virtual ~ GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ (void) = default ;

//--------------------------------- Build
  protected: static GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ buildEmptyDictionary (LOCATION_ARGS) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ init (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_remove (class GGS_String constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_String & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS__5B_UnifiedTypeMapEntry_5D__3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ readSubscript__3F__3F_default (const class GGS_String & in0,
                                                                               const class GGS__5B_UnifiedTypeMapEntry_5D_ & in1,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ readSubscript__3F_unwrap (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_String in0,
                                    const class GGS__5B_UnifiedTypeMapEntry_5D_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

  public: void writeSubscript__3F_unique (const class GGS_String in0,
                                          const class GGS__5B_UnifiedTypeMapEntry_5D_ inValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Friend
  friend class UpEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ ;
  friend class DownEnumerator__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @DescendantClassListMap struct
//--------------------------------------------------------------------------------------------------

class GGS_DescendantClassListMap final {
//--------------------------------- Properties
  public: GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ mProperty_dictionary ;
  public: inline GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ readProperty_dictionary (void) const {
    return mProperty_dictionary ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_DescendantClassListMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDictionary (const GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_dictionary = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_DescendantClassListMap (const GGS__5B_String_3A__5B_UnifiedTypeMapEntry_5D__5D_ & in_dictionary) ;

//--------------------------------- Copy constructor
  public: GGS_DescendantClassListMap (const GGS_DescendantClassListMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_DescendantClassListMap & operator = (const GGS_DescendantClassListMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DescendantClassListMap init (Compiler * inCompiler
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
//  Extension func @DescendantClassListMap.listForKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS__5B_UnifiedTypeMapEntry_5D_ extensionGetter_listForKey (const class GGS_DescendantClassListMap & inObject,
                                                                  const class GGS_String & constinArgument0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMethodMapForGlobalCheckings map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionMethodMapForGlobalCheckings final {

  public: DownEnumerator_ExtensionMethodMapForGlobalCheckings (const class GGS_ExtensionMethodMapForGlobalCheckings & inMap) ;

  public: ~ DownEnumerator_ExtensionMethodMapForGlobalCheckings (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionMethodMapForGlobalCheckings_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionMethodMapForGlobalCheckings (const DownEnumerator_ExtensionMethodMapForGlobalCheckings &) = delete ;
  private: DownEnumerator_ExtensionMethodMapForGlobalCheckings & operator = (const DownEnumerator_ExtensionMethodMapForGlobalCheckings &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionMethodMapForGlobalCheckings final {
  public: UpEnumerator_ExtensionMethodMapForGlobalCheckings (const class GGS_ExtensionMethodMapForGlobalCheckings & inMap)  ;

  public: ~ UpEnumerator_ExtensionMethodMapForGlobalCheckings (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionMethodMapForGlobalCheckings_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionMethodMapForGlobalCheckings (const UpEnumerator_ExtensionMethodMapForGlobalCheckings &) = delete ;
  private: UpEnumerator_ExtensionMethodMapForGlobalCheckings & operator = (const UpEnumerator_ExtensionMethodMapForGlobalCheckings &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForGlobalCheckings final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionMethodMapForGlobalCheckings_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionMethodMapForGlobalCheckings (void) ;

//--- Destructor
  public: ~ GGS_ExtensionMethodMapForGlobalCheckings (void) ;

//--- Handle copy
  public: GGS_ExtensionMethodMapForGlobalCheckings (const GGS_ExtensionMethodMapForGlobalCheckings & inSource) ;
  public: GGS_ExtensionMethodMapForGlobalCheckings & operator = (const GGS_ExtensionMethodMapForGlobalCheckings & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForGlobalCheckings_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodMapForGlobalCheckings init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionMethodMapForGlobalCheckings ;
  friend class DownEnumerator_ExtensionMethodMapForGlobalCheckings ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMethodMapForGlobalCheckings_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForGlobalCheckings_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMethodMapForGlobalCheckings_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionMethodMapForGlobalCheckings_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionMethodMapForGlobalCheckings_5F_element (const GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionMethodMapForGlobalCheckings_5F_element & operator = (const GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodMapForGlobalCheckings_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ExtensionMethodMapForGlobalCheckings_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionMethodMapForGlobalCheckings_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ (const GGS_ExtensionMethodMapForGlobalCheckings_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionMethodMapForGlobalCheckings_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionMethodMapForGlobalCheckings_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionSetterMapForGlobalCheckings map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionSetterMapForGlobalCheckings final {

  public: DownEnumerator_ExtensionSetterMapForGlobalCheckings (const class GGS_ExtensionSetterMapForGlobalCheckings & inMap) ;

  public: ~ DownEnumerator_ExtensionSetterMapForGlobalCheckings (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionSetterMapForGlobalCheckings_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionSetterMapForGlobalCheckings (const DownEnumerator_ExtensionSetterMapForGlobalCheckings &) = delete ;
  private: DownEnumerator_ExtensionSetterMapForGlobalCheckings & operator = (const DownEnumerator_ExtensionSetterMapForGlobalCheckings &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionSetterMapForGlobalCheckings final {
  public: UpEnumerator_ExtensionSetterMapForGlobalCheckings (const class GGS_ExtensionSetterMapForGlobalCheckings & inMap)  ;

  public: ~ UpEnumerator_ExtensionSetterMapForGlobalCheckings (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionSetterMapForGlobalCheckings_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionSetterMapForGlobalCheckings (const UpEnumerator_ExtensionSetterMapForGlobalCheckings &) = delete ;
  private: UpEnumerator_ExtensionSetterMapForGlobalCheckings & operator = (const UpEnumerator_ExtensionSetterMapForGlobalCheckings &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForGlobalCheckings final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionSetterMapForGlobalCheckings_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionSetterMapForGlobalCheckings (void) ;

//--- Destructor
  public: ~ GGS_ExtensionSetterMapForGlobalCheckings (void) ;

//--- Handle copy
  public: GGS_ExtensionSetterMapForGlobalCheckings (const GGS_ExtensionSetterMapForGlobalCheckings & inSource) ;
  public: GGS_ExtensionSetterMapForGlobalCheckings & operator = (const GGS_ExtensionSetterMapForGlobalCheckings & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForGlobalCheckings_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterMapForGlobalCheckings init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionSetterMapForGlobalCheckings ;
  friend class DownEnumerator_ExtensionSetterMapForGlobalCheckings ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionSetterMapForGlobalCheckings_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForGlobalCheckings_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionSetterMapForGlobalCheckings_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionSetterMapForGlobalCheckings_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionSetterMapForGlobalCheckings_5F_element (const GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionSetterMapForGlobalCheckings_5F_element & operator = (const GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterMapForGlobalCheckings_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ExtensionSetterMapForGlobalCheckings_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionSetterMapForGlobalCheckings_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ (const GGS_ExtensionSetterMapForGlobalCheckings_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionSetterMapForGlobalCheckings_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionSetterMapForGlobalCheckings_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionGetterMapForGlobalCheckings map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionGetterMapForGlobalCheckings final {

  public: DownEnumerator_ExtensionGetterMapForGlobalCheckings (const class GGS_ExtensionGetterMapForGlobalCheckings & inMap) ;

  public: ~ DownEnumerator_ExtensionGetterMapForGlobalCheckings (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionGetterMapForGlobalCheckings_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionGetterMapForGlobalCheckings (const DownEnumerator_ExtensionGetterMapForGlobalCheckings &) = delete ;
  private: DownEnumerator_ExtensionGetterMapForGlobalCheckings & operator = (const DownEnumerator_ExtensionGetterMapForGlobalCheckings &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionGetterMapForGlobalCheckings final {
  public: UpEnumerator_ExtensionGetterMapForGlobalCheckings (const class GGS_ExtensionGetterMapForGlobalCheckings & inMap)  ;

  public: ~ UpEnumerator_ExtensionGetterMapForGlobalCheckings (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionGetterMapForGlobalCheckings_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionGetterMapForGlobalCheckings (const UpEnumerator_ExtensionGetterMapForGlobalCheckings &) = delete ;
  private: UpEnumerator_ExtensionGetterMapForGlobalCheckings & operator = (const UpEnumerator_ExtensionGetterMapForGlobalCheckings &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForGlobalCheckings final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionGetterMapForGlobalCheckings_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionGetterMapForGlobalCheckings (void) ;

//--- Destructor
  public: ~ GGS_ExtensionGetterMapForGlobalCheckings (void) ;

//--- Handle copy
  public: GGS_ExtensionGetterMapForGlobalCheckings (const GGS_ExtensionGetterMapForGlobalCheckings & inSource) ;
  public: GGS_ExtensionGetterMapForGlobalCheckings & operator = (const GGS_ExtensionGetterMapForGlobalCheckings & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForGlobalCheckings_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterMapForGlobalCheckings init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionGetterMapForGlobalCheckings ;
  friend class DownEnumerator_ExtensionGetterMapForGlobalCheckings ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionGetterMapForGlobalCheckings_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForGlobalCheckings_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionGetterMapForGlobalCheckings_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionGetterMapForGlobalCheckings_5F_element (const GGS_LocatedString & in_lkey) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionGetterMapForGlobalCheckings_5F_element (const GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionGetterMapForGlobalCheckings_5F_element & operator = (const GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterMapForGlobalCheckings_5F_element init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ExtensionGetterMapForGlobalCheckings_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionGetterMapForGlobalCheckings_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ (const GGS_ExtensionGetterMapForGlobalCheckings_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionGetterMapForGlobalCheckings_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionGetterMapForGlobalCheckings_5F_element unwrappedValue (void) const {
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
//   Abstract extension proc @SemanticInstructionForGeneration.generateInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateInstruction (class cPtr_SemanticInstructionForGeneration * inObject,
                                              class GGS_StringSet & io_ioInclusionSet,
                                              class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                              class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                              const class GGS_Bool constin_inGenerateSyntaxDirectedTranslationString,
                                              class GGS_String & io_ioGeneratedCode,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticBlockInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticBlockInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SemanticBlockInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticBlockInstructionForGeneration (const class cPtr_SemanticBlockInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticBlockInstructionForGeneration init_21_ (const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticBlockInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticBlockInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticBlockInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SemanticBlockInstructionForGeneration_init_21_ (const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand0,
                                                               Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mInstructionList ;


//--- Default constructor
  public: cPtr_SemanticBlockInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticBlockInstructionForGeneration (const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionList,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SemanticBlockInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension func @SemanticDeclarationForGeneration.getImplementationCppFileName
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_getImplementationCppFileName (const class cPtr_SemanticDeclarationForGeneration * inObject,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @SemanticDeclarationForGeneration.hasCppHeaderFile
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_hasCppHeaderFile (const class cPtr_SemanticDeclarationForGeneration * inObject,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @SemanticDeclarationForGeneration.isPredefined
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isPredefined (const class cPtr_SemanticDeclarationForGeneration * inObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @SemanticDeclarationForGeneration.headerKind
//--------------------------------------------------------------------------------------------------

class GGS_HeaderKind callExtensionGetter_headerKind (const class cPtr_SemanticDeclarationForGeneration * inObject,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticDeclarationForGeneration.appendPrimitiveTypeDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_appendPrimitiveTypeDeclaration (const cPtr_SemanticDeclarationForGeneration * inObject,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendDeclaration1
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendDeclaration_31_ (class cPtr_SemanticDeclarationForGeneration * inObject,
                                                class GGS_StringSet & io__5F_ioInclusionSet,
                                                class GGS_String & out_outHeader,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendDeclaration2
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendDeclaration_32_ (class cPtr_SemanticDeclarationForGeneration * inObject,
                                                const class GGS_String constin__5F_inOutputDirectory,
                                                class GGS_StringSet & io__5F_ioInclusionSet,
                                                class GGS_String & out_outHeader,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticDeclarationForGeneration.appendTypeGenericImplementation
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_appendTypeGenericImplementation (const cPtr_SemanticDeclarationForGeneration * inObject,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendSpecificImplementation
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSpecificImplementation (class cPtr_SemanticDeclarationForGeneration * inObject,
                                                       const class GGS_UnifiedTypeMap constin__5F_inUnifiedTypeMap,
                                                       class GGS_StringSet & io__5F_ioInclusionSet,
                                                       class GGS_String & out_outImplementation,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationForGeneration.appendSpecificFiles
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSpecificFiles (class cPtr_SemanticDeclarationForGeneration * inObject,
                                              const class GGS_String constin__5F_inProductDirectory,
                                              class GGS_StringSet & io__5F_ioAllProductFileSet,
                                              class GGS__5B_String_5D_ & io__5F_ioSwiftAppProductFileList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ProgramComponentForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ProgramComponentForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_ProgramComponentForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ProgramComponentForGeneration (const class cPtr_ProgramComponentForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_StringSet readProperty_mInclusionSet (void) const ;

  public: class GGS_String readProperty_mImplementationString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProgramComponentForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (const class GGS_String & inOperand0,
                                                                                                                               const class GGS_Bool & inOperand1,
                                                                                                                               const class GGS_String & inOperand2,
                                                                                                                               const class GGS_StringSet & inOperand3,
                                                                                                                               const class GGS_String & inOperand4,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ProgramComponentForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ProgramComponentForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ProgramComponentForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void ProgramComponentForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21_ (const class GGS_String & inOperand0,
                                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                                         const class GGS_String & inOperand2,
                                                                                                                         const class GGS_StringSet & inOperand3,
                                                                                                                         const class GGS_String & inOperand4,
                                                                                                                         Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_StringSet mProperty_mInclusionSet ;
  public: GGS_String mProperty_mImplementationString ;


//--- Default constructor
  public: cPtr_ProgramComponentForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ProgramComponentForGeneration (const GGS_String & in_infoMessage,
                                              const GGS_Bool & in_generateHeader,
                                              const GGS_String & in_implementationCppFileName,
                                              const GGS_StringSet & in_mInclusionSet,
                                              const GGS_String & in_mImplementationString,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ProgramComponentForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   LEXIQUE  galgasScanner_34_
//--------------------------------------------------------------------------------------------------
//   TOKEN CLASS
//--------------------------------------------------------------------------------------------------

class cTokenFor_galgasScanner_34_ : public cToken {
  public: BigSigned mLexicalAttribute_bigintValue ;
  public: utf32 mLexicalAttribute_charValue ;
  public: double mLexicalAttribute_floatValue ;
  public: String mLexicalAttribute_tokenString ;
  public: uint32_t mLexicalAttribute_uint_33__32_value ;

  public: cTokenFor_galgasScanner_34_ (void) ;
} ;

//--------------------------------------------------------------------------------------------------
//   SCANNER CLASS
//--------------------------------------------------------------------------------------------------

class Lexique_galgasScanner_34_ : public Lexique {

//--- Constructors
  public: Lexique_galgasScanner_34_ (Compiler * inCallerCompiler,
                                     const String & inSourceFileName
                                     COMMA_LOCATION_ARGS) ;

  public: Lexique_galgasScanner_34_ (Compiler * inCallerCompiler,
                                     const String & inSourceString,
                                     const String & inStringForError
                                     COMMA_LOCATION_ARGS) ;

//--- Instrospection
  public: static GGS__5B_String_5D_ symbols (LOCATION_ARGS) ;

//--- Declaring a protected virtual destructor enables the compiler to raise
//    an error if a direct delete is performed; only the static proc
//    SharedObject::detachPointer may invoke delete.
  #ifndef DO_NOT_GENERATE_CHECKINGS
    protected: virtual ~ Lexique_galgasScanner_34_ (void) { }
  #endif


//--- Terminal symbols enumeration
  public: const static int32_t kToken_ = 0 ;
  public: static const int32_t kToken_identifier = 1 ;
  public: static const int32_t kToken__5F_ = 2 ;
  public: static const int32_t kToken_literalDouble = 3 ;
  public: static const int32_t kToken_literalInt = 4 ;
  public: static const int32_t kToken__27_char_27_ = 5 ;
  public: static const int32_t kToken__24_terminal_24_ = 6 ;
  public: static const int32_t kToken_comment = 7 ;
  public: static const int32_t kToken_commentMark = 8 ;
  public: static const int32_t kToken__22__22__22_multi_2D_line_2D_string_22__22__22_ = 9 ;
  public: static const int32_t kToken__22__22__22_string_23__28_ = 10 ;
  public: static const int32_t kToken__29__23_string_23__28_ = 11 ;
  public: static const int32_t kToken__29__23_string_22__22__22_ = 12 ;
  public: static const int32_t kToken__40_type = 13 ;
  public: static const int32_t kToken__3F_selector_3A_ = 14 ;
  public: static const int32_t kToken__3F_ = 15 ;
  public: static const int32_t kToken__3F__21_selector_3A_ = 16 ;
  public: static const int32_t kToken__3F__21_ = 17 ;
  public: static const int32_t kToken__21_selector_3A_ = 18 ;
  public: static const int32_t kToken__21_ = 19 ;
  public: static const int32_t kToken__21__3F_selector_3A_ = 20 ;
  public: static const int32_t kToken__21__3F_ = 21 ;
  public: static const int32_t kToken__3C_ = 22 ;
  public: static const int32_t kToken__3C__3D_ = 23 ;
  public: static const int32_t kToken__3C__3C_ = 24 ;
  public: static const int32_t kToken__3C_non_5F_terminal_3E_ = 25 ;
  public: static const int32_t kToken_literal_2D_string = 26 ;
  public: static const int32_t kToken_abstract = 27 ;
  public: static const int32_t kToken_after = 28 ;
  public: static const int32_t kToken_as = 29 ;
  public: static const int32_t kToken_before = 30 ;
  public: static const int32_t kToken_between = 31 ;
  public: static const int32_t kToken_block = 32 ;
  public: static const int32_t kToken_case = 33 ;
  public: static const int32_t kToken_class = 34 ;
  public: static const int32_t kToken_default = 35 ;
  public: static const int32_t kToken_do = 36 ;
  public: static const int32_t kToken_drop = 37 ;
  public: static const int32_t kToken_else = 38 ;
  public: static const int32_t kToken_elsif = 39 ;
  public: static const int32_t kToken_end = 40 ;
  public: static const int32_t kToken_enum = 41 ;
  public: static const int32_t kToken_error = 42 ;
  public: static const int32_t kToken_extension = 43 ;
  public: static const int32_t kToken_extern = 44 ;
  public: static const int32_t kToken_false = 45 ;
  public: static const int32_t kToken_fileprivate = 46 ;
  public: static const int32_t kToken_filewrapper = 47 ;
  public: static const int32_t kToken_final = 48 ;
  public: static const int32_t kToken_for = 49 ;
  public: static const int32_t kToken_fixit = 50 ;
  public: static const int32_t kToken_func = 51 ;
  public: static const int32_t kToken_grammar = 52 ;
  public: static const int32_t kToken_graph = 53 ;
  public: static const int32_t kToken_guard = 54 ;
  public: static const int32_t kToken_gui = 55 ;
  public: static const int32_t kToken_if = 56 ;
  public: static const int32_t kToken_in = 57 ;
  public: static const int32_t kToken_indexing = 58 ;
  public: static const int32_t kToken_init = 59 ;
  public: static const int32_t kToken_is = 60 ;
  public: static const int32_t kToken_label = 61 ;
  public: static const int32_t kToken_let = 62 ;
  public: static const int32_t kToken_lexique = 63 ;
  public: static const int32_t kToken_list = 64 ;
  public: static const int32_t kToken_loop = 65 ;
  public: static const int32_t kToken_map = 66 ;
  public: static const int32_t kToken_mutating = 67 ;
  public: static const int32_t kToken_nil = 68 ;
  public: static const int32_t kToken_not = 69 ;
  public: static const int32_t kToken_on = 70 ;
  public: static const int32_t kToken_optionset = 71 ;
  public: static const int32_t kToken_or = 72 ;
  public: static const int32_t kToken_override = 73 ;
  public: static const int32_t kToken_package = 74 ;
  public: static const int32_t kToken_public = 75 ;
  public: static const int32_t kToken_protected = 76 ;
  public: static const int32_t kToken_private = 77 ;
  public: static const int32_t kToken_proc = 78 ;
  public: static const int32_t kToken_project = 79 ;
  public: static const int32_t kToken_repeat = 80 ;
  public: static const int32_t kToken_rewind = 81 ;
  public: static const int32_t kToken_rule = 82 ;
  public: static const int32_t kToken_select = 83 ;
  public: static const int32_t kToken_self = 84 ;
  public: static const int32_t kToken_send = 85 ;
  public: static const int32_t kToken_sortedarray = 86 ;
  public: static const int32_t kToken_spoil = 87 ;
  public: static const int32_t kToken_super = 88 ;
  public: static const int32_t kToken_struct = 89 ;
  public: static const int32_t kToken_style = 90 ;
  public: static const int32_t kToken_switch = 91 ;
  public: static const int32_t kToken_syntax = 92 ;
  public: static const int32_t kToken_tag = 93 ;
  public: static const int32_t kToken_then = 94 ;
  public: static const int32_t kToken_true = 95 ;
  public: static const int32_t kToken_var = 96 ;
  public: static const int32_t kToken_warning = 97 ;
  public: static const int32_t kToken_while = 98 ;
  public: static const int32_t kToken_with = 99 ;
  public: static const int32_t kToken__23_binaryFileExtension = 100 ;
  public: static const int32_t kToken__23_clonable = 101 ;
  public: static const int32_t kToken__23_comparable = 102 ;
  public: static const int32_t kToken__23_declareWithoutCompilerArgument = 103 ;
  public: static const int32_t kToken__23_declareWithCompilerArgument = 104 ;
  public: static const int32_t kToken__23_equatable = 105 ;
  public: static const int32_t kToken__23_errorMessage = 106 ;
  public: static const int32_t kToken__23_from = 107 ;
  public: static const int32_t kToken__23_generatedInSeparateFile = 108 ;
  public: static const int32_t kToken__23_initArgLabel = 109 ;
  public: static const int32_t kToken__23_insertAfter = 110 ;
  public: static const int32_t kToken__23_insertBefore = 111 ;
  public: static const int32_t kToken__23_insertOrReplaceSetter = 112 ;
  public: static const int32_t kToken__23_insertSetter = 113 ;
  public: static const int32_t kToken__23_noAdvanceOnMatch = 114 ;
  public: static const int32_t kToken__23_nonAtomicSelection = 115 ;
  public: static const int32_t kToken__23_overridable = 116 ;
  public: static const int32_t kToken__23_replaceBy = 117 ;
  public: static const int32_t kToken__23_remove = 118 ;
  public: static const int32_t kToken__23_removeSetter = 119 ;
  public: static const int32_t kToken__23_replaceSetter = 120 ;
  public: static const int32_t kToken__23_searchMethod = 121 ;
  public: static const int32_t kToken__23_searchSubscript = 122 ;
  public: static const int32_t kToken__23_searchString = 123 ;
  public: static const int32_t kToken__23_textFileExtension = 124 ;
  public: static const int32_t kToken__23_translatable = 125 ;
  public: static const int32_t kToken__23_unused = 126 ;
  public: static const int32_t kToken__23_usefull = 127 ;
  public: static const int32_t kToken__2A_ = 128 ;
  public: static const int32_t kToken__2C_ = 129 ;
  public: static const int32_t kToken__2B_ = 130 ;
  public: static const int32_t kToken__26__2B_ = 131 ;
  public: static const int32_t kToken__26__2D_ = 132 ;
  public: static const int32_t kToken__26__2A_ = 133 ;
  public: static const int32_t kToken__26__2F_ = 134 ;
  public: static const int32_t kToken__3E_ = 135 ;
  public: static const int32_t kToken__3B_ = 136 ;
  public: static const int32_t kToken__3A_ = 137 ;
  public: static const int32_t kToken__3A__3E_ = 138 ;
  public: static const int32_t kToken__2D_ = 139 ;
  public: static const int32_t kToken__28_ = 140 ;
  public: static const int32_t kToken__29_ = 141 ;
  public: static const int32_t kToken__2D__3E_ = 142 ;
  public: static const int32_t kToken__3D__3D_ = 143 ;
  public: static const int32_t kToken__3D_ = 144 ;
  public: static const int32_t kToken__26__26_ = 145 ;
  public: static const int32_t kToken__25_ = 146 ;
  public: static const int32_t kToken__5B_ = 147 ;
  public: static const int32_t kToken__5D_ = 148 ;
  public: static const int32_t kToken__2B__2B__3D_ = 149 ;
  public: static const int32_t kToken__2E_ = 150 ;
  public: static const int32_t kToken__40__28_ = 151 ;
  public: static const int32_t kToken__2E__2E__2E_ = 152 ;
  public: static const int32_t kToken__2E__2E__3C_ = 153 ;
  public: static const int32_t kToken__2B__3D_ = 154 ;
  public: static const int32_t kToken__2D__3D_ = 155 ;
  public: static const int32_t kToken__2A__3D_ = 156 ;
  public: static const int32_t kToken__2F__3D_ = 157 ;
  public: static const int32_t kToken__26__3D_ = 158 ;
  public: static const int32_t kToken__7C__3D_ = 159 ;
  public: static const int32_t kToken__5E__3D_ = 160 ;
  public: static const int32_t kToken__2F_ = 161 ;
  public: static const int32_t kToken__21__3D_ = 162 ;
  public: static const int32_t kToken__3E__3D_ = 163 ;
  public: static const int32_t kToken__26_ = 164 ;
  public: static const int32_t kToken__7B_ = 165 ;
  public: static const int32_t kToken__7D_ = 166 ;
  public: static const int32_t kToken__7C__7C_ = 167 ;
  public: static const int32_t kToken__7C_ = 168 ;
  public: static const int32_t kToken__5E_ = 169 ;
  public: static const int32_t kToken__3E__3E_ = 170 ;
  public: static const int32_t kToken__7E_ = 171 ;
  public: static const int32_t kToken__3D__3D__3D_ = 172 ;
  public: static const int32_t kToken__21__3D__3D_ = 173 ;
  public: static const int32_t kToken__3F__5E_ = 174 ;
  public: static const int32_t kToken__21__5E_ = 175 ;
  public: static const int32_t kToken__2D__5E_ = 176 ;

//--- Key words table 'galgasKeyWordList'
  public: static int32_t search_into_galgasKeyWordList (const String & inSearchedString) ;

//--- Key words table 'attributeKeyWordList'
  public: static int32_t search_into_attributeKeyWordList (const String & inSearchedString) ;

//--- Key words table 'galgasDelimitorsList'
  public: static int32_t search_into_galgasDelimitorsList (const String & inSearchedString) ;


//--- Routines
  protected: void proc_backSlashEscape (cTokenFor_galgasScanner_34_ & token) ;


//--- Assign from attribute
  public: GGS_LocatedBigInt synthetizedAttribute_bigintValue (void) const ;
  public: GGS_LocatedChar synthetizedAttribute_charValue (void) const ;
  public: GGS_LocatedF_36__34_ synthetizedAttribute_floatValue (void) const ;
  public: GGS_LocatedString synthetizedAttribute_tokenString (void) const ;
  public: GGS_LocatedU_33__32_ synthetizedAttribute_uint_33__32_value (void) const ;


//--- Attribute access
  public: BigSigned attributeValue_bigintValue (void) const ;
  public: utf32 attributeValue_charValue (void) const ;
  public: double attributeValue_floatValue (void) const ;
  public: String attributeValue_tokenString (void) const ;
  public: uint32_t attributeValue_uint_33__32_value (void) const ;


//--- indexing keys
  public: static const uint32_t kIndexing_classDefinition = 0 ;
  public: static const uint32_t kIndexing_enumDefinition = 1 ;
  public: static const uint32_t kIndexing_structDefinition = 2 ;
  public: static const uint32_t kIndexing_mapDefinition = 3 ;
  public: static const uint32_t kIndexing_dictionaryDefinition = 4 ;
  public: static const uint32_t kIndexing_externTypeDefinition = 5 ;
  public: static const uint32_t kIndexing_filewrapperDefinition = 6 ;
  public: static const uint32_t kIndexing_filewrapperReference = 7 ;
  public: static const uint32_t kIndexing_graphDefinition = 8 ;
  public: static const uint32_t kIndexing_classReferencedAsSuperClass = 9 ;
  public: static const uint32_t kIndexing_typeReferenceInConstructor = 10 ;
  public: static const uint32_t kIndexing_typeReferenceInTypeMethod = 11 ;
  public: static const uint32_t kIndexing_routineDefinition = 12 ;
  public: static const uint32_t kIndexing_routineCall = 13 ;
  public: static const uint32_t kIndexing_functionDefinition = 14 ;
  public: static const uint32_t kIndexing_functionCall = 15 ;
  public: static const uint32_t kIndexing_terminalDeclaration = 16 ;
  public: static const uint32_t kIndexing_terminalReference = 17 ;
  public: static const uint32_t kIndexing_ruleDefinition = 18 ;
  public: static const uint32_t kIndexing_ruleReference = 19 ;
  public: static const uint32_t kIndexing_abstractExtensionSetterDefinition = 20 ;
  public: static const uint32_t kIndexing_typeReferenceAbstractExtensionSetter = 21 ;
  public: static const uint32_t kIndexing_overrideabstractExtensionSetterDefinition = 22 ;
  public: static const uint32_t kIndexing_extensionSetterDefinition = 23 ;
  public: static const uint32_t kIndexing_typeReferenceExtensionSetter = 24 ;
  public: static const uint32_t kIndexing_overrideExtensionSetterDefinition = 25 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideExtensionSetterDefinition = 26 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideAbstractExtensionSetter = 27 ;
  public: static const uint32_t kIndexing_abstractExtensionMethodDefinition = 28 ;
  public: static const uint32_t kIndexing_typeReferenceAbstractExtensionMethod = 29 ;
  public: static const uint32_t kIndexing_overrideAbstractExtensionMethodDefinition = 30 ;
  public: static const uint32_t kIndexing_extensionMethodDefinition = 31 ;
  public: static const uint32_t kIndexing_typeReferenceExtensionMethod = 32 ;
  public: static const uint32_t kIndexing_overrideExtensionMethodDefinition = 33 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideExtensionMethodDefinition = 34 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideAbstractExtensionMethod = 35 ;
  public: static const uint32_t kIndexing_abstractExtensionGetterDefinition = 36 ;
  public: static const uint32_t kIndexing_typeReferenceAbstractExtensionGetter = 37 ;
  public: static const uint32_t kIndexing_overrideAbstractExtensionGetterDefinition = 38 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideAbstractExtensionGetter = 39 ;
  public: static const uint32_t kIndexing_extensionGetterDefinition = 40 ;
  public: static const uint32_t kIndexing_typeReferenceExtensionGetter = 41 ;
  public: static const uint32_t kIndexing_overrideExtensionGetterDefinition = 42 ;
  public: static const uint32_t kIndexing_typeReferenceOverrideExtensionGetter = 43 ;
  public: static const uint32_t kIndexing_optionComponentDefinition = 44 ;
  public: static const uint32_t kIndexing_optionComponentReference = 45 ;
  public: static const uint32_t kIndexing_grammarComponentDefinition = 46 ;
  public: static const uint32_t kIndexing_grammarComponentReference = 47 ;
  public: static const uint32_t kIndexing_indexingNameDefinition = 48 ;
  public: static const uint32_t kIndexing_indexingNameReference = 49 ;

//--- Parse lexical token
  protected: void internalParseLexicalToken (cTokenFor_galgasScanner_34_ & token) ;
  protected: virtual bool parseLexicalToken (void) override ;

//--- Get terminal message
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;

//--- Get terminal count
  public: virtual int32_t terminalVocabularyCount (void) const override { return 176 ; }

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;

//--- Enter Token
  protected: void enterToken (cTokenFor_galgasScanner_34_ & ioToken) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;
} ;

