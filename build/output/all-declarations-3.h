#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-2.h"


//--------------------------------------------------------------------------------------------------
//  Extension func @[AbstractLexicalRuleAST].useLoopLocalVar (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_useLoopLocalVar (const class GGS__5B_AbstractLexicalRuleAST_5D_ & inObject,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GuiSimpleAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_GuiSimpleAttributeAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mKey ;
  public: inline GGS_LocatedString readProperty_mKey (void) const {
    return mProperty_mKey ;
  }

  public: GGS_LocatedString mProperty_mValue ;
  public: inline GGS_LocatedString readProperty_mValue (void) const {
    return mProperty_mValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GuiSimpleAttributeAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMKey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKey = inValue ;
  }

  public: inline void setter_setMValue (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GuiSimpleAttributeAST (const GGS_LocatedString & in_mKey,
                                     const GGS_LocatedString & in_mValue) ;

//--------------------------------- Copy constructor
  public: GGS_GuiSimpleAttributeAST (const GGS_GuiSimpleAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GuiSimpleAttributeAST & operator = (const GGS_GuiSimpleAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GuiSimpleAttributeAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: @GuiCompoundAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_GuiCompoundAttributeAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mKey ;
  public: inline GGS_LocatedString readProperty_mKey (void) const {
    return mProperty_mKey ;
  }

  public: GGS_LocatedString mProperty_mAttributeName ;
  public: inline GGS_LocatedString readProperty_mAttributeName (void) const {
    return mProperty_mAttributeName ;
  }

  public: GGS_LocatedString mProperty_mValue ;
  public: inline GGS_LocatedString readProperty_mValue (void) const {
    return mProperty_mValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GuiCompoundAttributeAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMKey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKey = inValue ;
  }

  public: inline void setter_setMAttributeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAttributeName = inValue ;
  }

  public: inline void setter_setMValue (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GuiCompoundAttributeAST (const GGS_LocatedString & in_mKey,
                                       const GGS_LocatedString & in_mAttributeName,
                                       const GGS_LocatedString & in_mValue) ;

//--------------------------------- Copy constructor
  public: GGS_GuiCompoundAttributeAST (const GGS_GuiCompoundAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GuiCompoundAttributeAST & operator = (const GGS_GuiCompoundAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GuiCompoundAttributeAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: @TerminalLabelAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TerminalLabelAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mTerminal ;
  public: inline GGS_LocatedString readProperty_mTerminal (void) const {
    return mProperty_mTerminal ;
  }

  public: GGS_U_33__32_ mProperty_mDisplayFlags ;
  public: inline GGS_U_33__32_ readProperty_mDisplayFlags (void) const {
    return mProperty_mDisplayFlags ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TerminalLabelAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTerminal (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminal = inValue ;
  }

  public: inline void setter_setMDisplayFlags (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDisplayFlags = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TerminalLabelAST (const GGS_LocatedString & in_mTerminal,
                                const GGS_U_33__32_ & in_mDisplayFlags) ;

//--------------------------------- Copy constructor
  public: GGS_TerminalLabelAST (const GGS_TerminalLabelAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TerminalLabelAST & operator = (const GGS_TerminalLabelAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalLabelAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [TerminalLabelAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TerminalLabelAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TerminalLabelAST_5D_ (const class GGS__5B_TerminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TerminalLabelAST_5D_ (const DownEnumerator__5B_TerminalLabelAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TerminalLabelAST_5D_ & operator = (const DownEnumerator__5B_TerminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TerminalLabelAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TerminalLabelAST_5D_ (const class GGS__5B_TerminalLabelAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TerminalLabelAST_5D_ (const UpEnumerator__5B_TerminalLabelAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TerminalLabelAST_5D_ & operator = (const UpEnumerator__5B_TerminalLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TerminalLabelAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TerminalLabelAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TerminalLabelAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TerminalLabelAST_5D_ (const GGS__5B_TerminalLabelAST_5D_ & inSource) ;
  public: GGS__5B_TerminalLabelAST_5D_ & operator = (const GGS__5B_TerminalLabelAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TerminalLabelAST_5D_ ;
 friend class DownEnumerator__5B_TerminalLabelAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TerminalLabelAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TerminalLabelAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TerminalLabelAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TerminalLabelAST_5D_ add_operation (const GGS__5B_TerminalLabelAST_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TerminalLabelAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TerminalLabelAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TerminalLabelAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TerminalLabelAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TerminalLabelAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TerminalLabelAST getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_TerminalLabelAST getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalLabelAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalLabelAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalLabelAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TerminalLabelAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TerminalLabelAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GuiLabelAST struct
//--------------------------------------------------------------------------------------------------

class GGS_GuiLabelAST final {
//--------------------------------- Properties
  public: GGS_U_33__32_ mProperty_mLeadingCharacterStrippedCount ;
  public: inline GGS_U_33__32_ readProperty_mLeadingCharacterStrippedCount (void) const {
    return mProperty_mLeadingCharacterStrippedCount ;
  }

  public: GGS__5B_TerminalLabelAST_5D_ mProperty_mTerminalList ;
  public: inline GGS__5B_TerminalLabelAST_5D_ readProperty_mTerminalList (void) const {
    return mProperty_mTerminalList ;
  }

  public: GGS_Location mProperty_mLocation ;
  public: inline GGS_Location readProperty_mLocation (void) const {
    return mProperty_mLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GuiLabelAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLeadingCharacterStrippedCount (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLeadingCharacterStrippedCount = inValue ;
  }

  public: inline void setter_setMTerminalList (const GGS__5B_TerminalLabelAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalList = inValue ;
  }

  public: inline void setter_setMLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GuiLabelAST (const GGS_U_33__32_ & in_mLeadingCharacterStrippedCount,
                           const GGS__5B_TerminalLabelAST_5D_ & in_mTerminalList,
                           const GGS_Location & in_mLocation) ;

//--------------------------------- Copy constructor
  public: GGS_GuiLabelAST (const GGS_GuiLabelAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GuiLabelAST & operator = (const GGS_GuiLabelAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GuiLabelAST init_21__21__21_ (const class GGS_U_33__32_ & inOperand0,
                                                   const class GGS__5B_TerminalLabelAST_5D_ & inOperand1,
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
// Phase 1: [GuiLabelAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_GuiLabelAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_GuiLabelAST_5D_ (const class GGS__5B_GuiLabelAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_GuiLabelAST_5D_ (const DownEnumerator__5B_GuiLabelAST_5D_ &) = delete ;
  private: DownEnumerator__5B_GuiLabelAST_5D_ & operator = (const DownEnumerator__5B_GuiLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GuiLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GuiLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_GuiLabelAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_GuiLabelAST_5D_ (const class GGS__5B_GuiLabelAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_GuiLabelAST_5D_ (const UpEnumerator__5B_GuiLabelAST_5D_ &) = delete ;
  private: UpEnumerator__5B_GuiLabelAST_5D_ & operator = (const UpEnumerator__5B_GuiLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GuiLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GuiLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_GuiLabelAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_GuiLabelAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_GuiLabelAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_GuiLabelAST_5D_ (const GGS__5B_GuiLabelAST_5D_ & inSource) ;
  public: GGS__5B_GuiLabelAST_5D_ & operator = (const GGS__5B_GuiLabelAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_GuiLabelAST_5D_ ;
 friend class DownEnumerator__5B_GuiLabelAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_GuiLabelAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_GuiLabelAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_GuiLabelAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_GuiLabelAST_5D_ add_operation (const GGS__5B_GuiLabelAST_5D_ & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_GuiLabelAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_GuiLabelAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_GuiLabelAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_GuiLabelAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_GuiLabelAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_GuiLabelAST getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_GuiLabelAST getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiLabelAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiLabelAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiLabelAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_GuiLabelAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_GuiLabelAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [GuiSimpleAttributeAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_GuiSimpleAttributeAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_GuiSimpleAttributeAST_5D_ (const class GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_GuiSimpleAttributeAST_5D_ (const DownEnumerator__5B_GuiSimpleAttributeAST_5D_ &) = delete ;
  private: DownEnumerator__5B_GuiSimpleAttributeAST_5D_ & operator = (const DownEnumerator__5B_GuiSimpleAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GuiSimpleAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GuiSimpleAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_GuiSimpleAttributeAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_GuiSimpleAttributeAST_5D_ (const class GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_GuiSimpleAttributeAST_5D_ (const UpEnumerator__5B_GuiSimpleAttributeAST_5D_ &) = delete ;
  private: UpEnumerator__5B_GuiSimpleAttributeAST_5D_ & operator = (const UpEnumerator__5B_GuiSimpleAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GuiSimpleAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GuiSimpleAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_GuiSimpleAttributeAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_GuiSimpleAttributeAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_GuiSimpleAttributeAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_GuiSimpleAttributeAST_5D_ (const GGS__5B_GuiSimpleAttributeAST_5D_ & inSource) ;
  public: GGS__5B_GuiSimpleAttributeAST_5D_ & operator = (const GGS__5B_GuiSimpleAttributeAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_GuiSimpleAttributeAST_5D_ ;
 friend class DownEnumerator__5B_GuiSimpleAttributeAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_GuiSimpleAttributeAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_GuiSimpleAttributeAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_GuiSimpleAttributeAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_GuiSimpleAttributeAST_5D_ add_operation (const GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_GuiSimpleAttributeAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_GuiSimpleAttributeAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_GuiSimpleAttributeAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_GuiSimpleAttributeAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_GuiSimpleAttributeAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_GuiSimpleAttributeAST getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_GuiSimpleAttributeAST getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiSimpleAttributeAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiSimpleAttributeAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiSimpleAttributeAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_GuiSimpleAttributeAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_GuiSimpleAttributeAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [GuiCompoundAttributeAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_GuiCompoundAttributeAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_GuiCompoundAttributeAST_5D_ (const class GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_GuiCompoundAttributeAST_5D_ (const DownEnumerator__5B_GuiCompoundAttributeAST_5D_ &) = delete ;
  private: DownEnumerator__5B_GuiCompoundAttributeAST_5D_ & operator = (const DownEnumerator__5B_GuiCompoundAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GuiCompoundAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GuiCompoundAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_GuiCompoundAttributeAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_GuiCompoundAttributeAST_5D_ (const class GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_GuiCompoundAttributeAST_5D_ (const UpEnumerator__5B_GuiCompoundAttributeAST_5D_ &) = delete ;
  private: UpEnumerator__5B_GuiCompoundAttributeAST_5D_ & operator = (const UpEnumerator__5B_GuiCompoundAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GuiCompoundAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GuiCompoundAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_GuiCompoundAttributeAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_GuiCompoundAttributeAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_GuiCompoundAttributeAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_GuiCompoundAttributeAST_5D_ (const GGS__5B_GuiCompoundAttributeAST_5D_ & inSource) ;
  public: GGS__5B_GuiCompoundAttributeAST_5D_ & operator = (const GGS__5B_GuiCompoundAttributeAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_GuiCompoundAttributeAST_5D_ ;
 friend class DownEnumerator__5B_GuiCompoundAttributeAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_GuiCompoundAttributeAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_GuiCompoundAttributeAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_GuiCompoundAttributeAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_GuiCompoundAttributeAST_5D_ add_operation (const GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_GuiCompoundAttributeAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_GuiCompoundAttributeAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_GuiCompoundAttributeAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_GuiCompoundAttributeAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_GuiCompoundAttributeAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_GuiCompoundAttributeAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_GuiCompoundAttributeAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiCompoundAttributeAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiCompoundAttributeAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GuiCompoundAttributeAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_GuiCompoundAttributeAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_GuiCompoundAttributeAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @WithLexiqueAST struct
//--------------------------------------------------------------------------------------------------

class GGS_WithLexiqueAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLexiqueFileName ;
  public: inline GGS_LocatedString readProperty_mLexiqueFileName (void) const {
    return mProperty_mLexiqueFileName ;
  }

  public: GGS__5B_GuiLabelAST_5D_ mProperty_mLabels ;
  public: inline GGS__5B_GuiLabelAST_5D_ readProperty_mLabels (void) const {
    return mProperty_mLabels ;
  }

  public: GGS__5B_GuiSimpleAttributeAST_5D_ mProperty_mSimpleAttributes ;
  public: inline GGS__5B_GuiSimpleAttributeAST_5D_ readProperty_mSimpleAttributes (void) const {
    return mProperty_mSimpleAttributes ;
  }

  public: GGS__5B_GuiCompoundAttributeAST_5D_ mProperty_mCompoundAttributes ;
  public: inline GGS__5B_GuiCompoundAttributeAST_5D_ readProperty_mCompoundAttributes (void) const {
    return mProperty_mCompoundAttributes ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_WithLexiqueAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexiqueFileName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueFileName = inValue ;
  }

  public: inline void setter_setMLabels (const GGS__5B_GuiLabelAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabels = inValue ;
  }

  public: inline void setter_setMSimpleAttributes (const GGS__5B_GuiSimpleAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSimpleAttributes = inValue ;
  }

  public: inline void setter_setMCompoundAttributes (const GGS__5B_GuiCompoundAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCompoundAttributes = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_WithLexiqueAST (const GGS_LocatedString & in_mLexiqueFileName,
                              const GGS__5B_GuiLabelAST_5D_ & in_mLabels,
                              const GGS__5B_GuiSimpleAttributeAST_5D_ & in_mSimpleAttributes,
                              const GGS__5B_GuiCompoundAttributeAST_5D_ & in_mCompoundAttributes) ;

//--------------------------------- Copy constructor
  public: GGS_WithLexiqueAST (const GGS_WithLexiqueAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_WithLexiqueAST & operator = (const GGS_WithLexiqueAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WithLexiqueAST init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                          const class GGS__5B_GuiLabelAST_5D_ & inOperand1,
                                                          const class GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand2,
                                                          const class GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand3,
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
// Phase 1: @ExtensionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionMap final {

  public: DownEnumerator_ExtensionMap (const class GGS_ExtensionMap & inMap) ;

  public: ~ DownEnumerator_ExtensionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_String current_mLexiqueName (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_ExtensionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionMap (const DownEnumerator_ExtensionMap &) = delete ;
  private: DownEnumerator_ExtensionMap & operator = (const DownEnumerator_ExtensionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionMap final {
  public: UpEnumerator_ExtensionMap (const class GGS_ExtensionMap & inMap)  ;

  public: ~ UpEnumerator_ExtensionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_String current_mLexiqueName (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_ExtensionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionMap (const UpEnumerator_ExtensionMap &) = delete ;
  private: UpEnumerator_ExtensionMap & operator = (const UpEnumerator_ExtensionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionMap (void) ;

//--- Destructor
  public: ~ GGS_ExtensionMap (void) ;

//--- Handle copy
  public: GGS_ExtensionMap (const GGS_ExtensionMap & inSource) ;
  public: GGS_ExtensionMap & operator = (const GGS_ExtensionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_String constinArgument1,
                                 class GGS_U_33__32_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_U_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexiqueNameForKey (class GGS_String constinArgument0,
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
  public: class GGS_ExtensionMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionMap ;
  friend class DownEnumerator_ExtensionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_String mProperty_mLexiqueName ;
  public: inline GGS_String readProperty_mLexiqueName (void) const {
    return mProperty_mLexiqueName ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexiqueName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueName = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionMap_5F_element (const GGS_LocatedString & in_lkey,
                                       const GGS_String & in_mLexiqueName,
                                       const GGS_U_33__32_ & in_mIndex) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionMap_5F_element (const GGS_ExtensionMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionMap_5F_element & operator = (const GGS_ExtensionMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                               const class GGS_String & inOperand1,
                                                               const class GGS_U_33__32_ & inOperand2,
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
// Phase 1: ExtensionMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionMap_5F_element_3F_ (const GGS_ExtensionMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @TextMacroAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TextMacroAST final {
//--------------------------------- Properties
  public: GGS_String mProperty_mKey ;
  public: inline GGS_String readProperty_mKey (void) const {
    return mProperty_mKey ;
  }

  public: GGS_String mProperty_mContents ;
  public: inline GGS_String readProperty_mContents (void) const {
    return mProperty_mContents ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TextMacroAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMKey (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKey = inValue ;
  }

  public: inline void setter_setMContents (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mContents = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TextMacroAST (const GGS_String & in_mKey,
                            const GGS_String & in_mContents) ;

//--------------------------------- Copy constructor
  public: GGS_TextMacroAST (const GGS_TextMacroAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TextMacroAST & operator = (const GGS_TextMacroAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TextMacroAST init_21__21_ (const class GGS_String & inOperand0,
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
// Phase 1: [TextMacroAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TextMacroAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TextMacroAST_5D_ (const class GGS__5B_TextMacroAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TextMacroAST_5D_ (const DownEnumerator__5B_TextMacroAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TextMacroAST_5D_ & operator = (const DownEnumerator__5B_TextMacroAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TextMacroAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TextMacroAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TextMacroAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TextMacroAST_5D_ (const class GGS__5B_TextMacroAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TextMacroAST_5D_ (const UpEnumerator__5B_TextMacroAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TextMacroAST_5D_ & operator = (const UpEnumerator__5B_TextMacroAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TextMacroAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TextMacroAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TextMacroAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TextMacroAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TextMacroAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TextMacroAST_5D_ (const GGS__5B_TextMacroAST_5D_ & inSource) ;
  public: GGS__5B_TextMacroAST_5D_ & operator = (const GGS__5B_TextMacroAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TextMacroAST_5D_ ;
 friend class DownEnumerator__5B_TextMacroAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TextMacroAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TextMacroAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TextMacroAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TextMacroAST_5D_ add_operation (const GGS__5B_TextMacroAST_5D_ & inOperand,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TextMacroAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TextMacroAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TextMacroAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TextMacroAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TextMacroAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TextMacroAST getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_TextMacroAST getter_last (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TextMacroAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TextMacroAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TextMacroAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                         const class GGS_U_33__32_ & constinOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TextMacroAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TextMacroAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ImportedLexiqueAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ImportedLexiqueAST final {
//--------------------------------- Properties
  public: GGS_String mProperty_mLexiqueClassName ;
  public: inline GGS_String readProperty_mLexiqueClassName (void) const {
    return mProperty_mLexiqueClassName ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_String mProperty_mBlockComment ;
  public: inline GGS_String readProperty_mBlockComment (void) const {
    return mProperty_mBlockComment ;
  }

  public: GGS_String mProperty_mTitle ;
  public: inline GGS_String readProperty_mTitle (void) const {
    return mProperty_mTitle ;
  }

  public: GGS__5B_TextMacroAST_5D_ mProperty_mTextMacroList ;
  public: inline GGS__5B_TextMacroAST_5D_ readProperty_mTextMacroList (void) const {
    return mProperty_mTextMacroList ;
  }

  public: GGS__5B_GuiLabelAST_5D_ mProperty_mLabels ;
  public: inline GGS__5B_GuiLabelAST_5D_ readProperty_mLabels (void) const {
    return mProperty_mLabels ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ImportedLexiqueAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexiqueClassName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueClassName = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMBlockComment (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBlockComment = inValue ;
  }

  public: inline void setter_setMTitle (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTitle = inValue ;
  }

  public: inline void setter_setMTextMacroList (const GGS__5B_TextMacroAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTextMacroList = inValue ;
  }

  public: inline void setter_setMLabels (const GGS__5B_GuiLabelAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabels = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ImportedLexiqueAST (const GGS_String & in_mLexiqueClassName,
                                  const GGS_U_33__32_ & in_mIndex,
                                  const GGS_String & in_mBlockComment,
                                  const GGS_String & in_mTitle,
                                  const GGS__5B_TextMacroAST_5D_ & in_mTextMacroList,
                                  const GGS__5B_GuiLabelAST_5D_ & in_mLabels) ;

//--------------------------------- Copy constructor
  public: GGS_ImportedLexiqueAST (const GGS_ImportedLexiqueAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ImportedLexiqueAST & operator = (const GGS_ImportedLexiqueAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ImportedLexiqueAST init_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                      const class GGS_U_33__32_ & inOperand1,
                                                                      const class GGS_String & inOperand2,
                                                                      const class GGS_String & inOperand3,
                                                                      const class GGS__5B_TextMacroAST_5D_ & inOperand4,
                                                                      const class GGS__5B_GuiLabelAST_5D_ & inOperand5,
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
// Phase 1: @ProjectIndexingDescriptorAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ProjectIndexingDescriptorAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mProjectFileExtension ;
  public: inline GGS_LocatedString readProperty_mProjectFileExtension (void) const {
    return mProperty_mProjectFileExtension ;
  }

  public: GGS_LocatedString mProperty_indexingPathSuffix ;
  public: inline GGS_LocatedString readProperty_indexingPathSuffix (void) const {
    return mProperty_indexingPathSuffix ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ProjectIndexingDescriptorAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMProjectFileExtension (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProjectFileExtension = inValue ;
  }

  public: inline void setter_setIndexingPathSuffix (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_indexingPathSuffix = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ProjectIndexingDescriptorAST (const GGS_LocatedString & in_mProjectFileExtension,
                                            const GGS_LocatedString & in_indexingPathSuffix) ;

//--------------------------------- Copy constructor
  public: GGS_ProjectIndexingDescriptorAST (const GGS_ProjectIndexingDescriptorAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ProjectIndexingDescriptorAST & operator = (const GGS_ProjectIndexingDescriptorAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProjectIndexingDescriptorAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [WithLexiqueAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_WithLexiqueAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_WithLexiqueAST_5D_ (const class GGS__5B_WithLexiqueAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_WithLexiqueAST_5D_ (const DownEnumerator__5B_WithLexiqueAST_5D_ &) = delete ;
  private: DownEnumerator__5B_WithLexiqueAST_5D_ & operator = (const DownEnumerator__5B_WithLexiqueAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_WithLexiqueAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_WithLexiqueAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_WithLexiqueAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_WithLexiqueAST_5D_ (const class GGS__5B_WithLexiqueAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_WithLexiqueAST_5D_ (const UpEnumerator__5B_WithLexiqueAST_5D_ &) = delete ;
  private: UpEnumerator__5B_WithLexiqueAST_5D_ & operator = (const UpEnumerator__5B_WithLexiqueAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_WithLexiqueAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_WithLexiqueAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_WithLexiqueAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_WithLexiqueAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_WithLexiqueAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_WithLexiqueAST_5D_ (const GGS__5B_WithLexiqueAST_5D_ & inSource) ;
  public: GGS__5B_WithLexiqueAST_5D_ & operator = (const GGS__5B_WithLexiqueAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_WithLexiqueAST_5D_ ;
 friend class DownEnumerator__5B_WithLexiqueAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_WithLexiqueAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_WithLexiqueAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_WithLexiqueAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_WithLexiqueAST_5D_ add_operation (const GGS__5B_WithLexiqueAST_5D_ & inOperand,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_WithLexiqueAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_WithLexiqueAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_WithLexiqueAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_WithLexiqueAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_WithLexiqueAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_WithLexiqueAST getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_WithLexiqueAST getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_WithLexiqueAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_WithLexiqueAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_WithLexiqueAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                           const class GGS_U_33__32_ & constinOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_WithLexiqueAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_WithLexiqueAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ProjectIndexingDescriptorAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ (const class GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ (const DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ & operator = (const DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProjectIndexingDescriptorAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProjectIndexingDescriptorAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ (const class GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ (const UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ & operator = (const UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProjectIndexingDescriptorAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProjectIndexingDescriptorAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ProjectIndexingDescriptorAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ProjectIndexingDescriptorAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ProjectIndexingDescriptorAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ProjectIndexingDescriptorAST_5D_ (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inSource) ;
  public: GGS__5B_ProjectIndexingDescriptorAST_5D_ & operator = (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ ;
 friend class DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ProjectIndexingDescriptorAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ProjectIndexingDescriptorAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ProjectIndexingDescriptorAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ProjectIndexingDescriptorAST_5D_ add_operation (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ProjectIndexingDescriptorAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ProjectIndexingDescriptorAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ProjectIndexingDescriptorAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ProjectIndexingDescriptorAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ProjectIndexingDescriptorAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ProjectIndexingDescriptorAST getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_ProjectIndexingDescriptorAST getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectIndexingDescriptorAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectIndexingDescriptorAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectIndexingDescriptorAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ProjectIndexingDescriptorAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ProjectIndexingDescriptorAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GalgasGUIComponentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_GalgasGUIComponentAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mGUIComponentName ;
  public: inline GGS_LocatedString readProperty_mGUIComponentName (void) const {
    return mProperty_mGUIComponentName ;
  }

  public: GGS__5B_GuiSimpleAttributeAST_5D_ mProperty_mGlobalSimpleAttributeList ;
  public: inline GGS__5B_GuiSimpleAttributeAST_5D_ readProperty_mGlobalSimpleAttributeList (void) const {
    return mProperty_mGlobalSimpleAttributeList ;
  }

  public: GGS__5B_WithLexiqueAST_5D_ mProperty_mWithLexiqueList ;
  public: inline GGS__5B_WithLexiqueAST_5D_ readProperty_mWithLexiqueList (void) const {
    return mProperty_mWithLexiqueList ;
  }

  public: GGS__5B_ProjectIndexingDescriptorAST_5D_ mProperty_mProjectIndexingDescriptorList ;
  public: inline GGS__5B_ProjectIndexingDescriptorAST_5D_ readProperty_mProjectIndexingDescriptorList (void) const {
    return mProperty_mProjectIndexingDescriptorList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GalgasGUIComponentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMGUIComponentName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGUIComponentName = inValue ;
  }

  public: inline void setter_setMGlobalSimpleAttributeList (const GGS__5B_GuiSimpleAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGlobalSimpleAttributeList = inValue ;
  }

  public: inline void setter_setMWithLexiqueList (const GGS__5B_WithLexiqueAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWithLexiqueList = inValue ;
  }

  public: inline void setter_setMProjectIndexingDescriptorList (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProjectIndexingDescriptorList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GalgasGUIComponentAST (const GGS_LocatedString & in_mGUIComponentName,
                                     const GGS__5B_GuiSimpleAttributeAST_5D_ & in_mGlobalSimpleAttributeList,
                                     const GGS__5B_WithLexiqueAST_5D_ & in_mWithLexiqueList,
                                     const GGS__5B_ProjectIndexingDescriptorAST_5D_ & in_mProjectIndexingDescriptorList) ;

//--------------------------------- Copy constructor
  public: GGS_GalgasGUIComponentAST (const GGS_GalgasGUIComponentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GalgasGUIComponentAST & operator = (const GGS_GalgasGUIComponentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GalgasGUIComponentAST init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                 const class GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand1,
                                                                 const class GGS__5B_WithLexiqueAST_5D_ & inOperand2,
                                                                 const class GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand3,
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
// Phase 1: [ImportedLexiqueAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ImportedLexiqueAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ImportedLexiqueAST_5D_ (const class GGS__5B_ImportedLexiqueAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ImportedLexiqueAST_5D_ (const DownEnumerator__5B_ImportedLexiqueAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ImportedLexiqueAST_5D_ & operator = (const DownEnumerator__5B_ImportedLexiqueAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ImportedLexiqueAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ImportedLexiqueAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ImportedLexiqueAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ImportedLexiqueAST_5D_ (const class GGS__5B_ImportedLexiqueAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ImportedLexiqueAST_5D_ (const UpEnumerator__5B_ImportedLexiqueAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ImportedLexiqueAST_5D_ & operator = (const UpEnumerator__5B_ImportedLexiqueAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ImportedLexiqueAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ImportedLexiqueAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ImportedLexiqueAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ImportedLexiqueAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ImportedLexiqueAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ImportedLexiqueAST_5D_ (const GGS__5B_ImportedLexiqueAST_5D_ & inSource) ;
  public: GGS__5B_ImportedLexiqueAST_5D_ & operator = (const GGS__5B_ImportedLexiqueAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ImportedLexiqueAST_5D_ ;
 friend class DownEnumerator__5B_ImportedLexiqueAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ImportedLexiqueAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ImportedLexiqueAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ImportedLexiqueAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ImportedLexiqueAST_5D_ add_operation (const GGS__5B_ImportedLexiqueAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ImportedLexiqueAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ImportedLexiqueAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ImportedLexiqueAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ImportedLexiqueAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ImportedLexiqueAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ImportedLexiqueAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_ImportedLexiqueAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ImportedLexiqueAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ImportedLexiqueAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ImportedLexiqueAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ImportedLexiqueAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ImportedLexiqueAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GuiAnalysisContext struct
//--------------------------------------------------------------------------------------------------

class GGS_GuiAnalysisContext final {
//--------------------------------- Properties
  public: GGS__5B_String_5D_ mProperty_mImportedOptionComponentList ;
  public: inline GGS__5B_String_5D_ readProperty_mImportedOptionComponentList (void) const {
    return mProperty_mImportedOptionComponentList ;
  }

  public: GGS__5B_String_5D_ mProperty_mNibAndClassList ;
  public: inline GGS__5B_String_5D_ readProperty_mNibAndClassList (void) const {
    return mProperty_mNibAndClassList ;
  }

  public: GGS_ExtensionMap mProperty_mExtensionMap ;
  public: inline GGS_ExtensionMap readProperty_mExtensionMap (void) const {
    return mProperty_mExtensionMap ;
  }

  public: GGS__5B_ImportedLexiqueAST_5D_ mProperty_mWithLexiqueList ;
  public: inline GGS__5B_ImportedLexiqueAST_5D_ readProperty_mWithLexiqueList (void) const {
    return mProperty_mWithLexiqueList ;
  }

  public: GGS_String mProperty_mBuildRunOption ;
  public: inline GGS_String readProperty_mBuildRunOption (void) const {
    return mProperty_mBuildRunOption ;
  }

  public: GGS__5B_ProjectIndexingDescriptorAST_5D_ mProperty_mProjectIndexingDescriptorList ;
  public: inline GGS__5B_ProjectIndexingDescriptorAST_5D_ readProperty_mProjectIndexingDescriptorList (void) const {
    return mProperty_mProjectIndexingDescriptorList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GuiAnalysisContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMImportedOptionComponentList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mImportedOptionComponentList = inValue ;
  }

  public: inline void setter_setMNibAndClassList (const GGS__5B_String_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNibAndClassList = inValue ;
  }

  public: inline void setter_setMExtensionMap (const GGS_ExtensionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionMap = inValue ;
  }

  public: inline void setter_setMWithLexiqueList (const GGS__5B_ImportedLexiqueAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWithLexiqueList = inValue ;
  }

  public: inline void setter_setMBuildRunOption (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBuildRunOption = inValue ;
  }

  public: inline void setter_setMProjectIndexingDescriptorList (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProjectIndexingDescriptorList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GuiAnalysisContext (const GGS__5B_String_5D_ & in_mImportedOptionComponentList,
                                  const GGS__5B_String_5D_ & in_mNibAndClassList,
                                  const GGS_ExtensionMap & in_mExtensionMap,
                                  const GGS__5B_ImportedLexiqueAST_5D_ & in_mWithLexiqueList,
                                  const GGS_String & in_mBuildRunOption,
                                  const GGS__5B_ProjectIndexingDescriptorAST_5D_ & in_mProjectIndexingDescriptorList) ;

//--------------------------------- Copy constructor
  public: GGS_GuiAnalysisContext (const GGS_GuiAnalysisContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GuiAnalysisContext & operator = (const GGS_GuiAnalysisContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GuiAnalysisContext init (Compiler * inCompiler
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
// Phase 1: @OptionComponentMapForGeneration map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_OptionComponentMapForGeneration final {

  public: DownEnumerator_OptionComponentMapForGeneration (const class GGS_OptionComponentMapForGeneration & inMap) ;

  public: ~ DownEnumerator_OptionComponentMapForGeneration (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_GuiAnalysisContext current_mGuiComponentContext (LOCATION_ARGS) const ;

  public: class GGS_OptionComponentMapForGeneration_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_OptionComponentMapForGeneration (const DownEnumerator_OptionComponentMapForGeneration &) = delete ;
  private: DownEnumerator_OptionComponentMapForGeneration & operator = (const DownEnumerator_OptionComponentMapForGeneration &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_OptionComponentMapForGeneration final {
  public: UpEnumerator_OptionComponentMapForGeneration (const class GGS_OptionComponentMapForGeneration & inMap)  ;

  public: ~ UpEnumerator_OptionComponentMapForGeneration (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_GuiAnalysisContext current_mGuiComponentContext (LOCATION_ARGS) const ;
  public: class GGS_OptionComponentMapForGeneration_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_OptionComponentMapForGeneration (const UpEnumerator_OptionComponentMapForGeneration &) = delete ;
  private: UpEnumerator_OptionComponentMapForGeneration & operator = (const UpEnumerator_OptionComponentMapForGeneration &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_OptionComponentMapForGeneration final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_OptionComponentMapForGeneration_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_OptionComponentMapForGeneration (void) ;

//--- Destructor
  public: ~ GGS_OptionComponentMapForGeneration (void) ;

//--- Handle copy
  public: GGS_OptionComponentMapForGeneration (const GGS_OptionComponentMapForGeneration & inSource) ;
  public: GGS_OptionComponentMapForGeneration & operator = (const GGS_OptionComponentMapForGeneration & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_OptionComponentMapForGeneration_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionComponentMapForGeneration init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_GuiAnalysisContext constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMGuiComponentContextForKey (class GGS_GuiAnalysisContext constinArgument0,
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
  public: class GGS_OptionComponentMapForGeneration_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_OptionComponentMapForGeneration ;
  friend class DownEnumerator_OptionComponentMapForGeneration ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OptionComponentMapForGeneration_element struct
//--------------------------------------------------------------------------------------------------

class GGS_OptionComponentMapForGeneration_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_GuiAnalysisContext mProperty_mGuiComponentContext ;
  public: inline GGS_GuiAnalysisContext readProperty_mGuiComponentContext (void) const {
    return mProperty_mGuiComponentContext ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_OptionComponentMapForGeneration_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMGuiComponentContext (const GGS_GuiAnalysisContext & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGuiComponentContext = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_OptionComponentMapForGeneration_5F_element (const GGS_LocatedString & in_lkey,
                                                          const GGS_GuiAnalysisContext & in_mGuiComponentContext) ;

//--------------------------------- Copy constructor
  public: GGS_OptionComponentMapForGeneration_5F_element (const GGS_OptionComponentMapForGeneration_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_OptionComponentMapForGeneration_5F_element & operator = (const GGS_OptionComponentMapForGeneration_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionComponentMapForGeneration_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                              const class GGS_GuiAnalysisContext & inOperand1,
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
// Phase 1: OptionComponentMapForGeneration_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_OptionComponentMapForGeneration_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_OptionComponentMapForGeneration_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_OptionComponentMapForGeneration_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_OptionComponentMapForGeneration_5F_element_3F_ (const GGS_OptionComponentMapForGeneration_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_OptionComponentMapForGeneration_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_OptionComponentMapForGeneration_5F_element unwrappedValue (void) const {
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
// Phase 1: [GalgasGUIComponentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_GalgasGUIComponentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_GalgasGUIComponentAST_5D_ (const class GGS__5B_GalgasGUIComponentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_GalgasGUIComponentAST_5D_ (const DownEnumerator__5B_GalgasGUIComponentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_GalgasGUIComponentAST_5D_ & operator = (const DownEnumerator__5B_GalgasGUIComponentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GalgasGUIComponentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GalgasGUIComponentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_GalgasGUIComponentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_GalgasGUIComponentAST_5D_ (const class GGS__5B_GalgasGUIComponentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_GalgasGUIComponentAST_5D_ (const UpEnumerator__5B_GalgasGUIComponentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_GalgasGUIComponentAST_5D_ & operator = (const UpEnumerator__5B_GalgasGUIComponentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_GalgasGUIComponentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_GalgasGUIComponentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_GalgasGUIComponentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_GalgasGUIComponentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_GalgasGUIComponentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_GalgasGUIComponentAST_5D_ (const GGS__5B_GalgasGUIComponentAST_5D_ & inSource) ;
  public: GGS__5B_GalgasGUIComponentAST_5D_ & operator = (const GGS__5B_GalgasGUIComponentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_GalgasGUIComponentAST_5D_ ;
 friend class DownEnumerator__5B_GalgasGUIComponentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_GalgasGUIComponentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_GalgasGUIComponentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_GalgasGUIComponentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_GalgasGUIComponentAST_5D_ add_operation (const GGS__5B_GalgasGUIComponentAST_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_GalgasGUIComponentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_GalgasGUIComponentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_GalgasGUIComponentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_GalgasGUIComponentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_GalgasGUIComponentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_GalgasGUIComponentAST getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_GalgasGUIComponentAST getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GalgasGUIComponentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GalgasGUIComponentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_GalgasGUIComponentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_GalgasGUIComponentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_GalgasGUIComponentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonterminalCallInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalCallInstruction : public GGS_SyntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_NonterminalCallInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NonterminalCallInstruction (const class cPtr_NonterminalCallInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mNonterminalName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mGrammarInstructionSyntaxDirectedTranslationResult (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalCallInstruction init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                                      const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand3,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NonterminalCallInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @NonterminalCallInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_NonterminalCallInstruction : public cPtr_SyntaxInstructionAST {

//--------------------------------- Initializers
  public: void NonterminalCallInstruction_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_LocatedString & inOperand1,
                                                                const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                                const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand3,
                                                                Compiler * inCompiler) ;


//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_TerminalMap arg_inTerminalMap,
           const class GGS_String arg_inLexiqueName,
           const class GGS_NonterminalMap arg_inNonterminalMap,
           const class GGS_String arg_inComponentName,
           const class GGS_StringSet arg_inIndexNameSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_U_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_TerminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_NonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mNonterminalName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mGrammarInstructionSyntaxDirectedTranslationResult ;


//--- Default constructor
  public: cPtr_NonterminalCallInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_NonterminalCallInstruction (const GGS_Location & in_mInstructionLocation,
                                           const GGS_LocatedString & in_mNonterminalName,
                                           const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                           const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@NonterminalCallInstruction" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @NonterminalInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalInstructionForGeneration : public GGS_SyntaxInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_NonterminalInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NonterminalInstructionForGeneration (const class cPtr_NonterminalInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mNonterminalName (void) const ;

  public: class GGS_String readProperty_mLabelName (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mGrammarInstructionSyntaxDirectedTranslationResult (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalInstructionForGeneration init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_String & inOperand1,
                                                                                   const class GGS_String & inOperand2,
                                                                                   const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand3,
                                                                                   const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand4,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NonterminalInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @NonterminalInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_NonterminalInstructionForGeneration : public cPtr_SyntaxInstructionForGeneration {

//--------------------------------- Initializers
  public: void NonterminalInstructionForGeneration_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_String & inOperand1,
                                                                             const class GGS_String & inOperand2,
                                                                             const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand3,
                                                                             const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand4,
                                                                             Compiler * inCompiler) ;


//--- Extension func compareInstructionSyntaxSignature
  public: virtual class GGS_Bool getter_compareInstructionSyntaxSignature (const class GGS_SemanticInstructionForGeneration _inTestedInstruction,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSyntaxSignature
  public: virtual void method_appendSyntaxSignature (const class GGS_String arg__inPosfix,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg__ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mNonterminalName ;
  public: GGS_String mProperty_mLabelName ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mGrammarInstructionSyntaxDirectedTranslationResult ;


//--- Default constructor
  public: cPtr_NonterminalInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_NonterminalInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_String & in_mNonterminalName,
                                                    const GGS_String & in_mLabelName,
                                                    const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                    const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@NonterminalInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LStringLString] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LStringLString_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LStringLString_5D_ (const class GGS__5B_LStringLString_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LStringLString_5D_ (const DownEnumerator__5B_LStringLString_5D_ &) = delete ;
  private: DownEnumerator__5B_LStringLString_5D_ & operator = (const DownEnumerator__5B_LStringLString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LStringLString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LStringLString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LStringLString_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LStringLString_5D_ (const class GGS__5B_LStringLString_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LStringLString_5D_ (const UpEnumerator__5B_LStringLString_5D_ &) = delete ;
  private: UpEnumerator__5B_LStringLString_5D_ & operator = (const UpEnumerator__5B_LStringLString_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LStringLString current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LStringLString> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LStringLString_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LStringLString> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LStringLString_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LStringLString_5D_ (const GGS__5B_LStringLString_5D_ & inSource) ;
  public: GGS__5B_LStringLString_5D_ & operator = (const GGS__5B_LStringLString_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LStringLString_5D_ ;
 friend class DownEnumerator__5B_LStringLString_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LStringLString_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LStringLString_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LStringLString & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LStringLString_5D_ add_operation (const GGS__5B_LStringLString_5D_ & inOperand,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LStringLString constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LStringLString constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LStringLString & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LStringLString & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LStringLString & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LStringLString getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_LStringLString getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LStringLString_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LStringLString_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LStringLString_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                           const class GGS_U_33__32_ & constinOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LStringLString readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LStringLString inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LStringLString struct
//--------------------------------------------------------------------------------------------------

class GGS_LStringLString final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mValue_30_ ;
  public: inline GGS_LocatedString readProperty_mValue_30_ (void) const {
    return mProperty_mValue_30_ ;
  }

  public: GGS_LocatedString mProperty_mValue_31_ ;
  public: inline GGS_LocatedString readProperty_mValue_31_ (void) const {
    return mProperty_mValue_31_ ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LStringLString (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMValue_30_ (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue_30_ = inValue ;
  }

  public: inline void setter_setMValue_31_ (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mValue_31_ = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LStringLString (const GGS_LocatedString & in_mValue_30_,
                              const GGS_LocatedString & in_mValue_31_) ;

//--------------------------------- Copy constructor
  public: GGS_LStringLString (const GGS_LStringLString & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LStringLString & operator = (const GGS_LStringLString & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LStringLString init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [TerminalCheckAssignement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TerminalCheckAssignement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TerminalCheckAssignement_5D_ (const class GGS__5B_TerminalCheckAssignement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TerminalCheckAssignement_5D_ (const DownEnumerator__5B_TerminalCheckAssignement_5D_ &) = delete ;
  private: DownEnumerator__5B_TerminalCheckAssignement_5D_ & operator = (const DownEnumerator__5B_TerminalCheckAssignement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalCheckAssignement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalCheckAssignement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TerminalCheckAssignement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TerminalCheckAssignement_5D_ (const class GGS__5B_TerminalCheckAssignement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TerminalCheckAssignement_5D_ (const UpEnumerator__5B_TerminalCheckAssignement_5D_ &) = delete ;
  private: UpEnumerator__5B_TerminalCheckAssignement_5D_ & operator = (const UpEnumerator__5B_TerminalCheckAssignement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalCheckAssignement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalCheckAssignement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TerminalCheckAssignement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TerminalCheckAssignement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TerminalCheckAssignement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TerminalCheckAssignement_5D_ (const GGS__5B_TerminalCheckAssignement_5D_ & inSource) ;
  public: GGS__5B_TerminalCheckAssignement_5D_ & operator = (const GGS__5B_TerminalCheckAssignement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TerminalCheckAssignement_5D_ ;
 friend class DownEnumerator__5B_TerminalCheckAssignement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TerminalCheckAssignement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TerminalCheckAssignement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TerminalCheckAssignement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TerminalCheckAssignement_5D_ add_operation (const GGS__5B_TerminalCheckAssignement_5D_ & inOperand,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TerminalCheckAssignement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TerminalCheckAssignement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TerminalCheckAssignement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TerminalCheckAssignement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TerminalCheckAssignement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TerminalCheckAssignement getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_TerminalCheckAssignement getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalCheckAssignement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalCheckAssignement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalCheckAssignement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TerminalCheckAssignement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TerminalCheckAssignement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalCheckAssignement struct
//--------------------------------------------------------------------------------------------------

class GGS_TerminalCheckAssignement final {
//--------------------------------- Properties
  public: GGS_String mProperty_mTypeName ;
  public: inline GGS_String readProperty_mTypeName (void) const {
    return mProperty_mTypeName ;
  }

  public: GGS_String mProperty_mTargetVarCppName ;
  public: inline GGS_String readProperty_mTargetVarCppName (void) const {
    return mProperty_mTargetVarCppName ;
  }

  public: GGS_String mProperty_mSourceLexicalAttributeName ;
  public: inline GGS_String readProperty_mSourceLexicalAttributeName (void) const {
    return mProperty_mSourceLexicalAttributeName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TerminalCheckAssignement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTypeName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTypeName = inValue ;
  }

  public: inline void setter_setMTargetVarCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetVarCppName = inValue ;
  }

  public: inline void setter_setMSourceLexicalAttributeName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSourceLexicalAttributeName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TerminalCheckAssignement (const GGS_String & in_mTypeName,
                                        const GGS_String & in_mTargetVarCppName,
                                        const GGS_String & in_mSourceLexicalAttributeName) ;

//--------------------------------- Copy constructor
  public: GGS_TerminalCheckAssignement (const GGS_TerminalCheckAssignement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TerminalCheckAssignement & operator = (const GGS_TerminalCheckAssignement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalCheckAssignement init_21__21__21_ (const class GGS_String & inOperand0,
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
// Phase 1: @TerminalCheckInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TerminalCheckInstructionAST : public GGS_SyntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TerminalCheckInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TerminalCheckInstructionAST (const class cPtr_TerminalCheckInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTerminalName (void) const ;

  public: class GGS__5B_ActualInputParameterAST_5D_ readProperty_mActualInputParameterList (void) const ;

  public: class GGS__5B_LStringLString_5D_ readProperty_mIndexingKeyList (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mGrammarInstructionSyntaxDirectedTranslationToken (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalCheckInstructionAST init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS_LocatedString & inOperand1,
                                                                               const class GGS__5B_ActualInputParameterAST_5D_ & inOperand2,
                                                                               const class GGS__5B_LStringLString_5D_ & inOperand3,
                                                                               const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand4,
                                                                               const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand5,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TerminalCheckInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TerminalCheckInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TerminalCheckInstructionAST : public cPtr_SyntaxInstructionAST {

//--------------------------------- Initializers
  public: void TerminalCheckInstructionAST_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_LocatedString & inOperand1,
                                                                         const class GGS__5B_ActualInputParameterAST_5D_ & inOperand2,
                                                                         const class GGS__5B_LStringLString_5D_ & inOperand3,
                                                                         const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand4,
                                                                         const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand5,
                                                                         Compiler * inCompiler) ;


//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_TerminalMap arg_inTerminalMap,
           const class GGS_String arg_inLexiqueName,
           const class GGS_NonterminalMap arg_inNonterminalMap,
           const class GGS_String arg_inComponentName,
           const class GGS_StringSet arg_inIndexNameSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_U_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_TerminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_NonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTerminalName ;
  public: GGS__5B_ActualInputParameterAST_5D_ mProperty_mActualInputParameterList ;
  public: GGS__5B_LStringLString_5D_ mProperty_mIndexingKeyList ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mGrammarInstructionSyntaxDirectedTranslationToken ;


//--- Default constructor
  public: cPtr_TerminalCheckInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TerminalCheckInstructionAST (const GGS_Location & in_mInstructionLocation,
                                            const GGS_LocatedString & in_mTerminalName,
                                            const GGS__5B_ActualInputParameterAST_5D_ & in_mActualInputParameterList,
                                            const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                            const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                            const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TerminalCheckInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

class GGS_TerminalInstructionForGrammarAnalysis : public GGS_AbstractSyntaxInstructionForGrammarAnalysis {
//--------------------------------- Default constructor
  public: GGS_TerminalInstructionForGrammarAnalysis (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TerminalInstructionForGrammarAnalysis (const class cPtr_TerminalInstructionForGrammarAnalysis * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTerminalSymbolName (void) const ;

  public: class GGS_U_33__32_ readProperty_mTerminalSymbolIndex (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalInstructionForGrammarAnalysis init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_LocatedString & inOperand1,
                                                                             const class GGS_U_33__32_ & inOperand2,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TerminalInstructionForGrammarAnalysis & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_TerminalInstructionForGrammarAnalysis.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalCheckInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TerminalCheckInstructionForGeneration : public GGS_SyntaxInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TerminalCheckInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TerminalCheckInstructionForGeneration (const class cPtr_TerminalCheckInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTerminalName (void) const ;

  public: class GGS_String readProperty_mLexiqueIdentifier (void) const ;

  public: class GGS__5B_TerminalCheckAssignement_5D_ readProperty_mTerminalCheckAssignementList (void) const ;

  public: class GGS__5B_LStringLString_5D_ readProperty_mIndexingKeyList (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mGrammarInstructionSyntaxDirectedTranslationToken (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalCheckInstructionForGeneration init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                             const class GGS_LocatedString & inOperand1,
                                                                                             const class GGS_String & inOperand2,
                                                                                             const class GGS__5B_TerminalCheckAssignement_5D_ & inOperand3,
                                                                                             const class GGS__5B_LStringLString_5D_ & inOperand4,
                                                                                             const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand5,
                                                                                             const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand6,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TerminalCheckInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TerminalCheckInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TerminalCheckInstructionForGeneration : public cPtr_SyntaxInstructionForGeneration {

//--------------------------------- Initializers
  public: void TerminalCheckInstructionForGeneration_init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_LocatedString & inOperand1,
                                                                                       const class GGS_String & inOperand2,
                                                                                       const class GGS__5B_TerminalCheckAssignement_5D_ & inOperand3,
                                                                                       const class GGS__5B_LStringLString_5D_ & inOperand4,
                                                                                       const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand5,
                                                                                       const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand6,
                                                                                       Compiler * inCompiler) ;


//--- Extension func compareInstructionSyntaxSignature
  public: virtual class GGS_Bool getter_compareInstructionSyntaxSignature (const class GGS_SemanticInstructionForGeneration _inTestedInstruction,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSyntaxSignature
  public: virtual void method_appendSyntaxSignature (const class GGS_String arg__inPosfix,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg__ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTerminalName ;
  public: GGS_String mProperty_mLexiqueIdentifier ;
  public: GGS__5B_TerminalCheckAssignement_5D_ mProperty_mTerminalCheckAssignementList ;
  public: GGS__5B_LStringLString_5D_ mProperty_mIndexingKeyList ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mGrammarInstructionSyntaxDirectedTranslationToken ;


//--- Default constructor
  public: cPtr_TerminalCheckInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TerminalCheckInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_LocatedString & in_mTerminalName,
                                                      const GGS_String & in_mLexiqueIdentifier,
                                                      const GGS__5B_TerminalCheckAssignement_5D_ & in_mTerminalCheckAssignementList,
                                                      const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                                      const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                                      const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TerminalCheckInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [SyntaxInstructionListAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SyntaxInstructionListAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SyntaxInstructionListAST_5D_ (const class GGS__5B_SyntaxInstructionListAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SyntaxInstructionListAST_5D_ (const DownEnumerator__5B_SyntaxInstructionListAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SyntaxInstructionListAST_5D_ & operator = (const DownEnumerator__5B_SyntaxInstructionListAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxInstructionListAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxInstructionListAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SyntaxInstructionListAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SyntaxInstructionListAST_5D_ (const class GGS__5B_SyntaxInstructionListAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SyntaxInstructionListAST_5D_ (const UpEnumerator__5B_SyntaxInstructionListAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SyntaxInstructionListAST_5D_ & operator = (const UpEnumerator__5B_SyntaxInstructionListAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxInstructionListAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxInstructionListAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SyntaxInstructionListAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SyntaxInstructionListAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SyntaxInstructionListAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SyntaxInstructionListAST_5D_ (const GGS__5B_SyntaxInstructionListAST_5D_ & inSource) ;
  public: GGS__5B_SyntaxInstructionListAST_5D_ & operator = (const GGS__5B_SyntaxInstructionListAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SyntaxInstructionListAST_5D_ ;
 friend class DownEnumerator__5B_SyntaxInstructionListAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SyntaxInstructionListAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SyntaxInstructionListAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SyntaxInstructionListAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SyntaxInstructionListAST_5D_ add_operation (const GGS__5B_SyntaxInstructionListAST_5D_ & inOperand,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SyntaxInstructionListAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SyntaxInstructionListAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SyntaxInstructionListAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SyntaxInstructionListAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SyntaxInstructionListAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SyntaxInstructionListAST getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_SyntaxInstructionListAST getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxInstructionListAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxInstructionListAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxInstructionListAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SyntaxInstructionListAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SyntaxInstructionListAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxInstructionListAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxInstructionListAST final {
//--------------------------------- Properties
  public: GGS__5B_SyntaxInstructionAST_5D_ mProperty_mSyntaxInstructionList ;
  public: inline GGS__5B_SyntaxInstructionAST_5D_ readProperty_mSyntaxInstructionList (void) const {
    return mProperty_mSyntaxInstructionList ;
  }

  public: GGS_Location mProperty_mEndOf_5F_instructions ;
  public: inline GGS_Location readProperty_mEndOf_5F_instructions (void) const {
    return mProperty_mEndOf_5F_instructions ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxInstructionListAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSyntaxInstructionList (const GGS__5B_SyntaxInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxInstructionList = inValue ;
  }

  public: inline void setter_setMEndOf_5F_instructions (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOf_5F_instructions = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxInstructionListAST (const GGS__5B_SyntaxInstructionAST_5D_ & in_mSyntaxInstructionList,
                                        const GGS_Location & in_mEndOf_5F_instructions) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxInstructionListAST (const GGS_SyntaxInstructionListAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxInstructionListAST & operator = (const GGS_SyntaxInstructionListAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxInstructionListAST init_21__21_ (const class GGS__5B_SyntaxInstructionAST_5D_ & inOperand0,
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
// Phase 1: @SelectInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelectInstruction : public GGS_SyntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelectInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelectInstruction (const class cPtr_SelectInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_SyntaxInstructionListAST_5D_ readProperty_mSelectBranchList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_select_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelectInstruction init_21__21__21_ (const class GGS_Location & inOperand0,
                                                         const class GGS__5B_SyntaxInstructionListAST_5D_ & inOperand1,
                                                         const class GGS_Location & inOperand2,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelectInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelectInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_SelectInstruction : public cPtr_SyntaxInstructionAST {

//--------------------------------- Initializers
  public: void SelectInstruction_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                   const class GGS__5B_SyntaxInstructionListAST_5D_ & inOperand1,
                                                   const class GGS_Location & inOperand2,
                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_TerminalMap arg_inTerminalMap,
           const class GGS_String arg_inLexiqueName,
           const class GGS_NonterminalMap arg_inNonterminalMap,
           const class GGS_String arg_inComponentName,
           const class GGS_StringSet arg_inIndexNameSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_U_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_TerminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_NonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_SyntaxInstructionListAST_5D_ mProperty_mSelectBranchList ;
  public: GGS_Location mProperty_mEndOf_5F_select_5F_instruction ;


//--- Default constructor
  public: cPtr_SelectInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelectInstruction (const GGS_Location & in_mInstructionLocation,
                                  const GGS__5B_SyntaxInstructionListAST_5D_ & in_mSelectBranchList,
                                  const GGS_Location & in_mEndOf_5F_select_5F_instruction,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelectInstruction" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [[AbstractSyntaxInstructionForGrammarAnalysis]] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ final {
//--- Constructor
  public: DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ &) = delete ;
  private: DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & operator = (const DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ final {
//--- Constructor
  public: UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ &) = delete ;
  private: UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & operator = (const UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inSource) ;
  public: GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & operator = (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ ;
 friend class DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ add_operation (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ getter_first (Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ getter_last (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SemanticInstructionListForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ (const class GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ (const DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ & operator = (const DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticInstructionListForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticInstructionListForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ (const class GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ (const UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ & operator = (const UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticInstructionListForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticInstructionListForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SemanticInstructionListForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SemanticInstructionListForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SemanticInstructionListForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SemanticInstructionListForGeneration_5D_ (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inSource) ;
  public: GGS__5B_SemanticInstructionListForGeneration_5D_ & operator = (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ ;
 friend class DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SemanticInstructionListForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SemanticInstructionListForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SemanticInstructionListForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SemanticInstructionListForGeneration_5D_ add_operation (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SemanticInstructionListForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SemanticInstructionListForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SemanticInstructionListForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SemanticInstructionListForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SemanticInstructionListForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SemanticInstructionListForGeneration getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_SemanticInstructionListForGeneration getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionListForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionListForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionListForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                 const class GGS_U_33__32_ & constinOperand1,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SemanticInstructionListForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SemanticInstructionListForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticInstructionListForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_SemanticInstructionListForGeneration final {
//--------------------------------- Properties
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_Location mProperty_mEndOfInstructionList ;
  public: inline GGS_Location readProperty_mEndOfInstructionList (void) const {
    return mProperty_mEndOfInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SemanticInstructionListForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInstructionList (const GGS__5B_SemanticInstructionForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfInstructionList (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SemanticInstructionListForGeneration (const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionList,
                                                    const GGS_Location & in_mEndOfInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_SemanticInstructionListForGeneration (const GGS_SemanticInstructionListForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SemanticInstructionListForGeneration & operator = (const GGS_SemanticInstructionListForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticInstructionListForGeneration init_21__21_ (const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand0,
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
// Phase 1: @SelectInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelectInstructionForGeneration : public GGS_SyntaxInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SelectInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelectInstructionForGeneration (const class cPtr_SelectInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mSyntaxComponentName (void) const ;

  public: class GGS_U_33__32_ readProperty_mChoiceIndex (void) const ;

  public: class GGS__5B_SemanticInstructionListForGeneration_5D_ readProperty_mListOfSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelectInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                          const class GGS_String & inOperand1,
                                                                          const class GGS_U_33__32_ & inOperand2,
                                                                          const class GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand3,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelectInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelectInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SelectInstructionForGeneration : public cPtr_SyntaxInstructionForGeneration {

//--------------------------------- Initializers
  public: void SelectInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_String & inOperand1,
                                                                    const class GGS_U_33__32_ & inOperand2,
                                                                    const class GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand3,
                                                                    Compiler * inCompiler) ;


//--- Extension func compareInstructionSyntaxSignature
  public: virtual class GGS_Bool getter_compareInstructionSyntaxSignature (const class GGS_SemanticInstructionForGeneration _inTestedInstruction,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSyntaxSignature
  public: virtual void method_appendSyntaxSignature (const class GGS_String arg__inPosfix,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg__ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mSyntaxComponentName ;
  public: GGS_U_33__32_ mProperty_mChoiceIndex ;
  public: GGS__5B_SemanticInstructionListForGeneration_5D_ mProperty_mListOfSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_SelectInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelectInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                               const GGS_String & in_mSyntaxComponentName,
                                               const GGS_U_33__32_ & in_mChoiceIndex,
                                               const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelectInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @RepeatInstruction reference class
//--------------------------------------------------------------------------------------------------

class GGS_RepeatInstruction : public GGS_SyntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_RepeatInstruction (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RepeatInstruction (const class cPtr_RepeatInstruction * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_SyntaxInstructionAST_5D_ readProperty_mRepeatedInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_repeated_5F_instructions_5F_branch (void) const ;

  public: class GGS__5B_SyntaxInstructionListAST_5D_ readProperty_mRepeatBranchList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_repeat_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RepeatInstruction init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS__5B_SyntaxInstructionAST_5D_ & inOperand1,
                                                                 const class GGS_Location & inOperand2,
                                                                 const class GGS__5B_SyntaxInstructionListAST_5D_ & inOperand3,
                                                                 const class GGS_Location & inOperand4,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RepeatInstruction & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @RepeatInstruction class
//--------------------------------------------------------------------------------------------------

class cPtr_RepeatInstruction : public cPtr_SyntaxInstructionAST {

//--------------------------------- Initializers
  public: void RepeatInstruction_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS__5B_SyntaxInstructionAST_5D_ & inOperand1,
                                                           const class GGS_Location & inOperand2,
                                                           const class GGS__5B_SyntaxInstructionListAST_5D_ & inOperand3,
                                                           const class GGS_Location & inOperand4,
                                                           Compiler * inCompiler) ;


//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_TerminalMap arg_inTerminalMap,
           const class GGS_String arg_inLexiqueName,
           const class GGS_NonterminalMap arg_inNonterminalMap,
           const class GGS_String arg_inComponentName,
           const class GGS_StringSet arg_inIndexNameSet,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_U_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_TerminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_NonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_SyntaxInstructionAST_5D_ mProperty_mRepeatedInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch ;
  public: GGS__5B_SyntaxInstructionListAST_5D_ mProperty_mRepeatBranchList ;
  public: GGS_Location mProperty_mEndOf_5F_repeat_5F_instruction ;


//--- Default constructor
  public: cPtr_RepeatInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_RepeatInstruction (const GGS_Location & in_mInstructionLocation,
                                  const GGS__5B_SyntaxInstructionAST_5D_ & in_mRepeatedInstructionList,
                                  const GGS_Location & in_mEndOf_5F_repeated_5F_instructions_5F_branch,
                                  const GGS__5B_SyntaxInstructionListAST_5D_ & in_mRepeatBranchList,
                                  const GGS_Location & in_mEndOf_5F_repeat_5F_instruction,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@RepeatInstruction" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @RepeatInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_RepeatInstructionForGeneration : public GGS_SyntaxInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_RepeatInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RepeatInstructionForGeneration (const class cPtr_RepeatInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mSyntaxComponentName (void) const ;

  public: class GGS_U_33__32_ readProperty_mChoiceIndex (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_m_5F_repeated_5F_instructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfRepeatedInstructions (void) const ;

  public: class GGS__5B_SemanticInstructionListForGeneration_5D_ readProperty_mListOfSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RepeatInstructionForGeneration init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_String & inOperand1,
                                                                                  const class GGS_U_33__32_ & inOperand2,
                                                                                  const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
                                                                                  const class GGS_Location & inOperand4,
                                                                                  const class GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand5,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RepeatInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @RepeatInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_RepeatInstructionForGeneration : public cPtr_SyntaxInstructionForGeneration {

//--------------------------------- Initializers
  public: void RepeatInstructionForGeneration_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_String & inOperand1,
                                                                            const class GGS_U_33__32_ & inOperand2,
                                                                            const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
                                                                            const class GGS_Location & inOperand4,
                                                                            const class GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand5,
                                                                            Compiler * inCompiler) ;


//--- Extension func compareInstructionSyntaxSignature
  public: virtual class GGS_Bool getter_compareInstructionSyntaxSignature (const class GGS_SemanticInstructionForGeneration _inTestedInstruction,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSyntaxSignature
  public: virtual void method_appendSyntaxSignature (const class GGS_String arg__inPosfix,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg__ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mSyntaxComponentName ;
  public: GGS_U_33__32_ mProperty_mChoiceIndex ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_m_5F_repeated_5F_instructionList ;
  public: GGS_Location mProperty_mEndOfRepeatedInstructions ;
  public: GGS__5B_SemanticInstructionListForGeneration_5D_ mProperty_mListOfSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_RepeatInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_RepeatInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                               const GGS_String & in_mSyntaxComponentName,
                                               const GGS_U_33__32_ & in_mChoiceIndex,
                                               const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_repeated_5F_instructionList,
                                               const GGS_Location & in_mEndOfRepeatedInstructions,
                                               const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@RepeatInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: String? optional
//--------------------------------------------------------------------------------------------------

class GGS_String_3F_ {
//--------------------------------- Private property
  private: GGS_String mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_String_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_String_3F_ (const GGS_String & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_String_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_String unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_String_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticDeclarationAST.associatedDeclaration
//--------------------------------------------------------------------------------------------------

class GGS_String_3F_ callExtensionGetter_associatedDeclaration (const cPtr_SemanticDeclarationAST * inObject,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_declareType (class cPtr_SemanticDeclarationAST * inObject,
                                      class GGS_UnifiedTypeMap & io__5F_ioTypeMap,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterDeclarationInGraph (class cPtr_SemanticDeclarationAST * inObject,
                                                  class GGS_SemanticTypePrecedenceGraph & io_ioSemanticTypePrecedenceGraph,
                                                  class GGS_EquatableExtensionMap & io_ioEquatableExtensionMap,
                                                  class GGS_ExtensionInitializerForBuildingContext & io_ioExtensionInitializerForBuildingContext,
                                                  class GGS_ExtensionMethodMapForBuildingContext & io_ioExtensionMethodMapForBuildingContext,
                                                  class GGS_ExtensionGetterMapForBuildingContext & io_ioExtensionGetterMapForBuildingContext,
                                                  class GGS_ExtensionSetterMapForBuildingContext & io_ioExtensionSetterMapForBuildingContext,
                                                  class GGS__5B_SemanticDeclarationAST_5D_ & io_ioExtensionOverrideDefinitionList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticTypePrecedenceGraph graph
//--------------------------------------------------------------------------------------------------

class GGS_SemanticTypePrecedenceGraph final {
//--- Private Data member
  private: class SharedGraph_SemanticTypePrecedenceGraph * mSharedGraph ;

//--- Default constructor
  public: GGS_SemanticTypePrecedenceGraph (void) ;

//--- Destructor
  public: ~ GGS_SemanticTypePrecedenceGraph (void) ;

//--- count
  public: uint32_t count (void) const ;

//--- isValid
  public: inline bool isValid (void) const {
    return mSharedGraph != nullptr ;
  }

//--- drop
  public: void drop (void) ;

//--- Handle copy
  public: GGS_SemanticTypePrecedenceGraph (const GGS_SemanticTypePrecedenceGraph & inSource) ;
  public: GGS_SemanticTypePrecedenceGraph & operator = (const GGS_SemanticTypePrecedenceGraph & inSource) ;

//--- Create a new list
  protected: void makeNewEmptyGraph (LOCATION_ARGS) ;

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Bool getter_isNodeDefined (const GGS_String & inKey COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_lkeyList (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ getter_undefinedNodeCount (LOCATION_ARGS) const ;

  public: class GGS__5B_String_5D_ getter_undefinedNodeKeyList (LOCATION_ARGS) const ;

  public: class GGS_Location getter_locationForKey (const GGS_String & inKey,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: GGS_String getter_graphviz (UNUSED_LOCATION_ARGS) const ;

  public: GGS__5B_StringString_5D_ getter_edges (UNUSED_LOCATION_ARGS) const ;

//--------------------------------- Setters
  public: void setter_addEdge (const class GGS_LocatedString & inSourceNodeKey,
                               const class GGS_LocatedString & inTargetNodeKey
                               COMMA_LOCATION_ARGS) ;

  public: void setter_removeEdgesToNode (const GGS_String & inNodeName,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_removeEdgesToDominators (LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticTypePrecedenceGraph & inOperand) const ;

//--- Internal methods for handling graph
  protected: void reversedGraphFromGraph (const GGS_SemanticTypePrecedenceGraph & inGraph
                                          COMMA_LOCATION_ARGS) ;

  protected: void subGraph (GGS_SemanticTypePrecedenceGraph & outResultingGraph,
                            const class GGS__5B_LocatedString_5D_ & inStartNodes,
                            const class GGS_StringSet & inNodesToExclude,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) const ;


  protected: GGS__5B_SemanticDeclarationAST_5D_ graph (void) const ;

  private: void insulateGraph (LOCATION_ARGS) ;

  protected: void internalAddNode (const GGS_LocatedString & inKey,
                                   const char * inErrorMessage,
                                   const GGS_SemanticDeclarationAST & inElement,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_noteNode (const GGS_LocatedString & inKey
                                COMMA_LOCATION_ARGS) ;

  public: GGS__5B_LocatedString_5D_ getter_undefinedNodeReferenceList (LOCATION_ARGS) const ;

  protected: void internalTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                           GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                           GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                           GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  protected: void internalFindCircularities (GGS__5B_SemanticDeclarationAST_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList
                                             COMMA_UNUSED_LOCATION_ARGS) const ;

  protected: void internalNodesWithNoPredecessor (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                  GGS__5B_LocatedString_5D_ & outSortedNodeKeyList
                                                  COMMA_LOCATION_ARGS) const ;

  protected: void internalNodesWithNoSuccessor (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                GGS__5B_LocatedString_5D_ & outSortedNodeKeyList
                                                COMMA_LOCATION_ARGS) const ;


  protected: void internalDepthFirstTopologicalSort (GGS__5B_SemanticDeclarationAST_5D_ & outSortedList,
                                                     GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                     GGS__5B_SemanticDeclarationAST_5D_ & outUnsortedList,
                                                     GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  friend class SharedGraph_SemanticTypePrecedenceGraph ;


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticTypePrecedenceGraph init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_addNode (class GGS_LocatedString inArgument0,
                               class GGS_SemanticDeclarationAST inArgument1,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_circularities (class GGS__5B_SemanticDeclarationAST_5D_ & outArgument0,
                                     class GGS__5B_LocatedString_5D_ & outArgument1
                                     COMMA_LOCATION_ARGS) const ;

  public: void method_depthFirstTopologicalSort (class GGS__5B_SemanticDeclarationAST_5D_ & outArgument0,
                                                 class GGS__5B_LocatedString_5D_ & outArgument1,
                                                 class GGS__5B_SemanticDeclarationAST_5D_ & outArgument2,
                                                 class GGS__5B_LocatedString_5D_ & outArgument3,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: void method_nodesWithNoPredecessor (class GGS__5B_SemanticDeclarationAST_5D_ & outArgument0,
                                              class GGS__5B_LocatedString_5D_ & outArgument1
                                              COMMA_LOCATION_ARGS) const ;

  public: void method_nodesWithNoSuccessor (class GGS__5B_SemanticDeclarationAST_5D_ & outArgument0,
                                            class GGS__5B_LocatedString_5D_ & outArgument1
                                            COMMA_LOCATION_ARGS) const ;

  public: void method_topologicalSort (class GGS__5B_SemanticDeclarationAST_5D_ & outArgument0,
                                       class GGS__5B_LocatedString_5D_ & outArgument1,
                                       class GGS__5B_SemanticDeclarationAST_5D_ & outArgument2,
                                       class GGS__5B_LocatedString_5D_ & outArgument3,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS__5B_LocatedString_5D_ getter_accessibleNodesFrom (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                      const class GGS_StringSet & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationAST_5D_ getter_nodeList (LOCATION_ARGS) const ;

  public: class GGS_SemanticTypePrecedenceGraph getter_reversedGraph (LOCATION_ARGS) const ;

  public: class GGS_SemanticTypePrecedenceGraph getter_subgraphFromNodes (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                          const class GGS_StringSet & constinOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @EquatableExtensionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_EquatableExtensionMap final {

  public: DownEnumerator_EquatableExtensionMap (const class GGS_EquatableExtensionMap & inMap) ;

  public: ~ DownEnumerator_EquatableExtensionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_EquatableComparableExtension current_mExtension (LOCATION_ARGS) const ;

  public: class GGS_EquatableExtensionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_EquatableExtensionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_EquatableExtensionMap (const DownEnumerator_EquatableExtensionMap &) = delete ;
  private: DownEnumerator_EquatableExtensionMap & operator = (const DownEnumerator_EquatableExtensionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_EquatableExtensionMap final {
  public: UpEnumerator_EquatableExtensionMap (const class GGS_EquatableExtensionMap & inMap)  ;

  public: ~ UpEnumerator_EquatableExtensionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_EquatableComparableExtension current_mExtension (LOCATION_ARGS) const ;
  public: class GGS_EquatableExtensionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_EquatableExtensionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_EquatableExtensionMap (const UpEnumerator_EquatableExtensionMap &) = delete ;
  private: UpEnumerator_EquatableExtensionMap & operator = (const UpEnumerator_EquatableExtensionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_EquatableExtensionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_EquatableExtensionMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_EquatableExtensionMap (void) ;

//--- Destructor
  public: ~ GGS_EquatableExtensionMap (void) ;

//--- Handle copy
  public: GGS_EquatableExtensionMap (const GGS_EquatableExtensionMap & inSource) ;
  public: GGS_EquatableExtensionMap & operator = (const GGS_EquatableExtensionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_EquatableExtensionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_EquatableExtensionMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_EquatableExtensionMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EquatableExtensionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_EquatableComparableExtension constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_LocatedString constinArgument0,
                                 class GGS_EquatableComparableExtension & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMExtensionForKey (class GGS_EquatableComparableExtension constinArgument0,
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
  public: class GGS_EquatableExtensionMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_EquatableExtensionMap ;
  friend class DownEnumerator_EquatableExtensionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionGetterMapForBuildingContext map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionGetterMapForBuildingContext final {

  public: DownEnumerator_ExtensionGetterMapForBuildingContext (const class GGS_ExtensionGetterMapForBuildingContext & inMap) ;

  public: ~ DownEnumerator_ExtensionGetterMapForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionGetterMapForType current_mExtensionGetterMapForType (LOCATION_ARGS) const ;

  public: class GGS_ExtensionGetterMapForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionGetterMapForBuildingContext (const DownEnumerator_ExtensionGetterMapForBuildingContext &) = delete ;
  private: DownEnumerator_ExtensionGetterMapForBuildingContext & operator = (const DownEnumerator_ExtensionGetterMapForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionGetterMapForBuildingContext final {
  public: UpEnumerator_ExtensionGetterMapForBuildingContext (const class GGS_ExtensionGetterMapForBuildingContext & inMap)  ;

  public: ~ UpEnumerator_ExtensionGetterMapForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionGetterMapForType current_mExtensionGetterMapForType (LOCATION_ARGS) const ;
  public: class GGS_ExtensionGetterMapForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionGetterMapForBuildingContext (const UpEnumerator_ExtensionGetterMapForBuildingContext &) = delete ;
  private: UpEnumerator_ExtensionGetterMapForBuildingContext & operator = (const UpEnumerator_ExtensionGetterMapForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForBuildingContext final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionGetterMapForBuildingContext_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionGetterMapForBuildingContext (void) ;

//--- Destructor
  public: ~ GGS_ExtensionGetterMapForBuildingContext (void) ;

//--- Handle copy
  public: GGS_ExtensionGetterMapForBuildingContext (const GGS_ExtensionGetterMapForBuildingContext & inSource) ;
  public: GGS_ExtensionGetterMapForBuildingContext & operator = (const GGS_ExtensionGetterMapForBuildingContext & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionGetterMapForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterMapForBuildingContext init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionGetterMapForType constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_replaceKey (class GGS_ExtensionGetterMapForBuildingContext_5F_element constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMExtensionGetterMapForTypeForKey (class GGS_ExtensionGetterMapForType constinArgument0,
                                                           class GGS_String constinArgument1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionGetterMapForType & outArgument1,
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
  public: class GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExtensionGetterMapForBuildingContext_5F_element readSubscript__3F_searchKey (const class GGS_LocatedString & in0,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionGetterMapForBuildingContext ;
  friend class DownEnumerator_ExtensionGetterMapForBuildingContext ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionInitializerForBuildingContext map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionInitializerForBuildingContext final {

  public: DownEnumerator_ExtensionInitializerForBuildingContext (const class GGS_ExtensionInitializerForBuildingContext & inMap) ;

  public: ~ DownEnumerator_ExtensionInitializerForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionInitializerMapForType current_mExtensionInitializerMapForType (LOCATION_ARGS) const ;

  public: class GGS_ExtensionInitializerForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionInitializerForBuildingContext (const DownEnumerator_ExtensionInitializerForBuildingContext &) = delete ;
  private: DownEnumerator_ExtensionInitializerForBuildingContext & operator = (const DownEnumerator_ExtensionInitializerForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionInitializerForBuildingContext final {
  public: UpEnumerator_ExtensionInitializerForBuildingContext (const class GGS_ExtensionInitializerForBuildingContext & inMap)  ;

  public: ~ UpEnumerator_ExtensionInitializerForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionInitializerMapForType current_mExtensionInitializerMapForType (LOCATION_ARGS) const ;
  public: class GGS_ExtensionInitializerForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionInitializerForBuildingContext (const UpEnumerator_ExtensionInitializerForBuildingContext &) = delete ;
  private: UpEnumerator_ExtensionInitializerForBuildingContext & operator = (const UpEnumerator_ExtensionInitializerForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerForBuildingContext final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionInitializerForBuildingContext_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionInitializerForBuildingContext (void) ;

//--- Destructor
  public: ~ GGS_ExtensionInitializerForBuildingContext (void) ;

//--- Handle copy
  public: GGS_ExtensionInitializerForBuildingContext (const GGS_ExtensionInitializerForBuildingContext & inSource) ;
  public: GGS_ExtensionInitializerForBuildingContext & operator = (const GGS_ExtensionInitializerForBuildingContext & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionInitializerForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionInitializerForBuildingContext init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionInitializerMapForType constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_replaceKey (class GGS_ExtensionInitializerForBuildingContext_5F_element constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMExtensionInitializerMapForTypeForKey (class GGS_ExtensionInitializerMapForType constinArgument0,
                                                                class GGS_String constinArgument1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionInitializerMapForType & outArgument1,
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
  public: class GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExtensionInitializerForBuildingContext_5F_element readSubscript__3F_searchKey (const class GGS_LocatedString & in0,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionInitializerForBuildingContext ;
  friend class DownEnumerator_ExtensionInitializerForBuildingContext ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMethodMapForBuildingContext map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionMethodMapForBuildingContext final {

  public: DownEnumerator_ExtensionMethodMapForBuildingContext (const class GGS_ExtensionMethodMapForBuildingContext & inMap) ;

  public: ~ DownEnumerator_ExtensionMethodMapForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionMethodMapForType current_mExtensionMethodMapForType (LOCATION_ARGS) const ;

  public: class GGS_ExtensionMethodMapForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionMethodMapForBuildingContext (const DownEnumerator_ExtensionMethodMapForBuildingContext &) = delete ;
  private: DownEnumerator_ExtensionMethodMapForBuildingContext & operator = (const DownEnumerator_ExtensionMethodMapForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionMethodMapForBuildingContext final {
  public: UpEnumerator_ExtensionMethodMapForBuildingContext (const class GGS_ExtensionMethodMapForBuildingContext & inMap)  ;

  public: ~ UpEnumerator_ExtensionMethodMapForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionMethodMapForType current_mExtensionMethodMapForType (LOCATION_ARGS) const ;
  public: class GGS_ExtensionMethodMapForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionMethodMapForBuildingContext (const UpEnumerator_ExtensionMethodMapForBuildingContext &) = delete ;
  private: UpEnumerator_ExtensionMethodMapForBuildingContext & operator = (const UpEnumerator_ExtensionMethodMapForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForBuildingContext final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionMethodMapForBuildingContext_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionMethodMapForBuildingContext (void) ;

//--- Destructor
  public: ~ GGS_ExtensionMethodMapForBuildingContext (void) ;

//--- Handle copy
  public: GGS_ExtensionMethodMapForBuildingContext (const GGS_ExtensionMethodMapForBuildingContext & inSource) ;
  public: GGS_ExtensionMethodMapForBuildingContext & operator = (const GGS_ExtensionMethodMapForBuildingContext & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionMethodMapForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodMapForBuildingContext init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionMethodMapForType constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_replaceKey (class GGS_ExtensionMethodMapForBuildingContext_5F_element constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMExtensionMethodMapForTypeForKey (class GGS_ExtensionMethodMapForType constinArgument0,
                                                           class GGS_String constinArgument1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionMethodMapForType & outArgument1,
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
  public: class GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExtensionMethodMapForBuildingContext_5F_element readSubscript__3F_searchKey (const class GGS_LocatedString & in0,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionMethodMapForBuildingContext ;
  friend class DownEnumerator_ExtensionMethodMapForBuildingContext ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionSetterMapForBuildingContext map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionSetterMapForBuildingContext final {

  public: DownEnumerator_ExtensionSetterMapForBuildingContext (const class GGS_ExtensionSetterMapForBuildingContext & inMap) ;

  public: ~ DownEnumerator_ExtensionSetterMapForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_ExtensionSetterMapForType current_mExtensionSetterMapForType (LOCATION_ARGS) const ;

  public: class GGS_ExtensionSetterMapForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionSetterMapForBuildingContext (const DownEnumerator_ExtensionSetterMapForBuildingContext &) = delete ;
  private: DownEnumerator_ExtensionSetterMapForBuildingContext & operator = (const DownEnumerator_ExtensionSetterMapForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionSetterMapForBuildingContext final {
  public: UpEnumerator_ExtensionSetterMapForBuildingContext (const class GGS_ExtensionSetterMapForBuildingContext & inMap)  ;

  public: ~ UpEnumerator_ExtensionSetterMapForBuildingContext (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_ExtensionSetterMapForType current_mExtensionSetterMapForType (LOCATION_ARGS) const ;
  public: class GGS_ExtensionSetterMapForBuildingContext_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionSetterMapForBuildingContext (const UpEnumerator_ExtensionSetterMapForBuildingContext &) = delete ;
  private: UpEnumerator_ExtensionSetterMapForBuildingContext & operator = (const UpEnumerator_ExtensionSetterMapForBuildingContext &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForBuildingContext final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionSetterMapForBuildingContext_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionSetterMapForBuildingContext (void) ;

//--- Destructor
  public: ~ GGS_ExtensionSetterMapForBuildingContext (void) ;

//--- Handle copy
  public: GGS_ExtensionSetterMapForBuildingContext (const GGS_ExtensionSetterMapForBuildingContext & inSource) ;
  public: GGS_ExtensionSetterMapForBuildingContext & operator = (const GGS_ExtensionSetterMapForBuildingContext & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionSetterMapForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterMapForBuildingContext init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionSetterMapForType constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_replaceKey (class GGS_ExtensionSetterMapForBuildingContext_5F_element constinArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMExtensionSetterMapForTypeForKey (class GGS_ExtensionSetterMapForType constinArgument0,
                                                           class GGS_String constinArgument1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_ExtensionSetterMapForType & outArgument1,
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
  public: class GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExtensionSetterMapForBuildingContext_5F_element readSubscript__3F_searchKey (const class GGS_LocatedString & in0,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionSetterMapForBuildingContext ;
  friend class DownEnumerator_ExtensionSetterMapForBuildingContext ;

} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterDeclarationInSemanticContext (class cPtr_SemanticDeclarationAST * inObject,
                                                            class GGS_EquatableExtensionMap & io__5F_ioEquatableExtensionMap,
                                                            const class GGS_ExtensionInitializerForBuildingContext constin__5F_inExtensionInitializerMapForBuildingContext,
                                                            const class GGS_ExtensionMethodMapForBuildingContext constin__5F_inExtensionMethodMapForBuildingContext,
                                                            const class GGS_ExtensionGetterMapForBuildingContext constin__5F_inExtensionGetterMapForBuildingContext,
                                                            const class GGS_ExtensionSetterMapForBuildingContext constin__5F_inExtensionSetterMapForBuildingContext,
                                                            class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                            class GGS_SemanticContext & io__5F_ioSemanticContext,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_semanticAnalysis (class cPtr_SemanticDeclarationAST * inObject,
                                           class GGS__5B_LocatedString_5D_ & io_ioUsefulnessRootEntities,
                                           class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                           const class GGS_String constin_inProductDirectory,
                                           const class GGS_SemanticContext constin__5F_inSemanticContext,
                                           class GGS_UnifiedTypeMap & io__5F_ioTypeMap,
                                           const class GGS_PredefinedTypes constin__5F_inPredefinedTypes,
                                           class GGS__5B_SemanticDeclarationForGeneration_5D_ & io__5F_ioSemanticDeclarationListForGeneration,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @S_33__32_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_S_33__32_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_S_33__32_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_S_33__32_TypeDeclarationAST (const class cPtr_S_33__32_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_S_33__32_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_S_33__32_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @S32TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_S_33__32_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void S_33__32_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_S_33__32_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_S_33__32_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@S32TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @U_38_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_U_38_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_U_38_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_U_38_TypeDeclarationAST (const class cPtr_U_38_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_U_38_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_38_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @U8TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_U_38_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void U_38_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_U_38_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_U_38_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@U8TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BinarySetTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_BinarySetTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_BinarySetTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BinarySetTypeDeclarationAST (const class cPtr_BinarySetTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BinarySetTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BinarySetTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BinarySetTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_BinarySetTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void BinarySetTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_BinarySetTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BinarySetTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BinarySetTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TimerTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TimerTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_TimerTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TimerTypeDeclarationAST (const class cPtr_TimerTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TimerTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TimerTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TimerTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TimerTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void TimerTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_TimerTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TimerTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TimerTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @StringTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_StringTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_StringTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_StringTypeDeclarationAST (const class cPtr_StringTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StringTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StringTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @StringTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_StringTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void StringTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_StringTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_StringTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@StringTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @U_33__32_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_U_33__32_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_U_33__32_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_U_33__32_TypeDeclarationAST (const class cPtr_U_33__32_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_U_33__32_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_33__32_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @U32TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_U_33__32_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void U_33__32_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_U_33__32_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_U_33__32_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@U32TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FilewrapperTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_FilewrapperTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FilewrapperTypeDeclarationAST (const class cPtr_FilewrapperTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FilewrapperTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FilewrapperTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_FilewrapperTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void FilewrapperTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_FilewrapperTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FilewrapperTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FilewrapperTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BigIntTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_BigIntTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_BigIntTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BigIntTypeDeclarationAST (const class cPtr_BigIntTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BigIntTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BigIntTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BigIntTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_BigIntTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void BigIntTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_BigIntTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BigIntTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BigIntTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocationTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocationTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_LocationTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocationTypeDeclarationAST (const class cPtr_LocationTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocationTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocationTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocationTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LocationTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void LocationTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_LocationTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocationTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocationTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BuildOptionValueDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_BuildOptionValueDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_BuildOptionValueDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BuildOptionValueDeclarationAST (const class cPtr_BuildOptionValueDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_buildOptionValueName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BuildOptionValueDeclarationAST init_21_isPredefined_21_ (const class GGS_Bool & inOperand0,
                                                                              const class GGS_LocatedString & inOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BuildOptionValueDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BuildOptionValueDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_BuildOptionValueDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void BuildOptionValueDeclarationAST_init_21_isPredefined_21_ (const class GGS_Bool & inOperand0,
                                                                        const class GGS_LocatedString & inOperand1,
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
  public: GGS_LocatedString mProperty_buildOptionValueName ;


//--- Default constructor
  public: cPtr_BuildOptionValueDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BuildOptionValueDeclarationAST (const GGS_Bool & in_isPredefined,
                                               const GGS_LocatedString & in_buildOptionValueName,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BuildOptionValueDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BuildOptionTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_BuildOptionTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_BuildOptionTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BuildOptionTypeForGeneration (const class cPtr_BuildOptionTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_ProjectBuildOption_5D_ readProperty_boolBuildOptionArray (void) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ readProperty_u_33__32_BuildOptionArray (void) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ readProperty_stringBuildOptionArray (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BuildOptionTypeForGeneration init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const class GGS_String & inOperand0,
                                                                                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                                                          const class GGS__5B_ProjectBuildOption_5D_ & inOperand2,
                                                                                                                                                          const class GGS__5B_ProjectBuildOption_5D_ & inOperand3,
                                                                                                                                                          const class GGS__5B_ProjectBuildOption_5D_ & inOperand4,
                                                                                                                                                          Compiler * inCompiler
                                                                                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BuildOptionTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BuildOptionTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_BuildOptionTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void BuildOptionTypeForGeneration_init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const class GGS_String & inOperand0,
                                                                                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                                                    const class GGS__5B_ProjectBuildOption_5D_ & inOperand2,
                                                                                                                                                    const class GGS__5B_ProjectBuildOption_5D_ & inOperand3,
                                                                                                                                                    const class GGS__5B_ProjectBuildOption_5D_ & inOperand4,
                                                                                                                                                    Compiler * inCompiler) ;


//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificFiles
  public: virtual void method_appendSpecificFiles (const class GGS_String arg__inProductDirectory,
           class GGS_StringSet & arg__ioAllProductFileSet,
           class GGS__5B_String_5D_ & arg__ioSwiftAppProductFileList,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_ProjectBuildOption_5D_ mProperty_boolBuildOptionArray ;
  public: GGS__5B_ProjectBuildOption_5D_ mProperty_u_33__32_BuildOptionArray ;
  public: GGS__5B_ProjectBuildOption_5D_ mProperty_stringBuildOptionArray ;


//--- Default constructor
  public: cPtr_BuildOptionTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BuildOptionTypeForGeneration (const GGS_String & in_infoMessage,
                                             const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                             const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                             const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                             const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BuildOptionTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @U_31__36_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_U_31__36_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_U_31__36_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_U_31__36_TypeDeclarationAST (const class cPtr_U_31__36_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_U_31__36_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_31__36_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @U16TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_U_31__36_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void U_31__36_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_U_31__36_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_U_31__36_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@U16TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BuildOptionInvocationStringDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_BuildOptionInvocationStringDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_BuildOptionInvocationStringDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BuildOptionInvocationStringDeclarationAST (const class cPtr_BuildOptionInvocationStringDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_buildOptionStringName (void) const ;

  public: class GGS_String readProperty_buildOptionValueName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BuildOptionInvocationStringDeclarationAST init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (const class GGS_Bool & inOperand0,
                                                                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                                                                      const class GGS_String & inOperand2,
                                                                                                                                      Compiler * inCompiler
                                                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BuildOptionInvocationStringDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BuildOptionInvocationStringDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_BuildOptionInvocationStringDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void BuildOptionInvocationStringDeclarationAST_init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (const class GGS_Bool & inOperand0,
                                                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                                                const class GGS_String & inOperand2,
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
  public: GGS_LocatedString mProperty_buildOptionStringName ;
  public: GGS_String mProperty_buildOptionValueName ;


//--- Default constructor
  public: cPtr_BuildOptionInvocationStringDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BuildOptionInvocationStringDeclarationAST (const GGS_Bool & in_isPredefined,
                                                          const GGS_LocatedString & in_buildOptionStringName,
                                                          const GGS_String & in_buildOptionValueName,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BuildOptionInvocationStringDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BuildOptionStringTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_BuildOptionStringTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_BuildOptionStringTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BuildOptionStringTypeForGeneration (const class cPtr_BuildOptionStringTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_ProjectBuildOption_5D_ readProperty_boolBuildOptionArray (void) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ readProperty_u_33__32_BuildOptionArray (void) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ readProperty_stringBuildOptionArray (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BuildOptionStringTypeForGeneration init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const class GGS_String & inOperand0,
                                                                                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                                                                const class GGS__5B_ProjectBuildOption_5D_ & inOperand2,
                                                                                                                                                                const class GGS__5B_ProjectBuildOption_5D_ & inOperand3,
                                                                                                                                                                const class GGS__5B_ProjectBuildOption_5D_ & inOperand4,
                                                                                                                                                                Compiler * inCompiler
                                                                                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BuildOptionStringTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BuildOptionStringTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_BuildOptionStringTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void BuildOptionStringTypeForGeneration_init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const class GGS_String & inOperand0,
                                                                                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                                                          const class GGS__5B_ProjectBuildOption_5D_ & inOperand2,
                                                                                                                                                          const class GGS__5B_ProjectBuildOption_5D_ & inOperand3,
                                                                                                                                                          const class GGS__5B_ProjectBuildOption_5D_ & inOperand4,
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
  public: GGS__5B_ProjectBuildOption_5D_ mProperty_boolBuildOptionArray ;
  public: GGS__5B_ProjectBuildOption_5D_ mProperty_u_33__32_BuildOptionArray ;
  public: GGS__5B_ProjectBuildOption_5D_ mProperty_stringBuildOptionArray ;


//--- Default constructor
  public: cPtr_BuildOptionStringTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BuildOptionStringTypeForGeneration (const GGS_String & in_infoMessage,
                                                   const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                   const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                   const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                   const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BuildOptionStringTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @U_36__34_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_U_36__34_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_U_36__34_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_U_36__34_TypeDeclarationAST (const class cPtr_U_36__34_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_U_36__34_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_U_36__34_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @U64TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_U_36__34_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void U_36__34_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_U_36__34_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_U_36__34_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@U64TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [PropertyInCollectionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_PropertyInCollectionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_PropertyInCollectionAST_5D_ (const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_PropertyInCollectionAST_5D_ (const DownEnumerator__5B_PropertyInCollectionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_PropertyInCollectionAST_5D_ & operator = (const DownEnumerator__5B_PropertyInCollectionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_PropertyInCollectionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_PropertyInCollectionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_PropertyInCollectionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_PropertyInCollectionAST_5D_ (const class GGS__5B_PropertyInCollectionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_PropertyInCollectionAST_5D_ (const UpEnumerator__5B_PropertyInCollectionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_PropertyInCollectionAST_5D_ & operator = (const UpEnumerator__5B_PropertyInCollectionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_PropertyInCollectionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_PropertyInCollectionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_PropertyInCollectionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_PropertyInCollectionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_PropertyInCollectionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_PropertyInCollectionAST_5D_ (const GGS__5B_PropertyInCollectionAST_5D_ & inSource) ;
  public: GGS__5B_PropertyInCollectionAST_5D_ & operator = (const GGS__5B_PropertyInCollectionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_PropertyInCollectionAST_5D_ ;
 friend class DownEnumerator__5B_PropertyInCollectionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_PropertyInCollectionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_PropertyInCollectionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_PropertyInCollectionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_PropertyInCollectionAST_5D_ add_operation (const GGS__5B_PropertyInCollectionAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_PropertyInCollectionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_PropertyInCollectionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_PropertyInCollectionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_PropertyInCollectionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_PropertyInCollectionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_PropertyInCollectionAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_PropertyInCollectionAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_PropertyInCollectionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_PropertyInCollectionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_PropertyInCollectionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_PropertyInCollectionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_PropertyInCollectionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @AccessControlAST (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_AccessControlAST final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_publicAccess = 1,
    enum_protectedAccess = 2,
    enum_protectedSetAccess = 3,
    enum_privateAccess = 4,
    enum_privateSetAccess = 5,
    enum_fileprivateAccess = 6,
    enum_fileprivateSetAccess = 7
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_AccessControlAST (void) ;
  
//--------------------------------- Handle copy
  public: GGS_AccessControlAST (const GGS_AccessControlAST & inSource) ;
  public: GGS_AccessControlAST & operator = (const GGS_AccessControlAST & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_AccessControlAST (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_AccessControlAST_5F_fileprivateAccess_3F_ getOptional_fileprivateAccess (void) const ;
  public: void getAssociatedValuesFor_fileprivateAccess (class GGS_Location & out_declarationLocation) const ;

  public: class GGS_AccessControlAST_5F_fileprivateSetAccess_3F_ getOptional_fileprivateSetAccess (void) const ;
  public: void getAssociatedValuesFor_fileprivateSetAccess (class GGS_Location & out_declarationLocation) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_AccessControlAST class_func_fileprivateAccess (const class GGS_Location & inOperand0
                                                                          COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControlAST class_func_fileprivateSetAccess (const class GGS_Location & inOperand0
                                                                             COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControlAST class_func_privateAccess (LOCATION_ARGS) ;

  public: static class GGS_AccessControlAST class_func_privateSetAccess (LOCATION_ARGS) ;

  public: static class GGS_AccessControlAST class_func_protectedAccess (LOCATION_ARGS) ;

  public: static class GGS_AccessControlAST class_func_protectedSetAccess (LOCATION_ARGS) ;

  public: static class GGS_AccessControlAST class_func_publicAccess (LOCATION_ARGS) ;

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
//   enum @PropertyMutability (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_PropertyMutability final {
//--------------------------------- Default constructor
  public: GGS_PropertyMutability (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_constantProperty = 1,
    enum_mutableProperty = 2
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
  public: static class GGS_PropertyMutability class_func_constantProperty (LOCATION_ARGS) ;

  public: static class GGS_PropertyMutability class_func_mutableProperty (LOCATION_ARGS) ;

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
// Phase 1: @PropertyInCollectionAST struct
//--------------------------------------------------------------------------------------------------

class GGS_PropertyInCollectionAST final {
//--------------------------------- Properties
  public: GGS_PropertyMutability mProperty_mutability ;
  public: inline GGS_PropertyMutability readProperty_mutability (void) const {
    return mProperty_mutability ;
  }

  public: GGS_LocatedString mProperty_typeName ;
  public: inline GGS_LocatedString readProperty_typeName (void) const {
    return mProperty_typeName ;
  }

  public: GGS_LocatedString mProperty_name ;
  public: inline GGS_LocatedString readProperty_name (void) const {
    return mProperty_name ;
  }

  public: GGS_AccessControlAST mProperty_accessControl ;
  public: inline GGS_AccessControlAST readProperty_accessControl (void) const {
    return mProperty_accessControl ;
  }

  public: GGS_Bool mProperty_hasSelector ;
  public: inline GGS_Bool readProperty_hasSelector (void) const {
    return mProperty_hasSelector ;
  }

  public: GGS_PropertyInCollectionInitializationAST mProperty_initialization ;
  public: inline GGS_PropertyInCollectionInitializationAST readProperty_initialization (void) const {
    return mProperty_initialization ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PropertyInCollectionAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMutability (const GGS_PropertyMutability & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mutability = inValue ;
  }

  public: inline void setter_setTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeName = inValue ;
  }

  public: inline void setter_setName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

  public: inline void setter_setAccessControl (const GGS_AccessControlAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_accessControl = inValue ;
  }

  public: inline void setter_setHasSelector (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_hasSelector = inValue ;
  }

  public: inline void setter_setInitialization (const GGS_PropertyInCollectionInitializationAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_initialization = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PropertyInCollectionAST (const GGS_PropertyMutability & in_mutability,
                                       const GGS_LocatedString & in_typeName,
                                       const GGS_LocatedString & in_name,
                                       const GGS_AccessControlAST & in_accessControl,
                                       const GGS_Bool & in_hasSelector,
                                       const GGS_PropertyInCollectionInitializationAST & in_initialization) ;

//--------------------------------- Copy constructor
  public: GGS_PropertyInCollectionAST (const GGS_PropertyInCollectionAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PropertyInCollectionAST & operator = (const GGS_PropertyInCollectionAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyInCollectionAST init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (const class GGS_PropertyMutability & inOperand0,
                                                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                                                          const class GGS_LocatedString & inOperand2,
                                                                                                                          const class GGS_AccessControlAST & inOperand3,
                                                                                                                          const class GGS_Bool & inOperand4,
                                                                                                                          const class GGS_PropertyInCollectionInitializationAST & inOperand5,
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
// Phase 1: @F_36__34_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_F_36__34_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_F_36__34_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_F_36__34_TypeDeclarationAST (const class cPtr_F_36__34_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_F_36__34_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_F_36__34_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @F64TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_F_36__34_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void F_36__34_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_F_36__34_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_F_36__34_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@F64TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @S_36__34_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_S_36__34_TypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_S_36__34_TypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_S_36__34_TypeDeclarationAST (const class cPtr_S_36__34_TypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_S_36__34_TypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_S_36__34_TypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @S64TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_S_36__34_TypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void S_36__34_TypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_S_36__34_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_S_36__34_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@S64TypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @CharTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_CharTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_CharTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_CharTypeDeclarationAST (const class cPtr_CharTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CharTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_CharTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @CharTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_CharTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void CharTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_CharTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_CharTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@CharTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ApplicationTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ApplicationTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ApplicationTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ApplicationTypeDeclarationAST (const class cPtr_ApplicationTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ApplicationTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ApplicationTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ApplicationTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ApplicationTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ApplicationTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_ApplicationTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ApplicationTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ApplicationTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @BoolTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_BoolTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_BoolTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BoolTypeDeclarationAST (const class cPtr_BoolTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BoolTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BoolTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BoolTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_BoolTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void BoolTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_BoolTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BoolTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BoolTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @DataTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_DataTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_DataTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DataTypeDeclarationAST (const class cPtr_DataTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DataTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DataTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @DataTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_DataTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void DataTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_DataTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_DataTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@DataTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @StringSetTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_StringSetTypeDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_StringSetTypeDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_StringSetTypeDeclarationAST (const class cPtr_StringSetTypeDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StringSetTypeDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StringSetTypeDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @StringSetTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_StringSetTypeDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void StringSetTypeDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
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


//--- Default constructor
  public: cPtr_StringSetTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_StringSetTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@StringSetTypeDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [NonterminalDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_NonterminalDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_NonterminalDeclarationAST_5D_ (const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_NonterminalDeclarationAST_5D_ (const DownEnumerator__5B_NonterminalDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_NonterminalDeclarationAST_5D_ & operator = (const DownEnumerator__5B_NonterminalDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_NonterminalDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_NonterminalDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_NonterminalDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_NonterminalDeclarationAST_5D_ (const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_NonterminalDeclarationAST_5D_ (const UpEnumerator__5B_NonterminalDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_NonterminalDeclarationAST_5D_ & operator = (const UpEnumerator__5B_NonterminalDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_NonterminalDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_NonterminalDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_NonterminalDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_NonterminalDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_NonterminalDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_NonterminalDeclarationAST_5D_ (const GGS__5B_NonterminalDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_NonterminalDeclarationAST_5D_ & operator = (const GGS__5B_NonterminalDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_NonterminalDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_NonterminalDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_NonterminalDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_NonterminalDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_NonterminalDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_NonterminalDeclarationAST_5D_ add_operation (const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_NonterminalDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_NonterminalDeclarationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_NonterminalDeclarationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_NonterminalDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_NonterminalDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_NonterminalDeclarationAST getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_NonterminalDeclarationAST getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonterminalDeclarationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonterminalDeclarationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonterminalDeclarationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_NonterminalDeclarationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_NonterminalDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonterminalDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_NonterminalDeclarationAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mNonterminalName ;
  public: inline GGS_LocatedString readProperty_mNonterminalName (void) const {
    return mProperty_mNonterminalName ;
  }

  public: GGS__5B_NonTerminalLabelAST_5D_ mProperty_mLabels ;
  public: inline GGS__5B_NonTerminalLabelAST_5D_ readProperty_mLabels (void) const {
    return mProperty_mLabels ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonterminalDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMNonterminalName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalName = inValue ;
  }

  public: inline void setter_setMLabels (const GGS__5B_NonTerminalLabelAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabels = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonterminalDeclarationAST (const GGS_LocatedString & in_mNonterminalName,
                                         const GGS__5B_NonTerminalLabelAST_5D_ & in_mLabels) ;

//--------------------------------- Copy constructor
  public: GGS_NonterminalDeclarationAST (const GGS_NonterminalDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonterminalDeclarationAST & operator = (const GGS_NonterminalDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonterminalDeclarationAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                             const class GGS__5B_NonTerminalLabelAST_5D_ & inOperand1,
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
// Phase 1: [SyntaxRuleAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SyntaxRuleAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SyntaxRuleAST_5D_ (const class GGS__5B_SyntaxRuleAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SyntaxRuleAST_5D_ (const DownEnumerator__5B_SyntaxRuleAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SyntaxRuleAST_5D_ & operator = (const DownEnumerator__5B_SyntaxRuleAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxRuleAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxRuleAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SyntaxRuleAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SyntaxRuleAST_5D_ (const class GGS__5B_SyntaxRuleAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SyntaxRuleAST_5D_ (const UpEnumerator__5B_SyntaxRuleAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SyntaxRuleAST_5D_ & operator = (const UpEnumerator__5B_SyntaxRuleAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxRuleAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxRuleAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SyntaxRuleAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SyntaxRuleAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SyntaxRuleAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SyntaxRuleAST_5D_ (const GGS__5B_SyntaxRuleAST_5D_ & inSource) ;
  public: GGS__5B_SyntaxRuleAST_5D_ & operator = (const GGS__5B_SyntaxRuleAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SyntaxRuleAST_5D_ ;
 friend class DownEnumerator__5B_SyntaxRuleAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SyntaxRuleAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SyntaxRuleAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SyntaxRuleAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SyntaxRuleAST_5D_ add_operation (const GGS__5B_SyntaxRuleAST_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SyntaxRuleAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SyntaxRuleAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SyntaxRuleAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SyntaxRuleAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SyntaxRuleAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SyntaxRuleAST getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_SyntaxRuleAST getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SyntaxRuleAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SyntaxRuleAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SyntaxRuleLabelAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SyntaxRuleLabelAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SyntaxRuleLabelAST_5D_ (const class GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SyntaxRuleLabelAST_5D_ (const DownEnumerator__5B_SyntaxRuleLabelAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SyntaxRuleLabelAST_5D_ & operator = (const DownEnumerator__5B_SyntaxRuleLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxRuleLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxRuleLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SyntaxRuleLabelAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SyntaxRuleLabelAST_5D_ (const class GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SyntaxRuleLabelAST_5D_ (const UpEnumerator__5B_SyntaxRuleLabelAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SyntaxRuleLabelAST_5D_ & operator = (const UpEnumerator__5B_SyntaxRuleLabelAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxRuleLabelAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxRuleLabelAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SyntaxRuleLabelAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SyntaxRuleLabelAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SyntaxRuleLabelAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SyntaxRuleLabelAST_5D_ (const GGS__5B_SyntaxRuleLabelAST_5D_ & inSource) ;
  public: GGS__5B_SyntaxRuleLabelAST_5D_ & operator = (const GGS__5B_SyntaxRuleLabelAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SyntaxRuleLabelAST_5D_ ;
 friend class DownEnumerator__5B_SyntaxRuleLabelAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SyntaxRuleLabelAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SyntaxRuleLabelAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SyntaxRuleLabelAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SyntaxRuleLabelAST_5D_ add_operation (const GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SyntaxRuleLabelAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SyntaxRuleLabelAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SyntaxRuleLabelAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SyntaxRuleLabelAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SyntaxRuleLabelAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SyntaxRuleLabelAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_SyntaxRuleLabelAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleLabelAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleLabelAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleLabelAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SyntaxRuleLabelAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SyntaxRuleLabelAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxRuleAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxRuleAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mNonterminalName ;
  public: inline GGS_LocatedString readProperty_mNonterminalName (void) const {
    return mProperty_mNonterminalName ;
  }

  public: GGS__5B_SyntaxRuleLabelAST_5D_ mProperty_mLabelList ;
  public: inline GGS__5B_SyntaxRuleLabelAST_5D_ readProperty_mLabelList (void) const {
    return mProperty_mLabelList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxRuleAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMNonterminalName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalName = inValue ;
  }

  public: inline void setter_setMLabelList (const GGS__5B_SyntaxRuleLabelAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxRuleAST (const GGS_LocatedString & in_mNonterminalName,
                             const GGS__5B_SyntaxRuleLabelAST_5D_ & in_mLabelList) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxRuleAST (const GGS_SyntaxRuleAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxRuleAST & operator = (const GGS_SyntaxRuleAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxRuleAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                 const class GGS__5B_SyntaxRuleLabelAST_5D_ & inOperand1,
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
// Phase 1: [PrologueEpilogueAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_PrologueEpilogueAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_PrologueEpilogueAST_5D_ (const class GGS__5B_PrologueEpilogueAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_PrologueEpilogueAST_5D_ (const DownEnumerator__5B_PrologueEpilogueAST_5D_ &) = delete ;
  private: DownEnumerator__5B_PrologueEpilogueAST_5D_ & operator = (const DownEnumerator__5B_PrologueEpilogueAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_PrologueEpilogueAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_PrologueEpilogueAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_PrologueEpilogueAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_PrologueEpilogueAST_5D_ (const class GGS__5B_PrologueEpilogueAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_PrologueEpilogueAST_5D_ (const UpEnumerator__5B_PrologueEpilogueAST_5D_ &) = delete ;
  private: UpEnumerator__5B_PrologueEpilogueAST_5D_ & operator = (const UpEnumerator__5B_PrologueEpilogueAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_PrologueEpilogueAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_PrologueEpilogueAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_PrologueEpilogueAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_PrologueEpilogueAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_PrologueEpilogueAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_PrologueEpilogueAST_5D_ (const GGS__5B_PrologueEpilogueAST_5D_ & inSource) ;
  public: GGS__5B_PrologueEpilogueAST_5D_ & operator = (const GGS__5B_PrologueEpilogueAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_PrologueEpilogueAST_5D_ ;
 friend class DownEnumerator__5B_PrologueEpilogueAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_PrologueEpilogueAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_PrologueEpilogueAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_PrologueEpilogueAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_PrologueEpilogueAST_5D_ add_operation (const GGS__5B_PrologueEpilogueAST_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_PrologueEpilogueAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_PrologueEpilogueAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_PrologueEpilogueAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_PrologueEpilogueAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_PrologueEpilogueAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_PrologueEpilogueAST getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_PrologueEpilogueAST getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_PrologueEpilogueAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_PrologueEpilogueAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_PrologueEpilogueAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_PrologueEpilogueAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_PrologueEpilogueAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @PrologueEpilogueAST struct
//--------------------------------------------------------------------------------------------------

class GGS_PrologueEpilogueAST final {
//--------------------------------- Properties
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_SemanticInstructionAST_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

  public: GGS_Location mProperty_mEndOfInstructionList ;
  public: inline GGS_Location readProperty_mEndOfInstructionList (void) const {
    return mProperty_mEndOfInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PrologueEpilogueAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInstructionList (const GGS__5B_SemanticInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

  public: inline void setter_setMEndOfInstructionList (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PrologueEpilogueAST (const GGS__5B_SemanticInstructionAST_5D_ & in_mInstructionList,
                                   const GGS_Location & in_mEndOfInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_PrologueEpilogueAST (const GGS_PrologueEpilogueAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PrologueEpilogueAST & operator = (const GGS_PrologueEpilogueAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PrologueEpilogueAST init_21__21_ (const class GGS__5B_SemanticInstructionAST_5D_ & inOperand0,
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
// Phase 1: @BuildRuleGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_BuildRuleGeneration final {
//--------------------------------- Properties
  public: GGS_String mProperty_mSourceFileExtension ;
  public: inline GGS_String readProperty_mSourceFileExtension (void) const {
    return mProperty_mSourceFileExtension ;
  }

  public: GGS_String mProperty_mGrammarName ;
  public: inline GGS_String readProperty_mGrammarName (void) const {
    return mProperty_mGrammarName ;
  }

  public: GGS_Bool mProperty_mGrammarHasTranslateFeature ;
  public: inline GGS_Bool readProperty_mGrammarHasTranslateFeature (void) const {
    return mProperty_mGrammarHasTranslateFeature ;
  }

  public: GGS_Bool mProperty_mPerformParsing ;
  public: inline GGS_Bool readProperty_mPerformParsing (void) const {
    return mProperty_mPerformParsing ;
  }

  public: GGS_String mProperty_mRoutineMangledName ;
  public: inline GGS_String readProperty_mRoutineMangledName (void) const {
    return mProperty_mRoutineMangledName ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mStartSymbolFormalArguments ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mStartSymbolFormalArguments (void) const {
    return mProperty_mStartSymbolFormalArguments ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_BuildRuleGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSourceFileExtension (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSourceFileExtension = inValue ;
  }

  public: inline void setter_setMGrammarName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGrammarName = inValue ;
  }

  public: inline void setter_setMGrammarHasTranslateFeature (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGrammarHasTranslateFeature = inValue ;
  }

  public: inline void setter_setMPerformParsing (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPerformParsing = inValue ;
  }

  public: inline void setter_setMRoutineMangledName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineMangledName = inValue ;
  }

  public: inline void setter_setMStartSymbolFormalArguments (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStartSymbolFormalArguments = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_BuildRuleGeneration (const GGS_String & in_mSourceFileExtension,
                                   const GGS_String & in_mGrammarName,
                                   const GGS_Bool & in_mGrammarHasTranslateFeature,
                                   const GGS_Bool & in_mPerformParsing,
                                   const GGS_String & in_mRoutineMangledName,
                                   const GGS__5B_FormalParameterSignatureElement_5D_ & in_mStartSymbolFormalArguments) ;

//--------------------------------- Copy constructor
  public: GGS_BuildRuleGeneration (const GGS_BuildRuleGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_BuildRuleGeneration & operator = (const GGS_BuildRuleGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BuildRuleGeneration init_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                       const class GGS_String & inOperand1,
                                                                       const class GGS_Bool & inOperand2,
                                                                       const class GGS_Bool & inOperand3,
                                                                       const class GGS_String & inOperand4,
                                                                       const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand5,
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
// Phase 1: [BuildRuleGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_BuildRuleGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_BuildRuleGeneration_5D_ (const class GGS__5B_BuildRuleGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_BuildRuleGeneration_5D_ (const DownEnumerator__5B_BuildRuleGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_BuildRuleGeneration_5D_ & operator = (const DownEnumerator__5B_BuildRuleGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_BuildRuleGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_BuildRuleGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_BuildRuleGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_BuildRuleGeneration_5D_ (const class GGS__5B_BuildRuleGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_BuildRuleGeneration_5D_ (const UpEnumerator__5B_BuildRuleGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_BuildRuleGeneration_5D_ & operator = (const UpEnumerator__5B_BuildRuleGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_BuildRuleGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_BuildRuleGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_BuildRuleGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_BuildRuleGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_BuildRuleGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_BuildRuleGeneration_5D_ (const GGS__5B_BuildRuleGeneration_5D_ & inSource) ;
  public: GGS__5B_BuildRuleGeneration_5D_ & operator = (const GGS__5B_BuildRuleGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_BuildRuleGeneration_5D_ ;
 friend class DownEnumerator__5B_BuildRuleGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_BuildRuleGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_BuildRuleGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_BuildRuleGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_BuildRuleGeneration_5D_ add_operation (const GGS__5B_BuildRuleGeneration_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_BuildRuleGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_BuildRuleGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_BuildRuleGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_BuildRuleGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_BuildRuleGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_BuildRuleGeneration getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_BuildRuleGeneration getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildRuleGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildRuleGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_BuildRuleGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_BuildRuleGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_BuildRuleGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalRoutineOrFunctionFormalInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateRoutineOrFunctionArgument (const class cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalSendDefaultActionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSendDefaultActionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_LexicalSendDefaultActionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalSendDefaultActionAST (const class cPtr_LexicalSendDefaultActionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSendDefaultActionAST init (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalSendDefaultActionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalSendDefaultActionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalSendDefaultActionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void LexicalSendDefaultActionAST_init (Compiler * inCompiler) ;


//--- Extension func generateDefaultSendCode
  public: virtual class GGS_String getter_generateDefaultSendCode (const class GGS_String inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftCocoaDefaultSendCode
  public: virtual class GGS_String getter_generateSwiftCocoaDefaultSendCode (const class GGS_String inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalDefaultAction
  public: virtual void method_checkLexicalDefaultAction (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_LexicalSendDefaultActionAST (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   enum @SelfMutability (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_SelfMutability final {
//--------------------------------- Default constructor
  public: GGS_SelfMutability (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_propertiesAreMutableSelfIsNot = 2,
    enum_selfAndPropertiesAreMutable = 3,
    enum_initializer = 4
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
  public: static class GGS_SelfMutability class_func_initializer (LOCATION_ARGS) ;

  public: static class GGS_SelfMutability class_func_none (LOCATION_ARGS) ;

  public: static class GGS_SelfMutability class_func_propertiesAreMutableSelfIsNot (LOCATION_ARGS) ;

  public: static class GGS_SelfMutability class_func_selfAndPropertiesAreMutable (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfMutability & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Extension func @SelfMutability.selfIsMutable (as function)
//--------------------------------------------------------------------------------------------------

class GGS_Bool extensionGetter_selfIsMutable (const class GGS_SelfMutability & inObject,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfAvailability_available struct
//--------------------------------------------------------------------------------------------------

class GGS_SelfAvailability_5F_available final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_type (void) const {
    return mProperty_type ;
  }

  public: GGS_SelfMutability mProperty_selfMutability ;
  public: inline GGS_SelfMutability readProperty_selfMutability (void) const {
    return mProperty_selfMutability ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SelfAvailability_5F_available (void) ;

//--------------------------------- Property setters
  public: inline void setter_setType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_type = inValue ;
  }

  public: inline void setter_setSelfMutability (const GGS_SelfMutability & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfMutability = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SelfAvailability_5F_available (const GGS_UnifiedTypeMapEntry & in_type,
                                             const GGS_SelfMutability & in_selfMutability) ;

//--------------------------------- Copy constructor
  public: GGS_SelfAvailability_5F_available (const GGS_SelfAvailability_5F_available & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SelfAvailability_5F_available & operator = (const GGS_SelfAvailability_5F_available & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfAvailability_5F_available init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                 const class GGS_SelfMutability & inOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfAvailability_5F_available & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: SelfAvailability_available? optional
//--------------------------------------------------------------------------------------------------

class GGS_SelfAvailability_5F_available_3F_ {
//--------------------------------- Private property
  private: GGS_SelfAvailability_5F_available mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_SelfAvailability_5F_available_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_SelfAvailability_5F_available_3F_ (const GGS_SelfAvailability_5F_available & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_SelfAvailability_5F_available_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_SelfAvailability_5F_available unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_SelfAvailability_5F_available_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [NonTerminalToAdd] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_NonTerminalToAdd_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_NonTerminalToAdd_5D_ (const class GGS__5B_NonTerminalToAdd_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_NonTerminalToAdd_5D_ (const DownEnumerator__5B_NonTerminalToAdd_5D_ &) = delete ;
  private: DownEnumerator__5B_NonTerminalToAdd_5D_ & operator = (const DownEnumerator__5B_NonTerminalToAdd_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_NonTerminalToAdd current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_NonTerminalToAdd> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_NonTerminalToAdd_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_NonTerminalToAdd_5D_ (const class GGS__5B_NonTerminalToAdd_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_NonTerminalToAdd_5D_ (const UpEnumerator__5B_NonTerminalToAdd_5D_ &) = delete ;
  private: UpEnumerator__5B_NonTerminalToAdd_5D_ & operator = (const UpEnumerator__5B_NonTerminalToAdd_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_NonTerminalToAdd current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_NonTerminalToAdd> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_NonTerminalToAdd_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_NonTerminalToAdd> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_NonTerminalToAdd_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_NonTerminalToAdd_5D_ (const GGS__5B_NonTerminalToAdd_5D_ & inSource) ;
  public: GGS__5B_NonTerminalToAdd_5D_ & operator = (const GGS__5B_NonTerminalToAdd_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_NonTerminalToAdd_5D_ ;
 friend class DownEnumerator__5B_NonTerminalToAdd_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_NonTerminalToAdd_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_NonTerminalToAdd_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_NonTerminalToAdd & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_NonTerminalToAdd_5D_ add_operation (const GGS__5B_NonTerminalToAdd_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_NonTerminalToAdd constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_NonTerminalToAdd constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_NonTerminalToAdd & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_NonTerminalToAdd & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_NonTerminalToAdd & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_NonTerminalToAdd getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_NonTerminalToAdd getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonTerminalToAdd_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonTerminalToAdd_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_NonTerminalToAdd_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_NonTerminalToAdd readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_NonTerminalToAdd inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @NonTerminalToAdd struct
//--------------------------------------------------------------------------------------------------

class GGS_NonTerminalToAdd final {
//--------------------------------- Properties
  public: GGS_String mProperty_mSyntaxComponentName ;
  public: inline GGS_String readProperty_mSyntaxComponentName (void) const {
    return mProperty_mSyntaxComponentName ;
  }

  public: GGS_U_33__32_ mProperty_mNonTerminalToAddCount ;
  public: inline GGS_U_33__32_ readProperty_mNonTerminalToAddCount (void) const {
    return mProperty_mNonTerminalToAddCount ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_NonTerminalToAdd (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSyntaxComponentName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentName = inValue ;
  }

  public: inline void setter_setMNonTerminalToAddCount (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonTerminalToAddCount = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_NonTerminalToAdd (const GGS_String & in_mSyntaxComponentName,
                                const GGS_U_33__32_ & in_mNonTerminalToAddCount) ;

//--------------------------------- Copy constructor
  public: GGS_NonTerminalToAdd (const GGS_NonTerminalToAdd & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_NonTerminalToAdd & operator = (const GGS_NonTerminalToAdd & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NonTerminalToAdd init_21__21_ (const class GGS_String & inOperand0,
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
// Phase 1: @Galgas_33_GrammarComponentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_Galgas_33_GrammarComponentAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_Galgas_33_GrammarComponentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_Galgas_33_GrammarComponentAST (const class cPtr_Galgas_33_GrammarComponentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedBool readProperty_mHasIndexing (void) const ;

  public: class GGS_LocatedString readProperty_mGrammarComponentName (void) const ;

  public: class GGS_LocatedString readProperty_mGrammarClass (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mSyntaxComponents (void) const ;

  public: class GGS_LocatedString readProperty_mStartSymbolName (void) const ;

  public: class GGS__5B_NonTerminalLabelAST_5D_ readProperty_mStartSymbolLabelList (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mUnusedNonterminalList (void) const ;

  public: class GGS_Bool readProperty_mHasTranslateFeature (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Galgas_33_GrammarComponentAST init_21_isPredefined_21__21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                                         const class GGS_LocatedBool & inOperand1,
                                                                                                         const class GGS_LocatedString & inOperand2,
                                                                                                         const class GGS_LocatedString & inOperand3,
                                                                                                         const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                                         const class GGS_LocatedString & inOperand5,
                                                                                                         const class GGS__5B_NonTerminalLabelAST_5D_ & inOperand6,
                                                                                                         const class GGS__5B_LocatedString_5D_ & inOperand7,
                                                                                                         const class GGS_Bool & inOperand8,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_Galgas_33_GrammarComponentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @Galgas3GrammarComponentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_Galgas_33_GrammarComponentAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void Galgas_33_GrammarComponentAST_init_21_isPredefined_21__21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                                   const class GGS_LocatedBool & inOperand1,
                                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                                   const class GGS_LocatedString & inOperand3,
                                                                                                   const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                                   const class GGS_LocatedString & inOperand5,
                                                                                                   const class GGS__5B_NonTerminalLabelAST_5D_ & inOperand6,
                                                                                                   const class GGS__5B_LocatedString_5D_ & inOperand7,
                                                                                                   const class GGS_Bool & inOperand8,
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
  public: GGS_LocatedBool mProperty_mHasIndexing ;
  public: GGS_LocatedString mProperty_mGrammarComponentName ;
  public: GGS_LocatedString mProperty_mGrammarClass ;
  public: GGS__5B_LocatedString_5D_ mProperty_mSyntaxComponents ;
  public: GGS_LocatedString mProperty_mStartSymbolName ;
  public: GGS__5B_NonTerminalLabelAST_5D_ mProperty_mStartSymbolLabelList ;
  public: GGS__5B_LocatedString_5D_ mProperty_mUnusedNonterminalList ;
  public: GGS_Bool mProperty_mHasTranslateFeature ;


//--- Default constructor
  public: cPtr_Galgas_33_GrammarComponentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Galgas_33_GrammarComponentAST (const GGS_Bool & in_isPredefined,
                                              const GGS_LocatedBool & in_mHasIndexing,
                                              const GGS_LocatedString & in_mGrammarComponentName,
                                              const GGS_LocatedString & in_mGrammarClass,
                                              const GGS__5B_LocatedString_5D_ & in_mSyntaxComponents,
                                              const GGS_LocatedString & in_mStartSymbolName,
                                              const GGS__5B_NonTerminalLabelAST_5D_ & in_mStartSymbolLabelList,
                                              const GGS__5B_LocatedString_5D_ & in_mUnusedNonterminalList,
                                              const GGS_Bool & in_mHasTranslateFeature,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@Galgas3GrammarComponentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalArgumentModeAST.lexicalFormalModeName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_lexicalFormalModeName (const class GGS_LexicalArgumentModeAST & inObject,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalArgumentModeAST.cppConstInFormalArgument (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cppConstInFormalArgument (const class GGS_LexicalArgumentModeAST & inObject,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalArgumentModeAST.cppReferenceInFormalArgument (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cppReferenceInFormalArgument (const class GGS_LexicalArgumentModeAST & inObject,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @LexicalArgumentModeAST.cocoaPointerInFormalArgument (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cocoaPointerInFormalArgument (const class GGS_LexicalArgumentModeAST & inObject,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalExpressionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_LexicalExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalExpressionAST (const class cPtr_LexicalExpressionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalExpressionAST init (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalExpressionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void LexicalExpressionAST_init (Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_LexicalExpressionAST (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalExpressionAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftConditionCode (const class cPtr_LexicalExpressionAST * inObject,
                                                                 const class GGS_LexiqueAnalysisContext constin__5F_inLexiqueAnalysisContext,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalExpressionAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateCppConditionCode (const class cPtr_LexicalExpressionAST * inObject,
                                                               const class GGS_LexiqueAnalysisContext constin__5F_inLexiqueAnalysisContext,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalOrExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalOrExpressionAST : public GGS_LexicalExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalOrExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalOrExpressionAST (const class cPtr_LexicalOrExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LexicalExpressionAST readProperty_mLeftOperand (void) const ;

  public: class GGS_LexicalExpressionAST readProperty_mRightOperand (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalOrExpressionAST init_21__21_ (const class GGS_LexicalExpressionAST & inOperand0,
                                                          const class GGS_LexicalExpressionAST & inOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalOrExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalOrExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalOrExpressionAST : public cPtr_LexicalExpressionAST {

//--------------------------------- Initializers
  public: void LexicalOrExpressionAST_init_21__21_ (const class GGS_LexicalExpressionAST & inOperand0,
                                                    const class GGS_LexicalExpressionAST & inOperand1,
                                                    Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LexicalExpressionAST mProperty_mLeftOperand ;
  public: GGS_LexicalExpressionAST mProperty_mRightOperand ;


//--- Default constructor
  public: cPtr_LexicalOrExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalOrExpressionAST (const GGS_LexicalExpressionAST & in_mLeftOperand,
                                       const GGS_LexicalExpressionAST & in_mRightOperand,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalOrExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalCharacterSetMatchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalCharacterSetMatchAST : public GGS_LexicalExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalCharacterSetMatchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalCharacterSetMatchAST (const class cPtr_LexicalCharacterSetMatchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mCharacterSetName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalCharacterSetMatchAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalCharacterSetMatchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalCharacterSetMatchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalCharacterSetMatchAST : public cPtr_LexicalExpressionAST {

//--------------------------------- Initializers
  public: void LexicalCharacterSetMatchAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                     Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mCharacterSetName ;


//--- Default constructor
  public: cPtr_LexicalCharacterSetMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalCharacterSetMatchAST (const GGS_LocatedString & in_mCharacterSetName,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalCharacterSetMatchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalCharacterMatchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalCharacterMatchAST : public GGS_LexicalExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalCharacterMatchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalCharacterMatchAST (const class cPtr_LexicalCharacterMatchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedChar readProperty_mCharacter (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalCharacterMatchAST init_21_ (const class GGS_LocatedChar & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalCharacterMatchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalCharacterMatchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalCharacterMatchAST : public cPtr_LexicalExpressionAST {

//--------------------------------- Initializers
  public: void LexicalCharacterMatchAST_init_21_ (const class GGS_LocatedChar & inOperand0,
                                                  Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedChar mProperty_mCharacter ;


//--- Default constructor
  public: cPtr_LexicalCharacterMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalCharacterMatchAST (const GGS_LocatedChar & in_mCharacter,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalCharacterMatchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalCharacterIntervalMatchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalCharacterIntervalMatchAST : public GGS_LexicalExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalCharacterIntervalMatchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalCharacterIntervalMatchAST (const class cPtr_LexicalCharacterIntervalMatchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedChar readProperty_mLowerBound (void) const ;

  public: class GGS_LocatedChar readProperty_mUpperBound (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalCharacterIntervalMatchAST init_21__21_ (const class GGS_LocatedChar & inOperand0,
                                                                    const class GGS_LocatedChar & inOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalCharacterIntervalMatchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalCharacterIntervalMatchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalCharacterIntervalMatchAST : public cPtr_LexicalExpressionAST {

//--------------------------------- Initializers
  public: void LexicalCharacterIntervalMatchAST_init_21__21_ (const class GGS_LocatedChar & inOperand0,
                                                              const class GGS_LocatedChar & inOperand1,
                                                              Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedChar mProperty_mLowerBound ;
  public: GGS_LocatedChar mProperty_mUpperBound ;


//--- Default constructor
  public: cPtr_LexicalCharacterIntervalMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalCharacterIntervalMatchAST (const GGS_LocatedChar & in_mLowerBound,
                                                 const GGS_LocatedChar & in_mUpperBound,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalCharacterIntervalMatchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalStringMatchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalStringMatchAST : public GGS_LexicalExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalStringMatchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalStringMatchAST (const class cPtr_LexicalStringMatchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalStringMatchAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalStringMatchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalStringMatchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalStringMatchAST : public cPtr_LexicalExpressionAST {

//--------------------------------- Initializers
  public: void LexicalStringMatchAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                               Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mString ;


//--- Default constructor
  public: cPtr_LexicalStringMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalStringMatchAST (const GGS_LocatedString & in_mString,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalStringMatchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalStringNotMatchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalStringNotMatchAST : public GGS_LexicalExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalStringNotMatchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalStringNotMatchAST (const class cPtr_LexicalStringNotMatchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LocatedString_5D_ readProperty_mStringArray (void) const ;

  public: class GGS_Bool readProperty_advanceOnMatch (void) const ;

  public: class GGS_LocatedString readProperty_mErrorMessage (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalStringNotMatchAST init_21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                                const class GGS_Bool & inOperand1,
                                                                const class GGS_LocatedString & inOperand2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalStringNotMatchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalStringNotMatchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalStringNotMatchAST : public cPtr_LexicalExpressionAST {

//--------------------------------- Initializers
  public: void LexicalStringNotMatchAST_init_21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                          const class GGS_Bool & inOperand1,
                                                          const class GGS_LocatedString & inOperand2,
                                                          Compiler * inCompiler) ;


//--- Extension func generateCppConditionCode
  public: virtual class GGS_String getter_generateCppConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftConditionCode
  public: virtual class GGS_String getter_generateSwiftConditionCode (const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalExpression
  public: virtual void method_checkLexicalExpression (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mStringArray ;
  public: GGS_Bool mProperty_advanceOnMatch ;
  public: GGS_LocatedString mProperty_mErrorMessage ;


//--- Default constructor
  public: cPtr_LexicalStringNotMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalStringNotMatchAST (const GGS__5B_LocatedString_5D_ & in_mStringArray,
                                         const GGS_Bool & in_advanceOnMatch,
                                         const GGS_LocatedString & in_mErrorMessage,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalStringNotMatchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [TemplateStringAbstractInstructionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ (const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ (const DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ & operator = (const DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringAbstractInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringAbstractInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ (const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ (const UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ & operator = (const UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringAbstractInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringAbstractInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringAbstractInstructionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringAbstractInstructionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inSource) ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ & operator = (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ ;
 friend class DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringAbstractInstructionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringAbstractInstructionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ add_operation (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringAbstractInstructionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringAbstractInstructionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringAbstractInstructionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringAbstractInstructionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringAbstractInstructionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringAbstractInstructionAST getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringAbstractInstructionAST getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                 const class GGS_U_33__32_ & constinOperand1,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringAbstractInstructionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringAbstractInstructionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringAbstractInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringAbstractInstructionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_TemplateStringAbstractInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringAbstractInstructionAST (const class cPtr_TemplateStringAbstractInstructionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringAbstractInstructionAST init (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringAbstractInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringAbstractInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringAbstractInstructionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void TemplateStringAbstractInstructionAST_init (Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_TemplateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_TemplateStringAbstractInstructionAST (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [TemplateStringInstructionForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ (const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ (const DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ & operator = (const DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringInstructionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringInstructionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ (const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ (const UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ & operator = (const UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringInstructionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringInstructionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringInstructionForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringInstructionForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inSource) ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ & operator = (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ ;
 friend class DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringInstructionForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringInstructionForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringInstructionForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ add_operation (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringInstructionForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringInstructionForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringInstructionForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringInstructionForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringInstructionForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringInstructionForGeneration getter_first (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringInstructionForGeneration getter_last (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringInstructionForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringInstructionForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionForGeneration (const class cPtr_TemplateStringInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionForGeneration init (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void TemplateStringInstructionForGeneration_init (Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_TemplateStringInstructionForGeneration (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringBlockInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringBlockInstructionAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringBlockInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringBlockInstructionAST (const class cPtr_TemplateStringBlockInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;

  public: class GGS_Location readProperty_mLocation (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_mBlockInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringBlockInstructionAST init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringBlockInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringBlockInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringBlockInstructionAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringBlockInstructionAST_init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_TemplateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;
  public: GGS_Location mProperty_mLocation ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_mBlockInstructionList ;


//--- Default constructor
  public: cPtr_TemplateStringBlockInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringBlockInstructionAST (const GGS_SemanticExpressionAST & in_mExpression,
                                                  const GGS_Location & in_mLocation,
                                                  const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mBlockInstructionList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringBlockInstructionAST" ; }



} ;


