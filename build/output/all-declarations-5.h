#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-4.h"


//--------------------------------------------------------------------------------------------------
//   Abstract extension func @SemanticDeclarationAST.keyRepresentation
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_keyRepresentation (const class cPtr_SemanticDeclarationAST * inObject,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationAST.addAssociatedElement
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addAssociatedElement (class cPtr_SemanticDeclarationAST * inObject,
                                               class GGS_GalgasDeclarationAST & io__5F_ioDeclarations,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Galgas3SyntaxExtensionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ (const class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ (const DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ & operator = (const DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Galgas_33_SyntaxExtensionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Galgas_33_SyntaxExtensionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ (const class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ (const UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ & operator = (const UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Galgas_33_SyntaxExtensionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Galgas_33_SyntaxExtensionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_Galgas_33_SyntaxExtensionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inSource) ;
  public: GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & operator = (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ ;
 friend class DownEnumerator__5B_Galgas_33_SyntaxExtensionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Galgas_33_SyntaxExtensionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ add_operation (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Galgas_33_SyntaxExtensionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Galgas_33_SyntaxExtensionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Galgas_33_SyntaxExtensionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Galgas_33_SyntaxExtensionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Galgas_33_SyntaxExtensionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Galgas_33_SyntaxExtensionAST getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_Galgas_33_SyntaxExtensionAST getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Galgas_33_SyntaxExtensionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_Galgas_33_SyntaxExtensionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Galgas3SyntaxExtensionAST]? optional
//--------------------------------------------------------------------------------------------------

class GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ {
//--------------------------------- Private property
  private: GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ (const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inSource) ;

//--------------------------------- nil initializer
  public: static GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ unwrappedValue (void) const {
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
// Phase 1: @_5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ dictionary
//--------------------------------------------------------------------------------------------------

class Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ final {
  public : GGS_String mProperty_key ;
  public : GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ mProperty_value ;

  public: Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (void) :
  mProperty_key (),
  mProperty_value () {
  }

  public: Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const GGS_String & inKey,
                                                                       const GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & inValue) :
  mProperty_key (inKey),
  mProperty_value (inValue) {
  }

  public: Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inSource) :
  mProperty_key (inSource.mProperty_key),
  mProperty_value (inSource.mProperty_value) {
  }

  public: Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & operator = (const Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inSource) {
    mProperty_key = inSource.mProperty_key ;
    mProperty_value = inSource.mProperty_value ;
    return *this ;
  }

} ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ final {
  public: DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const class GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inOperand) ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;

  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ current_value (UNUSED_LOCATION_ARGS) const ;


//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ &) = delete ;
  private: DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & operator = (const DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ final {
  public: UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const class GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inOperand)  ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: class GGS_String current_key (UNUSED_LOCATION_ARGS) const ;
  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ current_value (UNUSED_LOCATION_ARGS) const ;
//--- Private properties
  private: GenericArray <SharedGenericPtrWithValueSemantics <Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_>> mArray ;
  private: int32_t mIndex ;

//--- No copy
  private: UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (const UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ &) = delete ;
  private: UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & operator = (const UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ final : public GenericDictionary <GGS_String, Node__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_> {

//--------------------------------- Virtual destructor
  public: virtual ~ GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ (void) = default ;

//--------------------------------- Build
  protected: static GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ buildEmptyDictionary (LOCATION_ARGS) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ init (Compiler * inCompiler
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
  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D__3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ readSubscript__3F__3F_default (const class GGS_String & in0,
                                                                                        const class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ & in1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ readSubscript__3F_unwrap (const class GGS_String & in0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_String in0,
                                    const class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

  public: void writeSubscript__3F_unique (const class GGS_String in0,
                                          const class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ inValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Friend
  friend class UpEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ ;
  friend class DownEnumerator__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxExtensions struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxExtensions final {
//--------------------------------- Properties
  public: GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ mProperty_dictionary ;
  public: inline GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ readProperty_dictionary (void) const {
    return mProperty_dictionary ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxExtensions (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDictionary (const GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_dictionary = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxExtensions (const GGS__5B_String_3A__5B_Galgas_33_SyntaxExtensionAST_5D__5D_ & in_dictionary) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxExtensions (const GGS_SyntaxExtensions & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxExtensions & operator = (const GGS_SyntaxExtensions & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxExtensions init (Compiler * inCompiler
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
// Phase 1: @GalgasDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_GalgasDeclarationAST final {
//--------------------------------- Properties
  public: GGS__5B_SemanticDeclarationAST_5D_ mProperty_mDeclarationList ;
  public: inline GGS__5B_SemanticDeclarationAST_5D_ readProperty_mDeclarationList (void) const {
    return mProperty_mDeclarationList ;
  }

  public: GGS_StringSet mProperty_implicitTypeDeclarationSet ;
  public: inline GGS_StringSet readProperty_implicitTypeDeclarationSet (void) const {
    return mProperty_implicitTypeDeclarationSet ;
  }

  public: GGS__5B_SyntaxComponentAST_5D_ mProperty_mSyntaxComponentList ;
  public: inline GGS__5B_SyntaxComponentAST_5D_ readProperty_mSyntaxComponentList (void) const {
    return mProperty_mSyntaxComponentList ;
  }

  public: GGS_SyntaxExtensions mProperty_mSyntaxExtensions ;
  public: inline GGS_SyntaxExtensions readProperty_mSyntaxExtensions (void) const {
    return mProperty_mSyntaxExtensions ;
  }

  public: GGS__5B_GalgasGUIComponentAST_5D_ mProperty_mGUIComponentList ;
  public: inline GGS__5B_GalgasGUIComponentAST_5D_ readProperty_mGUIComponentList (void) const {
    return mProperty_mGUIComponentList ;
  }

  public: GGS__5B_PrologueEpilogueAST_5D_ mProperty_mPrologueDeclarationList ;
  public: inline GGS__5B_PrologueEpilogueAST_5D_ readProperty_mPrologueDeclarationList (void) const {
    return mProperty_mPrologueDeclarationList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GalgasDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMDeclarationList (const GGS__5B_SemanticDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclarationList = inValue ;
  }

  public: inline void setter_setImplicitTypeDeclarationSet (const GGS_StringSet & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_implicitTypeDeclarationSet = inValue ;
  }

  public: inline void setter_setMSyntaxComponentList (const GGS__5B_SyntaxComponentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentList = inValue ;
  }

  public: inline void setter_setMSyntaxExtensions (const GGS_SyntaxExtensions & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxExtensions = inValue ;
  }

  public: inline void setter_setMGUIComponentList (const GGS__5B_GalgasGUIComponentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGUIComponentList = inValue ;
  }

  public: inline void setter_setMPrologueDeclarationList (const GGS__5B_PrologueEpilogueAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPrologueDeclarationList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GalgasDeclarationAST (const GGS__5B_SemanticDeclarationAST_5D_ & in_mDeclarationList,
                                    const GGS_StringSet & in_implicitTypeDeclarationSet,
                                    const GGS__5B_SyntaxComponentAST_5D_ & in_mSyntaxComponentList,
                                    const GGS_SyntaxExtensions & in_mSyntaxExtensions,
                                    const GGS__5B_GalgasGUIComponentAST_5D_ & in_mGUIComponentList,
                                    const GGS__5B_PrologueEpilogueAST_5D_ & in_mPrologueDeclarationList) ;

//--------------------------------- Copy constructor
  public: GGS_GalgasDeclarationAST (const GGS_GalgasDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GalgasDeclarationAST & operator = (const GGS_GalgasDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GalgasDeclarationAST init (Compiler * inCompiler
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
//   enum @OverrideKind (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_OverrideKind final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_selectOverrideFirstBranch = 1,
    enum_selectOverrideNextBranches = 2,
    enum_repeatOverride = 3
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_OverrideKind (void) ;
  
//--------------------------------- Handle copy
  public: GGS_OverrideKind (const GGS_OverrideKind & inSource) ;
  public: GGS_OverrideKind & operator = (const GGS_OverrideKind & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_OverrideKind (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ getOptional_selectOverrideFirstBranch (void) const ;
  public: void getAssociatedValuesFor_selectOverrideFirstBranch (class GGS_CurrentVarManager & out_savedManager) const ;

  public: class GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ getOptional_selectOverrideNextBranches (void) const ;
  public: void getAssociatedValuesFor_selectOverrideNextBranches (class GGS_CurrentVarManager & out_savedManager,
                                                                  class GGS_CurrentVarManager & out_referenceManager) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_OverrideKind class_func_repeatOverride (LOCATION_ARGS) ;

  public: static class GGS_OverrideKind class_func_selectOverrideFirstBranch (const class GGS_CurrentVarManager & inOperand0
                                                                              COMMA_LOCATION_ARGS) ;

  public: static class GGS_OverrideKind class_func_selectOverrideNextBranches (const class GGS_CurrentVarManager & inOperand0,
                                                                               const class GGS_CurrentVarManager & inOperand1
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
// Phase 1: @OverrideKind_selectOverrideFirstBranch struct
//--------------------------------------------------------------------------------------------------

class GGS_OverrideKind_5F_selectOverrideFirstBranch final {
//--------------------------------- Properties
  public: GGS_CurrentVarManager mProperty_savedManager ;
  public: inline GGS_CurrentVarManager readProperty_savedManager (void) const {
    return mProperty_savedManager ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_OverrideKind_5F_selectOverrideFirstBranch (void) ;

//--------------------------------- Property setters
  public: inline void setter_setSavedManager (const GGS_CurrentVarManager & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_savedManager = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_OverrideKind_5F_selectOverrideFirstBranch (const GGS_CurrentVarManager & in_savedManager) ;

//--------------------------------- Copy constructor
  public: GGS_OverrideKind_5F_selectOverrideFirstBranch (const GGS_OverrideKind_5F_selectOverrideFirstBranch & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_OverrideKind_5F_selectOverrideFirstBranch & operator = (const GGS_OverrideKind_5F_selectOverrideFirstBranch & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverrideKind_5F_selectOverrideFirstBranch init_21_ (const class GGS_CurrentVarManager & inOperand0,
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
// Phase 1: OverrideKind_selectOverrideFirstBranch? optional
//--------------------------------------------------------------------------------------------------

class GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ {
//--------------------------------- Private property
  private: GGS_OverrideKind_5F_selectOverrideFirstBranch mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ (const GGS_OverrideKind_5F_selectOverrideFirstBranch & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_OverrideKind_5F_selectOverrideFirstBranch_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_OverrideKind_5F_selectOverrideFirstBranch unwrappedValue (void) const {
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
// Phase 1: @OverrideKind_selectOverrideNextBranches struct
//--------------------------------------------------------------------------------------------------

class GGS_OverrideKind_5F_selectOverrideNextBranches final {
//--------------------------------- Properties
  public: GGS_CurrentVarManager mProperty_savedManager ;
  public: inline GGS_CurrentVarManager readProperty_savedManager (void) const {
    return mProperty_savedManager ;
  }

  public: GGS_CurrentVarManager mProperty_referenceManager ;
  public: inline GGS_CurrentVarManager readProperty_referenceManager (void) const {
    return mProperty_referenceManager ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_OverrideKind_5F_selectOverrideNextBranches (void) ;

//--------------------------------- Property setters
  public: inline void setter_setSavedManager (const GGS_CurrentVarManager & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_savedManager = inValue ;
  }

  public: inline void setter_setReferenceManager (const GGS_CurrentVarManager & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_referenceManager = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_OverrideKind_5F_selectOverrideNextBranches (const GGS_CurrentVarManager & in_savedManager,
                                                          const GGS_CurrentVarManager & in_referenceManager) ;

//--------------------------------- Copy constructor
  public: GGS_OverrideKind_5F_selectOverrideNextBranches (const GGS_OverrideKind_5F_selectOverrideNextBranches & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_OverrideKind_5F_selectOverrideNextBranches & operator = (const GGS_OverrideKind_5F_selectOverrideNextBranches & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverrideKind_5F_selectOverrideNextBranches init_21__21_ (const class GGS_CurrentVarManager & inOperand0,
                                                                              const class GGS_CurrentVarManager & inOperand1,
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
// Phase 1: OverrideKind_selectOverrideNextBranches? optional
//--------------------------------------------------------------------------------------------------

class GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ {
//--------------------------------- Private property
  private: GGS_OverrideKind_5F_selectOverrideNextBranches mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ (const GGS_OverrideKind_5F_selectOverrideNextBranches & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_OverrideKind_5F_selectOverrideNextBranches_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_OverrideKind_5F_selectOverrideNextBranches unwrappedValue (void) const {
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
// Phase 1: optionset @LocalVariableAttributes
//--------------------------------------------------------------------------------------------------

class GGS_LocalVariableAttributes final {
//--------------------------------- Properties
  private: uint64_t mFlags ;
  private: bool mIsValid ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_LocalVariableAttributes (void) ;

//--------------------------------- Private constructor
  private: GGS_LocalVariableAttributes (const uint64_t inFlags) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVariableAttributes init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_LocalVariableAttributes class_func_acceptInitializedStateAsFinalState (LOCATION_ARGS) ;

  public: static class GGS_LocalVariableAttributes class_func_acceptReadStateAsFinalState (LOCATION_ARGS) ;

  public: static class GGS_LocalVariableAttributes class_func_rejectDeclaredStateAsFinalState (LOCATION_ARGS) ;

  public: static class GGS_LocalVariableAttributes class_func_rejectWriteInInitializedAndReadStates (LOCATION_ARGS) ;

  public: static class GGS_LocalVariableAttributes class_func_suggestDeclareUnusedParameterAsUnused (LOCATION_ARGS) ;

  public: static class GGS_LocalVariableAttributes class_func_warnsOnAnyAcces (LOCATION_ARGS) ;

//--------------------------------- &= operator
  public: void andAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- |= operator
  public: void orAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- ^= operator
  public: void xorAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_LocalVariableAttributes inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_LocalVariableAttributes operator_and (const GGS_LocalVariableAttributes & inOperand
                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_LocalVariableAttributes operator_or (const GGS_LocalVariableAttributes & inOperand
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_LocalVariableAttributes operator_xor (const GGS_LocalVariableAttributes & inOperand
                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_LocalVariableAttributes operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_LocalVariableAttributes subtract_operation (const GGS_LocalVariableAttributes & inOperand,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_LocalVariableAttributes & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @LocalVarValuation (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_LocalVarValuation final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_invalid = 1,
    enum_declared = 2,
    enum_initialized = 3,
    enum_read = 4,
    enum_mutated = 5
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_LocalVarValuation (void) ;
  
//--------------------------------- Handle copy
  public: GGS_LocalVarValuation (const GGS_LocalVarValuation & inSource) ;
  public: GGS_LocalVarValuation & operator = (const GGS_LocalVarValuation & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_LocalVarValuation (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_LocalVarValuation_5F_declared_3F_ getOptional_declared (void) const ;
  public: void getAssociatedValuesFor_declared (class GGS_Bool & out_usedInSubscope) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_LocalVarValuation class_func_declared (const class GGS_Bool & inOperand0
                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_LocalVarValuation class_func_initialized (LOCATION_ARGS) ;

  public: static class GGS_LocalVarValuation class_func_invalid (LOCATION_ARGS) ;

  public: static class GGS_LocalVarValuation class_func_mutated (LOCATION_ARGS) ;

  public: static class GGS_LocalVarValuation class_func_read (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVarValuation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalVarValuation_declared struct
//--------------------------------------------------------------------------------------------------

class GGS_LocalVarValuation_5F_declared final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_usedInSubscope ;
  public: inline GGS_Bool readProperty_usedInSubscope (void) const {
    return mProperty_usedInSubscope ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocalVarValuation_5F_declared (void) ;

//--------------------------------- Property setters
  public: inline void setter_setUsedInSubscope (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_usedInSubscope = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocalVarValuation_5F_declared (const GGS_Bool & in_usedInSubscope) ;

//--------------------------------- Copy constructor
  public: GGS_LocalVarValuation_5F_declared (const GGS_LocalVarValuation_5F_declared & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocalVarValuation_5F_declared & operator = (const GGS_LocalVarValuation_5F_declared & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVarValuation_5F_declared init_21_ (const class GGS_Bool & inOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVarValuation_5F_declared & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: LocalVarValuation_declared? optional
//--------------------------------------------------------------------------------------------------

class GGS_LocalVarValuation_5F_declared_3F_ {
//--------------------------------- Private property
  private: GGS_LocalVarValuation_5F_declared mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LocalVarValuation_5F_declared_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LocalVarValuation_5F_declared_3F_ (const GGS_LocalVarValuation_5F_declared & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LocalVarValuation_5F_declared_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LocalVarValuation_5F_declared unwrappedValue (void) const {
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

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVarValuation_5F_declared_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ScopeLocalVarMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ScopeLocalVarMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mType (void) const {
    return mProperty_mType ;
  }

  public: GGS_String mProperty_mCppName ;
  public: inline GGS_String readProperty_mCppName (void) const {
    return mProperty_mCppName ;
  }

  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: inline GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const {
    return mProperty_mNameForCheckingFormalParameterUsing ;
  }

  public: GGS_LocalVariableAttributes mProperty_mAttributes ;
  public: inline GGS_LocalVariableAttributes readProperty_mAttributes (void) const {
    return mProperty_mAttributes ;
  }

  public: GGS_LocalVarValuation mProperty_mState ;
  public: inline GGS_LocalVarValuation readProperty_mState (void) const {
    return mProperty_mState ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ScopeLocalVarMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mType = inValue ;
  }

  public: inline void setter_setMCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCppName = inValue ;
  }

  public: inline void setter_setMNameForCheckingFormalParameterUsing (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNameForCheckingFormalParameterUsing = inValue ;
  }

  public: inline void setter_setMAttributes (const GGS_LocalVariableAttributes & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAttributes = inValue ;
  }

  public: inline void setter_setMState (const GGS_LocalVarValuation & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mState = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ScopeLocalVarMap_5F_element (const GGS_LocatedString & in_lkey,
                                           const GGS_UnifiedTypeMapEntry & in_mType,
                                           const GGS_String & in_mCppName,
                                           const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                           const GGS_LocalVariableAttributes & in_mAttributes,
                                           const GGS_LocalVarValuation & in_mState) ;

//--------------------------------- Copy constructor
  public: GGS_ScopeLocalVarMap_5F_element (const GGS_ScopeLocalVarMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ScopeLocalVarMap_5F_element & operator = (const GGS_ScopeLocalVarMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ScopeLocalVarMap_5F_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                               const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                               const class GGS_String & inOperand2,
                                                                               const class GGS_String & inOperand3,
                                                                               const class GGS_LocalVariableAttributes & inOperand4,
                                                                               const class GGS_LocalVarValuation & inOperand5,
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
// Phase 1: ScopeLocalVarMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ScopeLocalVarMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ScopeLocalVarMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ScopeLocalVarMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ScopeLocalVarMap_5F_element_3F_ (const GGS_ScopeLocalVarMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ScopeLocalVarMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ScopeLocalVarMap_5F_element unwrappedValue (void) const {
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
//   Extension mutating proc @[ScopeLocalVarMap].neutralAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_neutralAccess (class GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                    const class GGS_LocatedString constin_inVarName,
                                    const class GGS_U_33__32_ constin_inIndex,
                                    class GGS_UnifiedTypeMapEntry & out_outType,
                                    class GGS_String & out_outCppName,
                                    class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @[ScopeLocalVarMap].writeAccessInSubMap
//--------------------------------------------------------------------------------------------------

void extensionSetter_writeAccessInSubMap (class GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          const class GGS_U_33__32_ constin_inIndex,
                                          class GGS_UnifiedTypeMapEntry & out_outType,
                                          class GGS_String & out_outCppName,
                                          class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarValuation.writeTransition
//--------------------------------------------------------------------------------------------------

void extensionSetter_writeTransition (class GGS_LocalVarValuation & ioObject,
                                      const class GGS_LocatedString constin_inVarName,
                                      const class GGS_Bool constin_inOverridenMap,
                                      const class GGS_LocalVariableAttributes constin_inAttributes,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @[ScopeLocalVarMap].readAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_readAccess (class GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                 const class GGS_LocatedString constin_inVarName,
                                 const class GGS_U_33__32_ constin_inIndex,
                                 class GGS_UnifiedTypeMapEntry & out_outType,
                                 class GGS_String & out_outCppName,
                                 class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarValuation.readTransition
//--------------------------------------------------------------------------------------------------

void extensionSetter_readTransition (class GGS_LocalVarValuation & ioObject,
                                     const class GGS_LocatedString constin_inVarName,
                                     const class GGS_LocalVariableAttributes constin_inAttributes,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @[ScopeLocalVarMap].readWriteAccess
//--------------------------------------------------------------------------------------------------

void extensionSetter_readWriteAccess (class GGS__5B_ScopeLocalVarMap_5D_ & ioObject,
                                      const class GGS_LocatedString constin_inVarName,
                                      const class GGS_U_33__32_ constin_inIndex,
                                      class GGS_UnifiedTypeMapEntry & out_outType,
                                      class GGS_String & out_outCppName,
                                      class GGS_String & out_outNameForCheckingFormalParameterUsing,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarValuation.readWriteTransition
//--------------------------------------------------------------------------------------------------

void extensionSetter_readWriteTransition (class GGS_LocalVarValuation & ioObject,
                                          const class GGS_LocatedString constin_inVarName,
                                          const class GGS_Bool constin_inOverridenMap,
                                          const class GGS_LocalVariableAttributes constin_inAttributes,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.checkFinalState
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkFinalState (const class GGS_LocalVarValuation inObject,
                                      const class GGS_LocatedString constin_inVarName,
                                      const class GGS_LocalVariableAttributes constin_inAttributes,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ScopeLocalVarMap.checkFinalStates
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkFinalStates (const class GGS_ScopeLocalVarMap inObject,
                                       const class GGS_Location constin__5F_inErrorLocation,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @LocalVarValuation.combineValuationWith
//--------------------------------------------------------------------------------------------------

void extensionMethod_combineValuationWith (const class GGS_LocalVarValuation inObject,
                                           const class GGS_LocalVarValuation constin_inOther,
                                           class GGS_LocalVarValuation & out_outResult,
                                           class GGS_String & io__5F_ioErrorMessage,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @ScopeLocalVarMap.combineMapWith
//--------------------------------------------------------------------------------------------------

void extensionSetter_combineMapWith (class GGS_ScopeLocalVarMap & ioObject,
                                     const class GGS_ScopeLocalVarMap constin_inOtherMap,
                                     class GGS_String & io_ioErrorMessage,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalExplicitRuleAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalExplicitRuleAST : public GGS_AbstractLexicalRuleAST {
//--------------------------------- Default constructor
  public: GGS_LexicalExplicitRuleAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalExplicitRuleAST (const class cPtr_LexicalExplicitRuleAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LexicalExpressionAST readProperty_mLexicalRuleExpression (void) const ;

  public: class GGS__5B_LexicalInstructionAST_5D_ readProperty_mInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalExplicitRuleAST init_21__21_ (const class GGS_LexicalExpressionAST & inOperand0,
                                                          const class GGS__5B_LexicalInstructionAST_5D_ & inOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalExplicitRuleAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalExplicitRuleAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalExplicitRuleAST : public cPtr_AbstractLexicalRuleAST {

//--------------------------------- Initializers
  public: void LexicalExplicitRuleAST_init_21__21_ (const class GGS_LexicalExpressionAST & inOperand0,
                                                    const class GGS__5B_LexicalInstructionAST_5D_ & inOperand1,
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
  public: GGS_LexicalExpressionAST mProperty_mLexicalRuleExpression ;
  public: GGS__5B_LexicalInstructionAST_5D_ mProperty_mInstructionList ;


//--- Default constructor
  public: cPtr_LexicalExplicitRuleAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalExplicitRuleAST (const GGS_LexicalExpressionAST & in_mLexicalRuleExpression,
                                       const GGS__5B_LexicalInstructionAST_5D_ & in_mInstructionList,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalExplicitRuleAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @Type reference class
//--------------------------------------------------------------------------------------------------

class GGS_Type : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_Type (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Type (const class cPtr_Type * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_typeName (void) const ;

  public: class GGS_Bool readProperty_isPredefined (void) const ;

  public: class GGS_Bool readProperty_isConcrete (void) const ;

  public: class GGS_Bool readProperty_isFinal (void) const ;

  public: class GGS_Type_3F_ readProperty_superType (void) const ;
  public: void setProperty_superType (const GGS_Type_3F_ & inValue) ;

  public: class GGS_TypeKindEnum readProperty_typeKind (void) const ;

  public: class GGS_ConstantIndexMap readProperty_enumConstantMap (void) const ;
  public: void setProperty_enumConstantMap (const GGS_ConstantIndexMap & inValue) ;

  public: class GGS_Bool readProperty_supportArrayLiteral (void) const ;
  public: void setProperty_supportArrayLiteral (const GGS_Bool & inValue) ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_allTypedPropertyList (void) const ;
  public: void setProperty_allTypedPropertyList (const GGS__5B_TypedProperty_5D_ & inValue) ;

  public: class GGS_PropertyMap readProperty_propertyMap (void) const ;
  public: void setProperty_propertyMap (const GGS_PropertyMap & inValue) ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_currentTypedPropertyList (void) const ;
  public: void setProperty_currentTypedPropertyList (const GGS__5B_TypedProperty_5D_ & inValue) ;

  public: class GGS_InitializerMap readProperty_initializerMap (void) const ;
  public: void setProperty_initializerMap (const GGS_InitializerMap & inValue) ;

  public: class GGS_ClassFunctionMap readProperty_classFunctionMap (void) const ;
  public: void setProperty_classFunctionMap (const GGS_ClassFunctionMap & inValue) ;

  public: class GGS_GetterMap readProperty_getterMap (void) const ;
  public: void setProperty_getterMap (const GGS_GetterMap & inValue) ;

  public: class GGS_SetterMap readProperty_setterMap (void) const ;
  public: void setProperty_setterMap (const GGS_SetterMap & inValue) ;

  public: class GGS_InstanceMethodMap readProperty_instanceMethodMap (void) const ;
  public: void setProperty_instanceMethodMap (const GGS_InstanceMethodMap & inValue) ;

  public: class GGS_ClassMethodMap readProperty_classMethodMap (void) const ;
  public: void setProperty_classMethodMap (const GGS_ClassMethodMap & inValue) ;

  public: class GGS_Type_3F_ readProperty_unwrappedType (void) const ;
  public: void setProperty_unwrappedType (const GGS_Type_3F_ & inValue) ;

  public: class GGS_ReadSubscriptMap readProperty_readSubscriptMap (void) const ;
  public: void setProperty_readSubscriptMap (const GGS_ReadSubscriptMap & inValue) ;

  public: class GGS_WriteSubscriptMap readProperty_writeSubscriptMap (void) const ;
  public: void setProperty_writeSubscriptMap (const GGS_WriteSubscriptMap & inValue) ;

  public: class GGS__5B_EnumerationDescriptor_5D_ readProperty_enumerationDescriptorList (void) const ;
  public: void setProperty_enumerationDescriptorList (const GGS__5B_EnumerationDescriptor_5D_ & inValue) ;

  public: class GGS_TypeFeatures readProperty_features (void) const ;
  public: void setProperty_features (const GGS_TypeFeatures & inValue) ;

  public: class GGS_Bool readProperty_generateHeaderInSeparateFile (void) const ;

  public: class GGS_Type_3F_ readProperty_typeForEnumeratedElement (void) const ;
  public: void setProperty_typeForEnumeratedElement (const GGS_Type_3F_ & inValue) ;

  public: class GGS_String readProperty_headerFileName (void) const ;

  public: class GGS_HeaderKind readProperty_headerKind (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Type init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (const class GGS_LocatedString & inOperand0,
                                                                                                                                                                 const class GGS_Bool & inOperand1,
                                                                                                                                                                 const class GGS_Bool & inOperand2,
                                                                                                                                                                 const class GGS_Bool & inOperand3,
                                                                                                                                                                 const class GGS_TypeKindEnum & inOperand4,
                                                                                                                                                                 const class GGS_Bool & inOperand5,
                                                                                                                                                                 const class GGS_String & inOperand6,
                                                                                                                                                                 const class GGS_HeaderKind & inOperand7,
                                                                                                                                                                 Compiler * inCompiler
                                                                                                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Type & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InternalTypeMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_InternalTypeMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_Type mProperty_mType ;
  public: inline GGS_Type readProperty_mType (void) const {
    return mProperty_mType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InternalTypeMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMType (const GGS_Type & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InternalTypeMap_5F_element (const GGS_LocatedString & in_lkey,
                                          const GGS_Type & in_mType) ;

//--------------------------------- Copy constructor
  public: GGS_InternalTypeMap_5F_element (const GGS_InternalTypeMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InternalTypeMap_5F_element & operator = (const GGS_InternalTypeMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InternalTypeMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_Type & inOperand1,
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
// Phase 1: InternalTypeMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_InternalTypeMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_InternalTypeMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_InternalTypeMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_InternalTypeMap_5F_element_3F_ (const GGS_InternalTypeMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_InternalTypeMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_InternalTypeMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @InternalTypeMapEx_element struct
//--------------------------------------------------------------------------------------------------

class GGS_InternalTypeMapEx_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_UnifiedTypeMapElementClass mProperty_mElement ;
  public: inline GGS_UnifiedTypeMapElementClass readProperty_mElement (void) const {
    return mProperty_mElement ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InternalTypeMapEx_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMElement (const GGS_UnifiedTypeMapElementClass & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mElement = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InternalTypeMapEx_5F_element (const GGS_LocatedString & in_lkey,
                                            const GGS_UnifiedTypeMapElementClass & in_mElement) ;

//--------------------------------- Copy constructor
  public: GGS_InternalTypeMapEx_5F_element (const GGS_InternalTypeMapEx_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InternalTypeMapEx_5F_element & operator = (const GGS_InternalTypeMapEx_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InternalTypeMapEx_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                const class GGS_UnifiedTypeMapElementClass & inOperand1,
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
// Phase 1: InternalTypeMapEx_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_InternalTypeMapEx_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_InternalTypeMapEx_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_InternalTypeMapEx_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_InternalTypeMapEx_5F_element_3F_ (const GGS_InternalTypeMapEx_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_InternalTypeMapEx_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_InternalTypeMapEx_5F_element unwrappedValue (void) const {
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
//   enum @TypeDefinition (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_TypeDefinition final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_unsolved = 1,
    enum_solved = 2
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_TypeDefinition (void) ;
  
//--------------------------------- Handle copy
  public: GGS_TypeDefinition (const GGS_TypeDefinition & inSource) ;
  public: GGS_TypeDefinition & operator = (const GGS_TypeDefinition & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_TypeDefinition (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_TypeDefinition_5F_solved_3F_ getOptional_solved (void) const ;
  public: void getAssociatedValuesFor_solved (class GGS_UnifiedTypeDefinition & out_definition) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_TypeDefinition class_func_solved (const class GGS_UnifiedTypeDefinition & inOperand0
                                                             COMMA_LOCATION_ARGS) ;

  public: static class GGS_TypeDefinition class_func_unsolved (LOCATION_ARGS) ;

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
// Phase 1: @TypeDefinition_solved struct
//--------------------------------------------------------------------------------------------------

class GGS_TypeDefinition_5F_solved final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeDefinition mProperty_definition ;
  public: inline GGS_UnifiedTypeDefinition readProperty_definition (void) const {
    return mProperty_definition ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TypeDefinition_5F_solved (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDefinition (const GGS_UnifiedTypeDefinition & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_definition = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TypeDefinition_5F_solved (const GGS_UnifiedTypeDefinition & in_definition) ;

//--------------------------------- Copy constructor
  public: GGS_TypeDefinition_5F_solved (const GGS_TypeDefinition_5F_solved & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TypeDefinition_5F_solved & operator = (const GGS_TypeDefinition_5F_solved & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TypeDefinition_5F_solved init_21_ (const class GGS_UnifiedTypeDefinition & inOperand0,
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
// Phase 1: TypeDefinition_solved? optional
//--------------------------------------------------------------------------------------------------

class GGS_TypeDefinition_5F_solved_3F_ {
//--------------------------------- Private property
  private: GGS_TypeDefinition_5F_solved mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_TypeDefinition_5F_solved_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_TypeDefinition_5F_solved_3F_ (const GGS_TypeDefinition_5F_solved & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_TypeDefinition_5F_solved_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_TypeDefinition_5F_solved unwrappedValue (void) const {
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
//  Extension func @UnifiedTypeMapEntry.definition (as function)
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeDefinition extensionGetter_definition (const class GGS_UnifiedTypeMapEntry & inObject,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UnifiedTypeMapElementClass class
//--------------------------------------------------------------------------------------------------

class cPtr_UnifiedTypeMapElementClass : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void UnifiedTypeMapElementClass_init_21_ (const class GGS_TypeDefinition & inOperand0,
                                                    Compiler * inCompiler) ;


//--- Extension func definition
  public: virtual class GGS_UnifiedTypeDefinition getter_definition (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension proc clear
  public: virtual void method_clear (Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_TypeDefinition mProperty_mDefinition ;


//--- Default constructor
  public: cPtr_UnifiedTypeMapElementClass (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UnifiedTypeMapElementClass (const GGS_TypeDefinition & in_mDefinition,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UnifiedTypeMapElementClass" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @UnifiedTypeMapEntry.identifierRepresentation (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_identifierRepresentation (const class GGS_UnifiedTypeMapEntry & inObject,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @UnifiedTypeMapEntry.typeName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_typeName (const class GGS_UnifiedTypeMapEntry & inObject,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @UnifiedTypeMapEntry.baseType (as function)
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMapEntry extensionGetter_baseType (const class GGS_UnifiedTypeMapEntry & inObject,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @UnifiedTypeMapEntry.addHeaderFileName
//--------------------------------------------------------------------------------------------------

void extensionMethod_addHeaderFileName (const class GGS_UnifiedTypeMapEntry inObject,
                                        class GGS_StringSet & io_ioInclusions,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @UnifiedTypeMapEntry.addHeaderFileName1
//--------------------------------------------------------------------------------------------------

void extensionMethod_addHeaderFileName_31_ (const class GGS_UnifiedTypeMapEntry inObject,
                                            class GGS_StringSet & io_ioInclusions,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [AcceptableParameter] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AcceptableParameter_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AcceptableParameter_5D_ (const class GGS__5B_AcceptableParameter_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AcceptableParameter_5D_ (const DownEnumerator__5B_AcceptableParameter_5D_ &) = delete ;
  private: DownEnumerator__5B_AcceptableParameter_5D_ & operator = (const DownEnumerator__5B_AcceptableParameter_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AcceptableParameter current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AcceptableParameter> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AcceptableParameter_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AcceptableParameter_5D_ (const class GGS__5B_AcceptableParameter_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AcceptableParameter_5D_ (const UpEnumerator__5B_AcceptableParameter_5D_ &) = delete ;
  private: UpEnumerator__5B_AcceptableParameter_5D_ & operator = (const UpEnumerator__5B_AcceptableParameter_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AcceptableParameter current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AcceptableParameter> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AcceptableParameter_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_AcceptableParameter> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AcceptableParameter_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AcceptableParameter_5D_ (const GGS__5B_AcceptableParameter_5D_ & inSource) ;
  public: GGS__5B_AcceptableParameter_5D_ & operator = (const GGS__5B_AcceptableParameter_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_AcceptableParameter_5D_ ;
 friend class DownEnumerator__5B_AcceptableParameter_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AcceptableParameter_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AcceptableParameter_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AcceptableParameter & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AcceptableParameter_5D_ add_operation (const GGS__5B_AcceptableParameter_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_AcceptableParameter constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AcceptableParameter constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AcceptableParameter & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AcceptableParameter & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AcceptableParameter & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AcceptableParameter getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_AcceptableParameter getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AcceptableParameter_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AcceptableParameter_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AcceptableParameter_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AcceptableParameter readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_AcceptableParameter inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AcceptableParameter struct
//--------------------------------------------------------------------------------------------------

class GGS_AcceptableParameter final {
//--------------------------------- Properties
  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mRoutineSignature ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mRoutineSignature (void) const {
    return mProperty_mRoutineSignature ;
  }

  public: GGS_Bool mProperty_mIsFilePrivate ;
  public: inline GGS_Bool readProperty_mIsFilePrivate (void) const {
    return mProperty_mIsFilePrivate ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AcceptableParameter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMRoutineSignature (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineSignature = inValue ;
  }

  public: inline void setter_setMIsFilePrivate (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsFilePrivate = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AcceptableParameter (const GGS__5B_FormalParameterSignatureElement_5D_ & in_mRoutineSignature,
                                   const GGS_Bool & in_mIsFilePrivate) ;

//--------------------------------- Copy constructor
  public: GGS_AcceptableParameter (const GGS_AcceptableParameter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AcceptableParameter & operator = (const GGS_AcceptableParameter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AcceptableParameter init_21__21_ (const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand0,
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
// Phase 1: @RoutineArgumentMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_RoutineArgumentMap final {

  public: DownEnumerator_RoutineArgumentMap (const class GGS_RoutineArgumentMap & inMap) ;

  public: ~ DownEnumerator_RoutineArgumentMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mRoutineSignature (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsFilePrivate (LOCATION_ARGS) const ;

  public: class GGS_RoutineArgumentMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_RoutineArgumentMap (const DownEnumerator_RoutineArgumentMap &) = delete ;
  private: DownEnumerator_RoutineArgumentMap & operator = (const DownEnumerator_RoutineArgumentMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_RoutineArgumentMap final {
  public: UpEnumerator_RoutineArgumentMap (const class GGS_RoutineArgumentMap & inMap)  ;

  public: ~ UpEnumerator_RoutineArgumentMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mRoutineSignature (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsFilePrivate (LOCATION_ARGS) const ;
  public: class GGS_RoutineArgumentMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_RoutineArgumentMap (const UpEnumerator_RoutineArgumentMap &) = delete ;
  private: UpEnumerator_RoutineArgumentMap & operator = (const UpEnumerator_RoutineArgumentMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_RoutineArgumentMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_RoutineArgumentMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_RoutineArgumentMap (void) ;

//--- Destructor
  public: ~ GGS_RoutineArgumentMap (void) ;

//--- Handle copy
  public: GGS_RoutineArgumentMap (const GGS_RoutineArgumentMap & inSource) ;
  public: GGS_RoutineArgumentMap & operator = (const GGS_RoutineArgumentMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_RoutineArgumentMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_RoutineArgumentMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutineArgumentMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsFilePrivateForKey (class GGS_Bool constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMRoutineSignatureForKey (class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument1,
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
  public: class GGS_RoutineArgumentMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_RoutineArgumentMap ;
  friend class DownEnumerator_RoutineArgumentMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InternalRoutineMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_InternalRoutineMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_RoutineArgumentMap mProperty_mArgumentMap ;
  public: inline GGS_RoutineArgumentMap readProperty_mArgumentMap (void) const {
    return mProperty_mArgumentMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InternalRoutineMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMArgumentMap (const GGS_RoutineArgumentMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mArgumentMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InternalRoutineMap_5F_element (const GGS_LocatedString & in_lkey,
                                             const GGS_RoutineArgumentMap & in_mArgumentMap) ;

//--------------------------------- Copy constructor
  public: GGS_InternalRoutineMap_5F_element (const GGS_InternalRoutineMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InternalRoutineMap_5F_element & operator = (const GGS_InternalRoutineMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InternalRoutineMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                 const class GGS_RoutineArgumentMap & inOperand1,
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
// Phase 1: InternalRoutineMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_InternalRoutineMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_InternalRoutineMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_InternalRoutineMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_InternalRoutineMap_5F_element_3F_ (const GGS_InternalRoutineMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_InternalRoutineMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_InternalRoutineMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @RoutineArgumentMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_RoutineArgumentMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mRoutineSignature ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mRoutineSignature (void) const {
    return mProperty_mRoutineSignature ;
  }

  public: GGS_Bool mProperty_mIsFilePrivate ;
  public: inline GGS_Bool readProperty_mIsFilePrivate (void) const {
    return mProperty_mIsFilePrivate ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RoutineArgumentMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMRoutineSignature (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineSignature = inValue ;
  }

  public: inline void setter_setMIsFilePrivate (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsFilePrivate = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RoutineArgumentMap_5F_element (const GGS_LocatedString & in_lkey,
                                             const GGS__5B_FormalParameterSignatureElement_5D_ & in_mRoutineSignature,
                                             const GGS_Bool & in_mIsFilePrivate) ;

//--------------------------------- Copy constructor
  public: GGS_RoutineArgumentMap_5F_element (const GGS_RoutineArgumentMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RoutineArgumentMap_5F_element & operator = (const GGS_RoutineArgumentMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutineArgumentMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                     const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand1,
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
// Phase 1: RoutineArgumentMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_RoutineArgumentMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_RoutineArgumentMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_RoutineArgumentMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_RoutineArgumentMap_5F_element_3F_ (const GGS_RoutineArgumentMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_RoutineArgumentMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_RoutineArgumentMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @Galgas3SyntaxExtensionAST struct
//--------------------------------------------------------------------------------------------------

class GGS_Galgas_33_SyntaxExtensionAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSyntaxComponentName ;
  public: inline GGS_LocatedString readProperty_mSyntaxComponentName (void) const {
    return mProperty_mSyntaxComponentName ;
  }

  public: GGS__5B_NonterminalDeclarationAST_5D_ mProperty_mNonterminalDeclarationList ;
  public: inline GGS__5B_NonterminalDeclarationAST_5D_ readProperty_mNonterminalDeclarationList (void) const {
    return mProperty_mNonterminalDeclarationList ;
  }

  public: GGS__5B_SyntaxRuleAST_5D_ mProperty_mRuleList ;
  public: inline GGS__5B_SyntaxRuleAST_5D_ readProperty_mRuleList (void) const {
    return mProperty_mRuleList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_Galgas_33_SyntaxExtensionAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSyntaxComponentName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentName = inValue ;
  }

  public: inline void setter_setMNonterminalDeclarationList (const GGS__5B_NonterminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalDeclarationList = inValue ;
  }

  public: inline void setter_setMRuleList (const GGS__5B_SyntaxRuleAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Galgas_33_SyntaxExtensionAST (const GGS_LocatedString & in_mSyntaxComponentName,
                                            const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                            const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList) ;

//--------------------------------- Copy constructor
  public: GGS_Galgas_33_SyntaxExtensionAST (const GGS_Galgas_33_SyntaxExtensionAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Galgas_33_SyntaxExtensionAST & operator = (const GGS_Galgas_33_SyntaxExtensionAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Galgas_33_SyntaxExtensionAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand1,
                                                                    const class GGS__5B_SyntaxRuleAST_5D_ & inOperand2,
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
//  Extension func @SyntaxExtensions.listForKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS__5B_Galgas_33_SyntaxExtensionAST_5D_ extensionGetter_listForKey (const class GGS_SyntaxExtensions & inObject,
                                                                           const class GGS_String & constinArgument0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticExpressionAST.analyzeSemanticExpression
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSemanticExpression (class cPtr_SemanticExpressionAST * inObject,
                                                    const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                    class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                    const class GGS_UnifiedTypeMapEntry constin_inType,
                                                    const class GGS_AnalysisContext constin_inAnalysisContext,
                                                    class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                    class GGS_LocalVarManager & io_ioVariableMap,
                                                    class GGS_SemanticExpressionForGeneration & out_outExpression,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @FormalArgumentPassingModeAST.string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_string (const class GGS_FormalArgumentPassingModeAST & inObject,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @FormalArgumentPassingModeAST.formalArgumentMessage (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_formalArgumentMessage (const class GGS_FormalArgumentPassingModeAST & inObject,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[FormalParameterAST].keyRepresentation (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_keyRepresentation (const class GGS__5B_FormalParameterAST_5D_ & inObject,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractInputParameter class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractInputParameter : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AbstractInputParameter_init (Compiler * inCompiler) ;


//--- Extension proc analyzeInputParameter
  public: virtual void method_analyzeInputParameter (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LexicalTypeEnum arg_inRequiredLexicalType,
           const class GGS_String arg_inLexicalAttributeName,
           class GGS__5B_TerminalCheckAssignement_5D_ & arg_ioTerminalCheckAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_AbstractInputParameter (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputParameterAnonymousVariable reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputParameterAnonymousVariable : public GGS_AbstractInputParameter {
//--------------------------------- Default constructor
  public: GGS_InputParameterAnonymousVariable (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputParameterAnonymousVariable (const class cPtr_InputParameterAnonymousVariable * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputParameterAnonymousVariable init (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputParameterAnonymousVariable & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputParameterAnonymousVariable class
//--------------------------------------------------------------------------------------------------

class cPtr_InputParameterAnonymousVariable : public cPtr_AbstractInputParameter {

//--------------------------------- Initializers
  public: void InputParameterAnonymousVariable_init (Compiler * inCompiler) ;


//--- Extension proc analyzeInputParameter
  public: virtual void method_analyzeInputParameter (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LexicalTypeEnum arg_inRequiredLexicalType,
           const class GGS_String arg_inLexicalAttributeName,
           class GGS__5B_TerminalCheckAssignement_5D_ & arg_ioTerminalCheckAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_InputParameterAnonymousVariable (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputParameterAnonymousVariable" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputParameterVariable reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputParameterVariable : public GGS_AbstractInputParameter {
//--------------------------------- Default constructor
  public: GGS_InputParameterVariable (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputParameterVariable (const class cPtr_InputParameterVariable * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputParameterVariable init_21_ (const class GGS_LocatedString & inOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputParameterVariable & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputParameterVariable class
//--------------------------------------------------------------------------------------------------

class cPtr_InputParameterVariable : public cPtr_AbstractInputParameter {

//--------------------------------- Initializers
  public: void InputParameterVariable_init_21_ (const class GGS_LocatedString & inOperand0,
                                                Compiler * inCompiler) ;


//--- Extension proc analyzeInputParameter
  public: virtual void method_analyzeInputParameter (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LexicalTypeEnum arg_inRequiredLexicalType,
           const class GGS_String arg_inLexicalAttributeName,
           class GGS__5B_TerminalCheckAssignement_5D_ & arg_ioTerminalCheckAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualParameterName ;


//--- Default constructor
  public: cPtr_InputParameterVariable (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputParameterVariable (const GGS_LocatedString & in_mActualParameterName,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputParameterVariable" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputParameterDeclaredVariable reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputParameterDeclaredVariable : public GGS_AbstractInputParameter {
//--------------------------------- Default constructor
  public: GGS_InputParameterDeclaredVariable (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputParameterDeclaredVariable (const class cPtr_InputParameterDeclaredVariable * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputParameterDeclaredVariable init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS_LocatedString & inOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputParameterDeclaredVariable & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputParameterDeclaredVariable class
//--------------------------------------------------------------------------------------------------

class cPtr_InputParameterDeclaredVariable : public cPtr_AbstractInputParameter {

//--------------------------------- Initializers
  public: void InputParameterDeclaredVariable_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                            const class GGS_LocatedString & inOperand1,
                                                            Compiler * inCompiler) ;


//--- Extension proc analyzeInputParameter
  public: virtual void method_analyzeInputParameter (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LexicalTypeEnum arg_inRequiredLexicalType,
           const class GGS_String arg_inLexicalAttributeName,
           class GGS__5B_TerminalCheckAssignement_5D_ & arg_ioTerminalCheckAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualParameterTypeName ;
  public: GGS_LocatedString mProperty_mActualParameterName ;


//--- Default constructor
  public: cPtr_InputParameterDeclaredVariable (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputParameterDeclaredVariable (const GGS_LocatedString & in_mActualParameterTypeName,
                                               const GGS_LocatedString & in_mActualParameterName,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputParameterDeclaredVariable" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InputParameterDeclaredConstant reference class
//--------------------------------------------------------------------------------------------------

class GGS_InputParameterDeclaredConstant : public GGS_AbstractInputParameter {
//--------------------------------- Default constructor
  public: GGS_InputParameterDeclaredConstant (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InputParameterDeclaredConstant (const class cPtr_InputParameterDeclaredConstant * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InputParameterDeclaredConstant init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS_LocatedString & inOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InputParameterDeclaredConstant & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InputParameterDeclaredConstant class
//--------------------------------------------------------------------------------------------------

class cPtr_InputParameterDeclaredConstant : public cPtr_AbstractInputParameter {

//--------------------------------- Initializers
  public: void InputParameterDeclaredConstant_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                            const class GGS_LocatedString & inOperand1,
                                                            Compiler * inCompiler) ;


//--- Extension proc analyzeInputParameter
  public: virtual void method_analyzeInputParameter (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_LexicalTypeEnum arg_inRequiredLexicalType,
           const class GGS_String arg_inLexicalAttributeName,
           class GGS__5B_TerminalCheckAssignement_5D_ & arg_ioTerminalCheckAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualParameterTypeName ;
  public: GGS_LocatedString mProperty_mActualParameterName ;


//--- Default constructor
  public: cPtr_InputParameterDeclaredConstant (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InputParameterDeclaredConstant (const GGS_LocatedString & in_mActualParameterTypeName,
                                               const GGS_LocatedString & in_mActualParameterName,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InputParameterDeclaredConstant" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SyntaxInstructionAST.analyzeSyntaxInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSyntaxInstruction (class cPtr_SyntaxInstructionAST * inObject,
                                                   const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                   class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                   const class GGS_AnalysisContext constin_inAnalysisContext,
                                                   class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                   const class GGS_Bool constin_inHasTranslateFeature,
                                                   const class GGS_TerminalMap constin_inTerminalMap,
                                                   const class GGS_String constin_inLexiqueName,
                                                   const class GGS_NonterminalMap constin_inNonterminalMap,
                                                   const class GGS_String constin_inComponentName,
                                                   const class GGS_StringSet constin_inIndexNameSet,
                                                   class GGS__5B_SemanticInstructionForGeneration_5D_ & io_ioInstructionListForGeneration,
                                                   class GGS_LocalVarManager & io_ioVariableMap,
                                                   class GGS_U_33__32_ & io_ioSelectMethodCount,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SyntaxInstructionAST.transformInstructionForGrammarAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_transformInstructionForGrammarAnalysis (class cPtr_SyntaxInstructionAST * inObject,
                                                                 class GGS_TerminalSymbolsMapForGrammarAnalysis & io_ioActuallyUsedTerminalSymbolMap,
                                                                 const class GGS_NonTerminalSymbolMapForGrammarAnalysis constin_inNonTerminalSymbolMap,
                                                                 class GGS_U_33__32_ & io_ioAddedNonTerminalIndex,
                                                                 class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & io_ioSyntaxInstructionList,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonTerminalSymbolMapForGrammarAnalysis map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis final {

  public: DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis (const class GGS_NonTerminalSymbolMapForGrammarAnalysis & inMap) ;

  public: ~ DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mNonTerminalIndex (LOCATION_ARGS) const ;

  public: class GGS_NonterminalSymbolLabelMapForGrammarAnalysis current_mNonterminalSymbolParametersMap (LOCATION_ARGS) const ;

  public: class GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis (const DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis &) = delete ;
  private: DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis & operator = (const DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis final {
  public: UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis (const class GGS_NonTerminalSymbolMapForGrammarAnalysis & inMap)  ;

  public: ~ UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mNonTerminalIndex (LOCATION_ARGS) const ;
  public: class GGS_NonterminalSymbolLabelMapForGrammarAnalysis current_mNonterminalSymbolParametersMap (LOCATION_ARGS) const ;
  public: class GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis (const UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis &) = delete ;
  private: UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis & operator = (const UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalSymbolMapForGrammarAnalysis final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis (void) ;

//--- Destructor
  public: ~ GGS_NonTerminalSymbolMapForGrammarAnalysis (void) ;

//--- Handle copy
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis (const GGS_NonTerminalSymbolMapForGrammarAnalysis & inSource) ;
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis & operator = (const GGS_NonTerminalSymbolMapForGrammarAnalysis & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonTerminalSymbolMapForGrammarAnalysis init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS_NonterminalSymbolLabelMapForGrammarAnalysis constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMNonTerminalIndexForKey (class GGS_U_33__32_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMNonterminalSymbolParametersMapForKey (class GGS_NonterminalSymbolLabelMapForGrammarAnalysis constinArgument0,
                                                                class GGS_String constinArgument1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS_NonterminalSymbolLabelMapForGrammarAnalysis & outArgument2,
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
  public: class GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_NonTerminalSymbolMapForGrammarAnalysis ;
  friend class DownEnumerator_NonTerminalSymbolMapForGrammarAnalysis ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalSymbolsMapForGrammarAnalysis map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_TerminalSymbolsMapForGrammarAnalysis final {

  public: DownEnumerator_TerminalSymbolsMapForGrammarAnalysis (const class GGS_TerminalSymbolsMapForGrammarAnalysis & inMap) ;

  public: ~ DownEnumerator_TerminalSymbolsMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mTerminalIndex (LOCATION_ARGS) const ;

  public: class GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_TerminalSymbolsMapForGrammarAnalysis (const DownEnumerator_TerminalSymbolsMapForGrammarAnalysis &) = delete ;
  private: DownEnumerator_TerminalSymbolsMapForGrammarAnalysis & operator = (const DownEnumerator_TerminalSymbolsMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_TerminalSymbolsMapForGrammarAnalysis final {
  public: UpEnumerator_TerminalSymbolsMapForGrammarAnalysis (const class GGS_TerminalSymbolsMapForGrammarAnalysis & inMap)  ;

  public: ~ UpEnumerator_TerminalSymbolsMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mTerminalIndex (LOCATION_ARGS) const ;
  public: class GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_TerminalSymbolsMapForGrammarAnalysis (const UpEnumerator_TerminalSymbolsMapForGrammarAnalysis &) = delete ;
  private: UpEnumerator_TerminalSymbolsMapForGrammarAnalysis & operator = (const UpEnumerator_TerminalSymbolsMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_TerminalSymbolsMapForGrammarAnalysis final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_TerminalSymbolsMapForGrammarAnalysis (void) ;

//--- Destructor
  public: ~ GGS_TerminalSymbolsMapForGrammarAnalysis (void) ;

//--- Handle copy
  public: GGS_TerminalSymbolsMapForGrammarAnalysis (const GGS_TerminalSymbolsMapForGrammarAnalysis & inSource) ;
  public: GGS_TerminalSymbolsMapForGrammarAnalysis & operator = (const GGS_TerminalSymbolsMapForGrammarAnalysis & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalSymbolsMapForGrammarAnalysis init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalIndexForKey (class GGS_U_33__32_ constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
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
  public: class GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_TerminalSymbolsMapForGrammarAnalysis ;
  friend class DownEnumerator_TerminalSymbolsMapForGrammarAnalysis ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxRuleLabelAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxRuleLabelAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLabelName ;
  public: inline GGS_LocatedString readProperty_mLabelName (void) const {
    return mProperty_mLabelName ;
  }

  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalArguments ;
  public: inline GGS__5B_FormalParameterAST_5D_ readProperty_mFormalArguments (void) const {
    return mProperty_mFormalArguments ;
  }

  public: GGS_Location mProperty_mEndOfArgumentLocation ;
  public: inline GGS_Location readProperty_mEndOfArgumentLocation (void) const {
    return mProperty_mEndOfArgumentLocation ;
  }

  public: GGS__5B_SyntaxInstructionAST_5D_ mProperty_mSyntaxInstructionList ;
  public: inline GGS__5B_SyntaxInstructionAST_5D_ readProperty_mSyntaxInstructionList (void) const {
    return mProperty_mSyntaxInstructionList ;
  }

  public: GGS_Location mProperty_mEndOfInstructionList ;
  public: inline GGS_Location readProperty_mEndOfInstructionList (void) const {
    return mProperty_mEndOfInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxRuleLabelAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLabelName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelName = inValue ;
  }

  public: inline void setter_setMFormalArguments (const GGS__5B_FormalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArguments = inValue ;
  }

  public: inline void setter_setMEndOfArgumentLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfArgumentLocation = inValue ;
  }

  public: inline void setter_setMSyntaxInstructionList (const GGS__5B_SyntaxInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfInstructionList (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxRuleLabelAST (const GGS_LocatedString & in_mLabelName,
                                  const GGS__5B_FormalParameterAST_5D_ & in_mFormalArguments,
                                  const GGS_Location & in_mEndOfArgumentLocation,
                                  const GGS__5B_SyntaxInstructionAST_5D_ & in_mSyntaxInstructionList,
                                  const GGS_Location & in_mEndOfInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxRuleLabelAST (const GGS_SyntaxRuleLabelAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxRuleLabelAST & operator = (const GGS_SyntaxRuleLabelAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxRuleLabelAST init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS__5B_FormalParameterAST_5D_ & inOperand1,
                                                                  const class GGS_Location & inOperand2,
                                                                  const class GGS__5B_SyntaxInstructionAST_5D_ & inOperand3,
                                                                  const class GGS_Location & inOperand4,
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
// Phase 1: @Galgas_33_SyntaxComponentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_Galgas_33_SyntaxComponentAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_Galgas_33_SyntaxComponentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Galgas_33_SyntaxComponentAST (const class cPtr_Galgas_33_SyntaxComponentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mSyntaxComponentName (void) const ;

  public: class GGS_LocatedString readProperty_mLexiqueName (void) const ;

  public: class GGS__5B_NonterminalDeclarationAST_5D_ readProperty_mNonterminalDeclarationList (void) const ;

  public: class GGS__5B_SyntaxRuleAST_5D_ readProperty_mRuleList (void) const ;

  public: class GGS_Bool readProperty_mHasTranslateFeature (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Galgas_33_SyntaxComponentAST init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                            const class GGS_LocatedString & inOperand2,
                                                                                            const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand3,
                                                                                            const class GGS__5B_SyntaxRuleAST_5D_ & inOperand4,
                                                                                            const class GGS_Bool & inOperand5,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Galgas_33_SyntaxComponentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @Galgas3SyntaxComponentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_Galgas_33_SyntaxComponentAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void Galgas_33_SyntaxComponentAST_init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                      const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand3,
                                                                                      const class GGS__5B_SyntaxRuleAST_5D_ & inOperand4,
                                                                                      const class GGS_Bool & inOperand5,
                                                                                      Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mSyntaxComponentName ;
  public: GGS_LocatedString mProperty_mLexiqueName ;
  public: GGS__5B_NonterminalDeclarationAST_5D_ mProperty_mNonterminalDeclarationList ;
  public: GGS__5B_SyntaxRuleAST_5D_ mProperty_mRuleList ;
  public: GGS_Bool mProperty_mHasTranslateFeature ;


//--- Default constructor
  public: cPtr_Galgas_33_SyntaxComponentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Galgas_33_SyntaxComponentAST (const GGS_Bool & in_isPredefined,
                                             const GGS_LocatedString & in_mSyntaxComponentName,
                                             const GGS_LocatedString & in_mLexiqueName,
                                             const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                             const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                             const GGS_Bool & in_mHasTranslateFeature,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@Galgas3SyntaxComponentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRoutineFormalArgumentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineFormalArgumentAST final {
//--------------------------------- Properties
  public: GGS_LexicalArgumentModeAST mProperty_mLexicalFormalArgumentMode ;
  public: inline GGS_LexicalArgumentModeAST readProperty_mLexicalFormalArgumentMode (void) const {
    return mProperty_mLexicalFormalArgumentMode ;
  }

  public: GGS_LexicalTypeEnum mProperty_mLexicalFormalArgumentType ;
  public: inline GGS_LexicalTypeEnum readProperty_mLexicalFormalArgumentType (void) const {
    return mProperty_mLexicalFormalArgumentType ;
  }

  public: GGS_String mProperty_mArgumentNameForComment ;
  public: inline GGS_String readProperty_mArgumentNameForComment (void) const {
    return mProperty_mArgumentNameForComment ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalRoutineFormalArgumentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexicalFormalArgumentMode (const GGS_LexicalArgumentModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalFormalArgumentMode = inValue ;
  }

  public: inline void setter_setMLexicalFormalArgumentType (const GGS_LexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalFormalArgumentType = inValue ;
  }

  public: inline void setter_setMArgumentNameForComment (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mArgumentNameForComment = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalRoutineFormalArgumentAST (const GGS_LexicalArgumentModeAST & in_mLexicalFormalArgumentMode,
                                               const GGS_LexicalTypeEnum & in_mLexicalFormalArgumentType,
                                               const GGS_String & in_mArgumentNameForComment) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalRoutineFormalArgumentAST (const GGS_LexicalRoutineFormalArgumentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalRoutineFormalArgumentAST & operator = (const GGS_LexicalRoutineFormalArgumentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRoutineFormalArgumentAST init_21__21__21_ (const class GGS_LexicalArgumentModeAST & inOperand0,
                                                                       const class GGS_LexicalTypeEnum & inOperand1,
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
// Phase 1: @NonterminalSymbolLabelMapForGrammarAnalysis map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis final {

  public: DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (const class GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inMap) ;

  public: ~ DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_SignatureElementForGrammarAnalysis_5D_ current_mFormalParametersList (LOCATION_ARGS) const ;

  public: class GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (const DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis &) = delete ;
  private: DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis & operator = (const DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis final {
  public: UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (const class GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inMap)  ;

  public: ~ UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_SignatureElementForGrammarAnalysis_5D_ current_mFormalParametersList (LOCATION_ARGS) const ;
  public: class GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis (const UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis &) = delete ;
  private: UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis & operator = (const UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_NonterminalSymbolLabelMapForGrammarAnalysis final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis (void) ;

//--- Destructor
  public: ~ GGS_NonterminalSymbolLabelMapForGrammarAnalysis (void) ;

//--- Handle copy
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inSource) ;
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis & operator = (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalSymbolLabelMapForGrammarAnalysis init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_SignatureElementForGrammarAnalysis_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParametersListForKey (class GGS__5B_SignatureElementForGrammarAnalysis_5D_ constinArgument0,
                                                      class GGS_String constinArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_SignatureElementForGrammarAnalysis_5D_ & outArgument1,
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
  public: class GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis ;
  friend class DownEnumerator_NonterminalSymbolLabelMapForGrammarAnalysis ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonTerminalSymbolMapForGrammarAnalysis_element struct
//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mNonTerminalIndex ;
  public: inline GGS_U_33__32_ readProperty_mNonTerminalIndex (void) const {
    return mProperty_mNonTerminalIndex ;
  }

  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis mProperty_mNonterminalSymbolParametersMap ;
  public: inline GGS_NonterminalSymbolLabelMapForGrammarAnalysis readProperty_mNonterminalSymbolParametersMap (void) const {
    return mProperty_mNonterminalSymbolParametersMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMNonTerminalIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonTerminalIndex = inValue ;
  }

  public: inline void setter_setMNonterminalSymbolParametersMap (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalSymbolParametersMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_LocatedString & in_lkey,
                                                                 const GGS_U_33__32_ & in_mNonTerminalIndex,
                                                                 const GGS_NonterminalSymbolLabelMapForGrammarAnalysis & in_mNonterminalSymbolParametersMap) ;

//--------------------------------- Copy constructor
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & operator = (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_U_33__32_ & inOperand1,
                                                                                         const class GGS_NonterminalSymbolLabelMapForGrammarAnalysis & inOperand2,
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
// Phase 1: NonTerminalSymbolMapForGrammarAnalysis_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (const GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_NonTerminalSymbolMapForGrammarAnalysis_5F_element unwrappedValue (void) const {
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
//   Abstract extension proc @LexicalRoutineOrFunctionFormalInputArgumentAST.checkLexicalRoutineFormalArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRoutineFormalArgument (class cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                            class GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                            const class GGS_LexicalTypeEnum constin_inLexicalRoutineFormalArgumentType,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @LexicalRoutineOrFunctionFormalInputArgumentAST.checkLexicalFunctionFormalArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalFunctionFormalArgument (class cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                             class GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                             const class GGS_LexicalTypeEnum constin_inLexicalRoutineFormalArgumentType,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalAttributeInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalAttributeInputArgumentAST : public GGS_LexicalRoutineOrFunctionFormalInputArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalAttributeInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalAttributeInputArgumentAST (const class cPtr_LexicalAttributeInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mAttributeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalAttributeInputArgumentAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalAttributeInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalAttributeInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalAttributeInputArgumentAST : public cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST {

//--------------------------------- Initializers
  public: void LexicalAttributeInputArgumentAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                          Compiler * inCompiler) ;


//--- Extension func generateRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalFunctionFormalArgument
  public: virtual void method_checkLexicalFunctionFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc checkLexicalRoutineFormalArgument
  public: virtual void method_checkLexicalRoutineFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mAttributeName ;


//--- Default constructor
  public: cPtr_LexicalAttributeInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalAttributeInputArgumentAST (const GGS_LocatedString & in_mAttributeName,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalAttributeInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalCharacterInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalCharacterInputArgumentAST : public GGS_LexicalRoutineOrFunctionFormalInputArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalCharacterInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalCharacterInputArgumentAST (const class cPtr_LexicalCharacterInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedChar readProperty_mCharacter (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalCharacterInputArgumentAST init_21_ (const class GGS_LocatedChar & inOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalCharacterInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalCharacterInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalCharacterInputArgumentAST : public cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST {

//--------------------------------- Initializers
  public: void LexicalCharacterInputArgumentAST_init_21_ (const class GGS_LocatedChar & inOperand0,
                                                          Compiler * inCompiler) ;


//--- Extension func generateRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalFunctionFormalArgument
  public: virtual void method_checkLexicalFunctionFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc checkLexicalRoutineFormalArgument
  public: virtual void method_checkLexicalRoutineFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedChar mProperty_mCharacter ;


//--- Default constructor
  public: cPtr_LexicalCharacterInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalCharacterInputArgumentAST (const GGS_LocatedChar & in_mCharacter,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalCharacterInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalUnsignedInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalUnsignedInputArgumentAST : public GGS_LexicalRoutineOrFunctionFormalInputArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalUnsignedInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalUnsignedInputArgumentAST (const class cPtr_LexicalUnsignedInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedBigInt readProperty_mUnsigned (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalUnsignedInputArgumentAST init_21_ (const class GGS_LocatedBigInt & inOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalUnsignedInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalUnsignedInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalUnsignedInputArgumentAST : public cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST {

//--------------------------------- Initializers
  public: void LexicalUnsignedInputArgumentAST_init_21_ (const class GGS_LocatedBigInt & inOperand0,
                                                         Compiler * inCompiler) ;


//--- Extension func generateRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalFunctionFormalArgument
  public: virtual void method_checkLexicalFunctionFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc checkLexicalRoutineFormalArgument
  public: virtual void method_checkLexicalRoutineFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedBigInt mProperty_mUnsigned ;


//--- Default constructor
  public: cPtr_LexicalUnsignedInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalUnsignedInputArgumentAST (const GGS_LocatedBigInt & in_mUnsigned,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalUnsignedInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalCurrentCharacterInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalCurrentCharacterInputArgumentAST : public GGS_LexicalRoutineOrFunctionFormalInputArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalCurrentCharacterInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalCurrentCharacterInputArgumentAST (const class cPtr_LexicalCurrentCharacterInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalCurrentCharacterInputArgumentAST init_21_ (const class GGS_Location & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalCurrentCharacterInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalCurrentCharacterInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalCurrentCharacterInputArgumentAST : public cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST {

//--------------------------------- Initializers
  public: void LexicalCurrentCharacterInputArgumentAST_init_21_ (const class GGS_Location & inOperand0,
                                                                 Compiler * inCompiler) ;


//--- Extension func generateRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalFunctionFormalArgument
  public: virtual void method_checkLexicalFunctionFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc checkLexicalRoutineFormalArgument
  public: virtual void method_checkLexicalRoutineFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_LexicalCurrentCharacterInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalCurrentCharacterInputArgumentAST (const GGS_Location & in_mLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalCurrentCharacterInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalFunctionInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalFunctionInputArgumentAST : public GGS_LexicalRoutineOrFunctionFormalInputArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalFunctionInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalFunctionInputArgumentAST (const class cPtr_LexicalFunctionInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mFunctionName (void) const ;

  public: class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ readProperty_mFunctionActualArgumentList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalFunctionInputArgumentAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalFunctionInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalFunctionInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalFunctionInputArgumentAST : public cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST {

//--------------------------------- Initializers
  public: void LexicalFunctionInputArgumentAST_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                             const class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inOperand1,
                                                             Compiler * inCompiler) ;


//--- Extension func generateRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalFunctionFormalArgument
  public: virtual void method_checkLexicalFunctionFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc checkLexicalRoutineFormalArgument
  public: virtual void method_checkLexicalRoutineFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mFunctionName ;
  public: GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ mProperty_mFunctionActualArgumentList ;


//--- Default constructor
  public: cPtr_LexicalFunctionInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalFunctionInputArgumentAST (const GGS_LocatedString & in_mFunctionName,
                                                const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & in_mFunctionActualArgumentList,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalFunctionInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalRoutineOrFunctionFormalInputArgumentAST.generateSwiftCocoaRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftCocoaRoutineOrFunctionArgument (const class cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalSendDefaultActionAST.generateSwiftCocoaDefaultSendCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftCocoaDefaultSendCode (const class cPtr_LexicalSendDefaultActionAST * inObject,
                                                                        const class GGS_String constin_inScannerClassName,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UnusedNonTerminalSymbolMapForGrammarAnalysis map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis final {

  public: DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (const class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inMap) ;

  public: ~ DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mNonTerminalIndex (LOCATION_ARGS) const ;

  public: class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (const DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis &) = delete ;
  private: DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis & operator = (const DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis final {
  public: UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (const class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inMap)  ;

  public: ~ UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mNonTerminalIndex (LOCATION_ARGS) const ;
  public: class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis (const UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis &) = delete ;
  private: UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis & operator = (const UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis (void) ;

//--- Destructor
  public: ~ GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis (void) ;

//--- Handle copy
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inSource) ;
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & operator = (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMNonTerminalIndexForKey (class GGS_U_33__32_ constinArgument0,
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
  public: class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis ;
  friend class DownEnumerator_UnusedNonTerminalSymbolMapForGrammarAnalysis ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UnusedNonTerminalSymbolMapForGrammarAnalysis_element struct
//--------------------------------------------------------------------------------------------------

class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mNonTerminalIndex ;
  public: inline GGS_U_33__32_ readProperty_mNonTerminalIndex (void) const {
    return mProperty_mNonTerminalIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMNonTerminalIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonTerminalIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_LocatedString & in_lkey,
                                                                       const GGS_U_33__32_ & in_mNonTerminalIndex) ;

//--------------------------------- Copy constructor
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & operator = (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                           const class GGS_U_33__32_ & inOperand1,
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
// Phase 1: UnusedNonTerminalSymbolMapForGrammarAnalysis_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ (const GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_UnusedNonTerminalSymbolMapForGrammarAnalysis_5F_element unwrappedValue (void) const {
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
// Phase 1: @NonterminalSymbolLabelMapForGrammarAnalysis_element struct
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_SignatureElementForGrammarAnalysis_5D_ mProperty_mFormalParametersList ;
  public: inline GGS__5B_SignatureElementForGrammarAnalysis_5D_ readProperty_mFormalParametersList (void) const {
    return mProperty_mFormalParametersList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParametersList (const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParametersList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element (const GGS_LocatedString & in_lkey,
                                                                      const GGS__5B_SignatureElementForGrammarAnalysis_5D_ & in_mFormalParametersList) ;

//--------------------------------- Copy constructor
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & operator = (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                          const class GGS__5B_SignatureElementForGrammarAnalysis_5D_ & inOperand1,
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
// Phase 1: NonterminalSymbolLabelMapForGrammarAnalysis_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ (const GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_NonterminalSymbolLabelMapForGrammarAnalysis_5F_element unwrappedValue (void) const {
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
// Phase 1: @NonTerminalInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalInstructionForGrammarAnalysis : public GGS_AbstractSyntaxInstructionForGrammarAnalysis {
//--------------------------------- Default constructor
  public: GGS_NonTerminalInstructionForGrammarAnalysis (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NonTerminalInstructionForGrammarAnalysis (const class cPtr_NonTerminalInstructionForGrammarAnalysis * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mNonterminalSymbolName (void) const ;

  public: class GGS_U_33__32_ readProperty_mNonterminalSymbolIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonTerminalInstructionForGrammarAnalysis init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                const class GGS_LocatedString & inOperand1,
                                                                                const class GGS_U_33__32_ & inOperand2,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NonTerminalInstructionForGrammarAnalysis & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_NonTerminalInstructionForGrammarAnalysis.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @SelectInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelectInstructionForGrammarAnalysis : public GGS_AbstractSyntaxInstructionForGrammarAnalysis {
//--------------------------------- Default constructor
  public: GGS_SelectInstructionForGrammarAnalysis (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelectInstructionForGrammarAnalysis (const class cPtr_SelectInstructionForGrammarAnalysis * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ readProperty_mSelectBranchList (void) const ;

  public: class GGS_U_33__32_ readProperty_mAddedNonTerminalSymbolIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelectInstructionForGrammarAnalysis init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand1,
                                                                           const class GGS_U_33__32_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelectInstructionForGrammarAnalysis & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_SelectInstructionForGrammarAnalysis.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @RepeatInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

class GGS_RepeatInstructionForGrammarAnalysis : public GGS_AbstractSyntaxInstructionForGrammarAnalysis {
//--------------------------------- Default constructor
  public: GGS_RepeatInstructionForGrammarAnalysis (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RepeatInstructionForGrammarAnalysis (const class cPtr_RepeatInstructionForGrammarAnalysis * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ readProperty_mRepeatBranchList (void) const ;

  public: class GGS_U_33__32_ readProperty_mAddedNonTerminalSymbolIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RepeatInstructionForGrammarAnalysis init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand1,
                                                                           const class GGS_U_33__32_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RepeatInstructionForGrammarAnalysis & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_RepeatInstructionForGrammarAnalysis.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalSymbolsMapForGrammarAnalysis_element struct
//--------------------------------------------------------------------------------------------------

class GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mTerminalIndex ;
  public: inline GGS_U_33__32_ readProperty_mTerminalIndex (void) const {
    return mProperty_mTerminalIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMTerminalIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element (const GGS_LocatedString & in_lkey,
                                                               const GGS_U_33__32_ & in_mTerminalIndex) ;

//--------------------------------- Copy constructor
  public: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & operator = (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                   const class GGS_U_33__32_ & inOperand1,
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
// Phase 1: TerminalSymbolsMapForGrammarAnalysis_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ (const GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_TerminalSymbolsMapForGrammarAnalysis_5F_element unwrappedValue (void) const {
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
//  Extension func @LexicalTypeEnum.lexicalTypeBaseName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_lexicalTypeBaseName (const class GGS_LexicalTypeEnum & inObject,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.cppTypeName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cppTypeName (const class GGS_LexicalTypeEnum & inObject,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.appendMethodName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_appendMethodName (const class GGS_LexicalTypeEnum & inObject,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.appendArgumentOfMethod (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_appendArgumentOfMethod (const class GGS_LexicalTypeEnum & inObject,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.initialization (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_initialization (const class GGS_LexicalTypeEnum & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.cocoaTypeName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cocoaTypeName (const class GGS_LexicalTypeEnum & inObject,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.swiftTypeName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_swiftTypeName (const class GGS_LexicalTypeEnum & inObject,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.needsReferenceInInputOutputInCocoa (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_needsReferenceInInputOutputInCocoa (const class GGS_LexicalTypeEnum & inObject,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.cocoaInitializationCode (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cocoaInitializationCode (const class GGS_LexicalTypeEnum & inObject,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.swiftInitializationCode (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_swiftInitializationCode (const class GGS_LexicalTypeEnum & inObject,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.cocoaResetPrefix (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cocoaResetPrefix (const class GGS_LexicalTypeEnum & inObject,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalTypeEnum.cocoaReset (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cocoaReset (const class GGS_LexicalTypeEnum & inObject,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[CommaSeparatedExpressionElement].enterExpressionListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterExpressionListInSemanticContext (const class GGS__5B_CommaSeparatedExpressionElement_5D_ inObject,
                                                           class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @UnifiedTypeMap.makeEntry
//--------------------------------------------------------------------------------------------------

void extensionSetter_makeEntry (class GGS_UnifiedTypeMap & ioObject,
                                const class GGS_LocatedString constin_inLKey,
                                class GGS_UnifiedTypeMapEntry & out_outEntry,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[CommaSeparatedExpressionElement].analyzeSemanticExpressionList
//--------------------------------------------------------------------------------------------------

void extensionMethod_analyzeSemanticExpressionList (const class GGS__5B_CommaSeparatedExpressionElement_5D_ inObject,
                                                    const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                    class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                    const class GGS_AnalysisContext constin_inAnalysisContext,
                                                    class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                    class GGS_LocalVarManager & io_ioVariableMap,
                                                    class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & out_outTestListForGeneration,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedTypeName
//--------------------------------------------------------------------------------------------------

class GGS_String function_makeEmbeddedTypeName (const class GGS_String & constinArgument0,
                                                const class GGS_String & constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeOptionalTypeName
//--------------------------------------------------------------------------------------------------

class GGS_String function_makeOptionalTypeName (const class GGS_String & constinArgument0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInitializedLocalConstant
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializedLocalConstant (class GGS_LocalVarManager & ioObject,
                                                     const class GGS_LocatedString constin_inVarName,
                                                     const class GGS_UnifiedTypeMapEntry constin_inType,
                                                     const class GGS_String constin_inCppName,
                                                     const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.insertInitializedLocalVariable
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertInitializedLocalVariable (class GGS_LocalVarManager & ioObject,
                                                     const class GGS_LocatedString constin_inVarName,
                                                     const class GGS_Bool constin_inWarnsIfNotMutated,
                                                     const class GGS_UnifiedTypeMapEntry constin_inType,
                                                     const class GGS_String constin_inCppName,
                                                     const class GGS_String constin_inNameForCheckingFormalParameterUsing,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.openBranch
//--------------------------------------------------------------------------------------------------

void extensionSetter_openBranch (class GGS_LocalVarManager & ioObject,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @LocalVarManager.openOverrideForSelectBlock
//--------------------------------------------------------------------------------------------------

void extensionSetter_openOverrideForSelectBlock (class GGS_LocalVarManager & ioObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine checkExpressionIsBoolean???!
//--------------------------------------------------------------------------------------------------

void routine_checkExpressionIsBoolean_3F__3F__3F__21_ (const class GGS_AnalysisContext constinArgument0,
                                                       const class GGS_Location constinArgument1,
                                                       const class GGS_SemanticExpressionForGeneration constinArgument2,
                                                       class GGS_SemanticExpressionForGeneration & outArgument3,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[CommaSeparatedExpressionElementForGeneration].generateInstruction
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateInstruction (const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ inObject,
                                          class GGS_StringSet & io_ioInclusionSet,
                                          class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                          class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                          class GGS_String & io_ioGeneratedCode,
                                          class GGS_String & out_outTestVar,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ClassFuncExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ClassFuncExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_ClassFuncExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ClassFuncExpressionAST (const class cPtr_ClassFuncExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_typeName (void) const ;

  public: class GGS_LocatedString readProperty_classFuncName (void) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ readProperty_expressions (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassFuncExpressionAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ClassFuncExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ClassFuncExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ClassFuncExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void ClassFuncExpressionAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                        const class GGS_LocatedString & inOperand1,
                                                        const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand2,
                                                        Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_typeName ;
  public: GGS_LocatedString mProperty_classFuncName ;
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_expressions ;


//--- Default constructor
  public: cPtr_ClassFuncExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ClassFuncExpressionAST (const GGS_LocatedString & in_typeName,
                                       const GGS_LocatedString & in_classFuncName,
                                       const GGS__5B_ActualOutputArgumentAST_5D_ & in_expressions,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ClassFuncExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ClassFuncExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ClassFuncExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ClassFuncExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ClassFuncExpressionForGeneration (const class cPtr_ClassFuncExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_classFuncType (void) const ;

  public: class GGS_String readProperty_classFuncName (void) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ readProperty_mEffectiveParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;

  public: class GGS__5B_UnifiedTypeMapEntry_5D_ readProperty_requiredTypes (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassFuncExpressionForGeneration init_21__21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                        const class GGS_Location & inOperand1,
                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                        const class GGS_String & inOperand3,
                                                                                        const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand4,
                                                                                        const class GGS_Bool & inOperand5,
                                                                                        const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand6,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ClassFuncExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ClassFuncExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ClassFuncExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void ClassFuncExpressionForGeneration_init_21__21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                  const class GGS_Location & inOperand1,
                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                  const class GGS_String & inOperand3,
                                                                                  const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand4,
                                                                                  const class GGS_Bool & inOperand5,
                                                                                  const class GGS__5B_UnifiedTypeMapEntry_5D_ & inOperand6,
                                                                                  Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_classFuncType ;
  public: GGS_String mProperty_classFuncName ;
  public: GGS__5B_SemanticExpressionForGeneration_5D_ mProperty_mEffectiveParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: GGS__5B_UnifiedTypeMapEntry_5D_ mProperty_requiredTypes ;


//--- Default constructor
  public: cPtr_ClassFuncExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ClassFuncExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                 const GGS_Location & in_mLocation,
                                                 const GGS_UnifiedTypeMapEntry & in_classFuncType,
                                                 const GGS_String & in_classFuncName,
                                                 const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mEffectiveParameterList,
                                                 const GGS_Bool & in_mHasCompilerArgument,
                                                 const GGS__5B_UnifiedTypeMapEntry_5D_ & in_requiredTypes,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ClassFuncExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [CollectionValueElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_CollectionValueElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_CollectionValueElementAST_5D_ (const class GGS__5B_CollectionValueElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_CollectionValueElementAST_5D_ (const DownEnumerator__5B_CollectionValueElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_CollectionValueElementAST_5D_ & operator = (const DownEnumerator__5B_CollectionValueElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CollectionValueElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CollectionValueElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_CollectionValueElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_CollectionValueElementAST_5D_ (const class GGS__5B_CollectionValueElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_CollectionValueElementAST_5D_ (const UpEnumerator__5B_CollectionValueElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_CollectionValueElementAST_5D_ & operator = (const UpEnumerator__5B_CollectionValueElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CollectionValueElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CollectionValueElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_CollectionValueElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_CollectionValueElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_CollectionValueElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_CollectionValueElementAST_5D_ (const GGS__5B_CollectionValueElementAST_5D_ & inSource) ;
  public: GGS__5B_CollectionValueElementAST_5D_ & operator = (const GGS__5B_CollectionValueElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_CollectionValueElementAST_5D_ ;
 friend class DownEnumerator__5B_CollectionValueElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_CollectionValueElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_CollectionValueElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_CollectionValueElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_CollectionValueElementAST_5D_ add_operation (const GGS__5B_CollectionValueElementAST_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_CollectionValueElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_CollectionValueElementAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_CollectionValueElementAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_CollectionValueElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_CollectionValueElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_CollectionValueElementAST getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_CollectionValueElementAST getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CollectionValueElementAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CollectionValueElementAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CollectionValueElementAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_CollectionValueElementAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_CollectionValueElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @CollectionValueElementAST struct
//--------------------------------------------------------------------------------------------------

class GGS_CollectionValueElementAST final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;
  public: inline GGS_SemanticExpressionAST readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CollectionValueElementAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMExpression (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CollectionValueElementAST (const GGS_SemanticExpressionAST & in_mExpression,
                                         const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_CollectionValueElementAST (const GGS_CollectionValueElementAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CollectionValueElementAST & operator = (const GGS_CollectionValueElementAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CollectionValueElementAST init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                             const class GGS_Location & inOperand1,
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
// Phase 1: @CollectionValueAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_CollectionValueAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_CollectionValueAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_CollectionValueAST (const class cPtr_CollectionValueAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS__5B_CollectionValueElementAST_5D_ readProperty_mExpressionList (void) const ;

  public: class GGS_Location readProperty_mEndOfCollectionValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CollectionValueAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS__5B_CollectionValueElementAST_5D_ & inOperand1,
                                                          const class GGS_Location & inOperand2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_CollectionValueAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @CollectionValueAST class
//--------------------------------------------------------------------------------------------------

class cPtr_CollectionValueAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void CollectionValueAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                    const class GGS__5B_CollectionValueElementAST_5D_ & inOperand1,
                                                    const class GGS_Location & inOperand2,
                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS__5B_CollectionValueElementAST_5D_ mProperty_mExpressionList ;
  public: GGS_Location mProperty_mEndOfCollectionValue ;


//--- Default constructor
  public: cPtr_CollectionValueAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_CollectionValueAST (const GGS_LocatedString & in_mTypeName,
                                   const GGS__5B_CollectionValueElementAST_5D_ & in_mExpressionList,
                                   const GGS_Location & in_mEndOfCollectionValue,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@CollectionValueAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExpressionCollectionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExpressionCollectionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ExpressionCollectionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExpressionCollectionForGeneration (const class cPtr_ExpressionCollectionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_CollectionValueElementForGeneration_5D_ readProperty_expressionList (void) const ;

  public: class GGS_Bool readProperty_hasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExpressionCollectionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                             const class GGS_Location & inOperand1,
                                                                             const class GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand2,
                                                                             const class GGS_Bool & inOperand3,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExpressionCollectionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExpressionCollectionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ExpressionCollectionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void ExpressionCollectionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                       const class GGS_Location & inOperand1,
                                                                       const class GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand2,
                                                                       const class GGS_Bool & inOperand3,
                                                                       Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_CollectionValueElementForGeneration_5D_ mProperty_expressionList ;
  public: GGS_Bool mProperty_hasCompilerArgument ;


//--- Default constructor
  public: cPtr_ExpressionCollectionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExpressionCollectionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                  const GGS_Location & in_mLocation,
                                                  const GGS__5B_CollectionValueElementForGeneration_5D_ & in_expressionList,
                                                  const GGS_Bool & in_hasCompilerArgument,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExpressionCollectionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @VarInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_VarInExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_VarInExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_VarInExpressionAST (const class cPtr_VarInExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mVarName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_VarInExpressionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_VarInExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @VarInExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_VarInExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void VarInExpressionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                            Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mVarName ;


//--- Default constructor
  public: cPtr_VarInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_VarInExpressionAST (const GGS_LocatedString & in_mVarName,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@VarInExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @VarInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_VarInExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_VarInExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_VarInExpressionForGeneration (const class cPtr_VarInExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mCppVarName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_VarInExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                        const class GGS_Location & inOperand1,
                                                                        const class GGS_String & inOperand2,
                                                                        const class GGS_String & inOperand3,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_VarInExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @VarInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_VarInExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void VarInExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                  const class GGS_Location & inOperand1,
                                                                  const class GGS_String & inOperand2,
                                                                  const class GGS_String & inOperand3,
                                                                  Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mCppVarName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;


//--- Default constructor
  public: cPtr_VarInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_VarInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                             const GGS_Location & in_mLocation,
                                             const GGS_String & in_mCppVarName,
                                             const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@VarInExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @[ActualOutputArgumentAST].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_initializerSignature (const class GGS__5B_ActualOutputArgumentAST_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[ActualOutputArgumentAST].subcriptSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_subcriptSignature (const class GGS__5B_ActualOutputArgumentAST_5D_ & inObject,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[ActualOutputArgumentAST].enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInSemanticContext (const class GGS__5B_ActualOutputArgumentAST_5D_ inObject,
                                             class GGS_UnifiedTypeMap & io_ioTypeMap,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @MultiLineLiteralStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_MultiLineLiteralStringExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_MultiLineLiteralStringExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MultiLineLiteralStringExpressionAST (const class cPtr_MultiLineLiteralStringExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MultiLineLiteralStringExpressionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MultiLineLiteralStringExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MultiLineLiteralStringExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_MultiLineLiteralStringExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void MultiLineLiteralStringExpressionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mString ;


//--- Default constructor
  public: cPtr_MultiLineLiteralStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MultiLineLiteralStringExpressionAST (const GGS_LocatedString & in_mString,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MultiLineLiteralStringExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @MultiLineLiteralStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_MultiLineLiteralStringExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_MultiLineLiteralStringExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MultiLineLiteralStringExpressionForGeneration (const class cPtr_MultiLineLiteralStringExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_String_5D_ readProperty_mStringArray (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MultiLineLiteralStringExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                     const class GGS_Location & inOperand1,
                                                                                     const class GGS__5B_String_5D_ & inOperand2,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MultiLineLiteralStringExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MultiLineLiteralStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_MultiLineLiteralStringExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void MultiLineLiteralStringExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS__5B_String_5D_ & inOperand2,
                                                                               Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_String_5D_ mProperty_mStringArray ;


//--- Default constructor
  public: cPtr_MultiLineLiteralStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MultiLineLiteralStringExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                              const GGS_Location & in_mLocation,
                                                              const GGS__5B_String_5D_ & in_mStringArray,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MultiLineLiteralStringExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralCharExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralCharExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LiteralCharExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralCharExpressionAST (const class cPtr_LiteralCharExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedChar readProperty_mCharacter (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralCharExpressionAST init_21_ (const class GGS_LocatedChar & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralCharExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralCharExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralCharExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void LiteralCharExpressionAST_init_21_ (const class GGS_LocatedChar & inOperand0,
                                                  Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedChar mProperty_mCharacter ;


//--- Default constructor
  public: cPtr_LiteralCharExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralCharExpressionAST (const GGS_LocatedChar & in_mCharacter,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralCharExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralCharExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralCharExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralCharExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralCharExpressionForGeneration (const class cPtr_LiteralCharExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Char readProperty_mCharacter (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralCharExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                          const class GGS_Location & inOperand1,
                                                                          const class GGS_Char & inOperand2,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralCharExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralCharExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralCharExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralCharExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                    const class GGS_Location & inOperand1,
                                                                    const class GGS_Char & inOperand2,
                                                                    Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Char mProperty_mCharacter ;


//--- Default constructor
  public: cPtr_LiteralCharExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralCharExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                   const GGS_Location & in_mLocation,
                                                   const GGS_Char & in_mCharacter,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralCharExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralBigIntExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralBigIntExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LiteralBigIntExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralBigIntExpressionAST (const class cPtr_LiteralBigIntExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedBigInt readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralBigIntExpressionAST init_21_ (const class GGS_LocatedBigInt & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralBigIntExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralBigIntExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralBigIntExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void LiteralBigIntExpressionAST_init_21_ (const class GGS_LocatedBigInt & inOperand0,
                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedBigInt mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralBigIntExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralBigIntExpressionAST (const GGS_LocatedBigInt & in_mValue,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralBigIntExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralU_33__32_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralU_33__32_ExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralU_33__32_ExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralU_33__32_ExpressionForGeneration (const class cPtr_LiteralU_33__32_ExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_33__32_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralU_33__32_ExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_U_33__32_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralU_33__32_ExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralU32ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralU_33__32_ExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralU_33__32_ExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_U_33__32_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_33__32_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralU_33__32_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralU_33__32_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS_U_33__32_ & in_mValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralU32ExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralU_36__34_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralU_36__34_ExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralU_36__34_ExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralU_36__34_ExpressionForGeneration (const class cPtr_LiteralU_36__34_ExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_36__34_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralU_36__34_ExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_U_36__34_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralU_36__34_ExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralU64ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralU_36__34_ExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralU_36__34_ExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_U_36__34_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_36__34_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralU_36__34_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralU_36__34_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS_U_36__34_ & in_mValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralU64ExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralU_38_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralU_38_ExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralU_38_ExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralU_38_ExpressionForGeneration (const class cPtr_LiteralU_38_ExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_38_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralU_38_ExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                           const class GGS_Location & inOperand1,
                                                                           const class GGS_U_38_ & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralU_38_ExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralU8ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralU_38_ExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralU_38_ExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                     const class GGS_Location & inOperand1,
                                                                     const class GGS_U_38_ & inOperand2,
                                                                     Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_38_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralU_38_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralU_38_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                    const GGS_Location & in_mLocation,
                                                    const GGS_U_38_ & in_mValue,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralU8ExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralU_31__36_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralU_31__36_ExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralU_31__36_ExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralU_31__36_ExpressionForGeneration (const class cPtr_LiteralU_31__36_ExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_U_31__36_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralU_31__36_ExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_U_31__36_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralU_31__36_ExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralU16ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralU_31__36_ExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralU_31__36_ExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_U_31__36_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_U_31__36_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralU_31__36_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralU_31__36_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS_U_31__36_ & in_mValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralU16ExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralS_33__32_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralS_33__32_ExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralS_33__32_ExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralS_33__32_ExpressionForGeneration (const class cPtr_LiteralS_33__32_ExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_S_33__32_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralS_33__32_ExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_S_33__32_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralS_33__32_ExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralS32ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralS_33__32_ExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralS_33__32_ExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_S_33__32_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_S_33__32_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralS_33__32_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralS_33__32_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS_S_33__32_ & in_mValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralS32ExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralS_36__34_ExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralS_36__34_ExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralS_36__34_ExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralS_36__34_ExpressionForGeneration (const class cPtr_LiteralS_36__34_ExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_S_36__34_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralS_36__34_ExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_S_36__34_ & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralS_36__34_ExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralS64ExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralS_36__34_ExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralS_36__34_ExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_S_36__34_ & inOperand2,
                                                                         Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_S_36__34_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralS_36__34_ExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralS_36__34_ExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS_S_36__34_ & in_mValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralS64ExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralBigIntExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralBigIntExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralBigIntExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralBigIntExpressionForGeneration (const class cPtr_LiteralBigIntExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_BigInt readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralBigIntExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                            const class GGS_Location & inOperand1,
                                                                            const class GGS_BigInt & inOperand2,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralBigIntExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralBigIntExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralBigIntExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralBigIntExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_Location & inOperand1,
                                                                      const class GGS_BigInt & inOperand2,
                                                                      Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_BigInt mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralBigIntExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralBigIntExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                     const GGS_Location & in_mLocation,
                                                     const GGS_BigInt & in_mValue,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralBigIntExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralStringExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LiteralStringExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralStringExpressionAST (const class cPtr_LiteralStringExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mStringSequence (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralStringExpressionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS__5B_String_5D_ & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralStringExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralStringExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralStringExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void LiteralStringExpressionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS__5B_String_5D_ & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mLocation ;
  public: GGS__5B_String_5D_ mProperty_mStringSequence ;


//--- Default constructor
  public: cPtr_LiteralStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralStringExpressionAST (const GGS_Location & in_mLocation,
                                           const GGS__5B_String_5D_ & in_mStringSequence,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralStringExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralStringExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralStringExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralStringExpressionForGeneration (const class cPtr_LiteralStringExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralStringExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                            const class GGS_Location & inOperand1,
                                                                            const class GGS_String & inOperand2,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralStringExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralStringExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralStringExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_Location & inOperand1,
                                                                      const class GGS_String & inOperand2,
                                                                      Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mString ;


//--- Default constructor
  public: cPtr_LiteralStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralStringExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                     const GGS_Location & in_mLocation,
                                                     const GGS_String & in_mString,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralStringExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UnaryMinusExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_UnaryMinusExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_UnaryMinusExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UnaryMinusExpressionAST (const class cPtr_UnaryMinusExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnaryMinusExpressionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS_SemanticExpressionAST & inOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnaryMinusExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UnaryMinusExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_UnaryMinusExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void UnaryMinusExpressionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                     const class GGS_SemanticExpressionAST & inOperand1,
                                                     Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mOperatorLocation ;
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_UnaryMinusExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UnaryMinusExpressionAST (const GGS_Location & in_mOperatorLocation,
                                        const GGS_SemanticExpressionAST & in_mExpression,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UnaryMinusExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UnaryMinusExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_UnaryMinusExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_UnaryMinusExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UnaryMinusExpressionForGeneration (const class cPtr_UnaryMinusExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnaryMinusExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnaryMinusExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UnaryMinusExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_UnaryMinusExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void UnaryMinusExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_UnaryMinusExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UnaryMinusExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                  const GGS_Location & in_mLocation,
                                                  const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UnaryMinusExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @NotExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_NotExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_NotExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NotExpressionAST (const class cPtr_NotExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NotExpressionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                    const class GGS_SemanticExpressionAST & inOperand1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NotExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @NotExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_NotExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void NotExpressionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                              const class GGS_SemanticExpressionAST & inOperand1,
                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mOperatorLocation ;
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_NotExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_NotExpressionAST (const GGS_Location & in_mOperatorLocation,
                                 const GGS_SemanticExpressionAST & in_mExpression,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@NotExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @NotExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_NotExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_NotExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NotExpressionForGeneration (const class cPtr_NotExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NotExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                  const class GGS_Location & inOperand1,
                                                                  const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NotExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @NotExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_NotExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void NotExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                            const class GGS_Location & inOperand1,
                                                            const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                            Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_NotExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_NotExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                           const GGS_Location & in_mLocation,
                                           const GGS_SemanticExpressionForGeneration & in_mExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@NotExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UnaryWrappingMinusExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_UnaryWrappingMinusExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_UnaryWrappingMinusExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UnaryWrappingMinusExpressionAST (const class cPtr_UnaryWrappingMinusExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnaryWrappingMinusExpressionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_SemanticExpressionAST & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnaryWrappingMinusExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UnaryWrappingMinusExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_UnaryWrappingMinusExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void UnaryWrappingMinusExpressionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mOperatorLocation ;
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_UnaryWrappingMinusExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UnaryWrappingMinusExpressionAST (const GGS_Location & in_mOperatorLocation,
                                                const GGS_SemanticExpressionAST & in_mExpression,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UnaryWrappingMinusExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UnaryWrappingMinusExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_UnaryWrappingMinusExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_UnaryWrappingMinusExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UnaryWrappingMinusExpressionForGeneration (const class cPtr_UnaryWrappingMinusExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnaryWrappingMinusExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                 const class GGS_Location & inOperand1,
                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnaryWrappingMinusExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UnaryWrappingMinusExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_UnaryWrappingMinusExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void UnaryWrappingMinusExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                           const class GGS_Location & inOperand1,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                           Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_UnaryWrappingMinusExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UnaryWrappingMinusExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UnaryWrappingMinusExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FilewrapperInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperInExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_FilewrapperInExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FilewrapperInExpressionAST (const class cPtr_FilewrapperInExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mFilewrapperName (void) const ;

  public: class GGS_LocatedString readProperty_mFilewrapperPath (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperInExpressionAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FilewrapperInExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FilewrapperInExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_FilewrapperInExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void FilewrapperInExpressionAST_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                        const class GGS_LocatedString & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mFilewrapperName ;
  public: GGS_LocatedString mProperty_mFilewrapperPath ;


//--- Default constructor
  public: cPtr_FilewrapperInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FilewrapperInExpressionAST (const GGS_LocatedString & in_mFilewrapperName,
                                           const GGS_LocatedString & in_mFilewrapperPath,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FilewrapperInExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FilewrapperStaticPathInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperStaticPathInExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_FilewrapperStaticPathInExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FilewrapperStaticPathInExpressionForGeneration (const class cPtr_FilewrapperStaticPathInExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_filewrapperType (void) const ;

  public: class GGS_String readProperty_mFilewrapperName (void) const ;

  public: class GGS_U_33__32_ readProperty_mFilewrapperFileIndex (void) const ;

  public: class GGS_Bool readProperty_mIsTextFile (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperStaticPathInExpressionForGeneration init_21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                                  const class GGS_Location & inOperand1,
                                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                  const class GGS_String & inOperand3,
                                                                                                  const class GGS_U_33__32_ & inOperand4,
                                                                                                  const class GGS_Bool & inOperand5,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FilewrapperStaticPathInExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FilewrapperStaticPathInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_FilewrapperStaticPathInExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void FilewrapperStaticPathInExpressionForGeneration_init_21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                            const class GGS_Location & inOperand1,
                                                                                            const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                            const class GGS_String & inOperand3,
                                                                                            const class GGS_U_33__32_ & inOperand4,
                                                                                            const class GGS_Bool & inOperand5,
                                                                                            Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_filewrapperType ;
  public: GGS_String mProperty_mFilewrapperName ;
  public: GGS_U_33__32_ mProperty_mFilewrapperFileIndex ;
  public: GGS_Bool mProperty_mIsTextFile ;


//--- Default constructor
  public: cPtr_FilewrapperStaticPathInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FilewrapperStaticPathInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                               const GGS_Location & in_mLocation,
                                                               const GGS_UnifiedTypeMapEntry & in_filewrapperType,
                                                               const GGS_String & in_mFilewrapperName,
                                                               const GGS_U_33__32_ & in_mFilewrapperFileIndex,
                                                               const GGS_Bool & in_mIsTextFile,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FilewrapperStaticPathInExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InitializerCallAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InitializerCallAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_InitializerCallAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InitializerCallAST (const class cPtr_InitializerCallAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ readProperty_mExpressions (void) const ;

  public: class GGS_Location readProperty_mEndOfExpressions (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InitializerCallAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
                                                          const class GGS_Location & inOperand2,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InitializerCallAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InitializerCallAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InitializerCallAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void InitializerCallAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                    const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
                                                    const class GGS_Location & inOperand2,
                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_mExpressions ;
  public: GGS_Location mProperty_mEndOfExpressions ;


//--- Default constructor
  public: cPtr_InitializerCallAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InitializerCallAST (const GGS_LocatedString & in_mTypeName,
                                   const GGS__5B_ActualOutputArgumentAST_5D_ & in_mExpressions,
                                   const GGS_Location & in_mEndOfExpressions,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InitializerCallAST" ; }



} ;


