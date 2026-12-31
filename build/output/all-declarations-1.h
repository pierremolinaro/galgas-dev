#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-0.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: [TerminalDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TerminalDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TerminalDeclarationAST_5D_ (const class GGS__5B_TerminalDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TerminalDeclarationAST_5D_ (const DownEnumerator__5B_TerminalDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TerminalDeclarationAST_5D_ & operator = (const DownEnumerator__5B_TerminalDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TerminalDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TerminalDeclarationAST_5D_ (const class GGS__5B_TerminalDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TerminalDeclarationAST_5D_ (const UpEnumerator__5B_TerminalDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TerminalDeclarationAST_5D_ & operator = (const UpEnumerator__5B_TerminalDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TerminalDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TerminalDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TerminalDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TerminalDeclarationAST_5D_ (const GGS__5B_TerminalDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_TerminalDeclarationAST_5D_ & operator = (const GGS__5B_TerminalDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TerminalDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_TerminalDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TerminalDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TerminalDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TerminalDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TerminalDeclarationAST_5D_ add_operation (const GGS__5B_TerminalDeclarationAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TerminalDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TerminalDeclarationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TerminalDeclarationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TerminalDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TerminalDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TerminalDeclarationAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_TerminalDeclarationAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalDeclarationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalDeclarationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalDeclarationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TerminalDeclarationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TerminalDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SentLexicalAttributeAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SentLexicalAttributeAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SentLexicalAttributeAST_5D_ (const class GGS__5B_SentLexicalAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SentLexicalAttributeAST_5D_ (const DownEnumerator__5B_SentLexicalAttributeAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SentLexicalAttributeAST_5D_ & operator = (const DownEnumerator__5B_SentLexicalAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SentLexicalAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SentLexicalAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SentLexicalAttributeAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SentLexicalAttributeAST_5D_ (const class GGS__5B_SentLexicalAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SentLexicalAttributeAST_5D_ (const UpEnumerator__5B_SentLexicalAttributeAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SentLexicalAttributeAST_5D_ & operator = (const UpEnumerator__5B_SentLexicalAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SentLexicalAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SentLexicalAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SentLexicalAttributeAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SentLexicalAttributeAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SentLexicalAttributeAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SentLexicalAttributeAST_5D_ (const GGS__5B_SentLexicalAttributeAST_5D_ & inSource) ;
  public: GGS__5B_SentLexicalAttributeAST_5D_ & operator = (const GGS__5B_SentLexicalAttributeAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SentLexicalAttributeAST_5D_ ;
 friend class DownEnumerator__5B_SentLexicalAttributeAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SentLexicalAttributeAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SentLexicalAttributeAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SentLexicalAttributeAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SentLexicalAttributeAST_5D_ add_operation (const GGS__5B_SentLexicalAttributeAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SentLexicalAttributeAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SentLexicalAttributeAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SentLexicalAttributeAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SentLexicalAttributeAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SentLexicalAttributeAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SentLexicalAttributeAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_SentLexicalAttributeAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SentLexicalAttributeAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SentLexicalAttributeAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SentLexicalAttributeAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SentLexicalAttributeAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SentLexicalAttributeAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TerminalDeclarationAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mName ;
  public: inline GGS_LocatedString readProperty_mName (void) const {
    return mProperty_mName ;
  }

  public: GGS__5B_SentLexicalAttributeAST_5D_ mProperty_mSentAttributeList ;
  public: inline GGS__5B_SentLexicalAttributeAST_5D_ readProperty_mSentAttributeList (void) const {
    return mProperty_mSentAttributeList ;
  }

  public: GGS_LocatedString mProperty_mSyntaxErrorMessage ;
  public: inline GGS_LocatedString readProperty_mSyntaxErrorMessage (void) const {
    return mProperty_mSyntaxErrorMessage ;
  }

  public: GGS_LocatedString mProperty_mStyle ;
  public: inline GGS_LocatedString readProperty_mStyle (void) const {
    return mProperty_mStyle ;
  }

  public: GGS_Bool mProperty_nonAtomicSelection ;
  public: inline GGS_Bool readProperty_nonAtomicSelection (void) const {
    return mProperty_nonAtomicSelection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TerminalDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mName = inValue ;
  }

  public: inline void setter_setMSentAttributeList (const GGS__5B_SentLexicalAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSentAttributeList = inValue ;
  }

  public: inline void setter_setMSyntaxErrorMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxErrorMessage = inValue ;
  }

  public: inline void setter_setMStyle (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStyle = inValue ;
  }

  public: inline void setter_setNonAtomicSelection (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_nonAtomicSelection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TerminalDeclarationAST (const GGS_LocatedString & in_mName,
                                      const GGS__5B_SentLexicalAttributeAST_5D_ & in_mSentAttributeList,
                                      const GGS_LocatedString & in_mSyntaxErrorMessage,
                                      const GGS_LocatedString & in_mStyle,
                                      const GGS_Bool & in_nonAtomicSelection) ;

//--------------------------------- Copy constructor
  public: GGS_TerminalDeclarationAST (const GGS_TerminalDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TerminalDeclarationAST & operator = (const GGS_TerminalDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalDeclarationAST init_21__21__21__21__21_nonAtomicSelection (const class GGS_LocatedString & inOperand0,
                                                                                        const class GGS__5B_SentLexicalAttributeAST_5D_ & inOperand1,
                                                                                        const class GGS_LocatedString & inOperand2,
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
// Phase 1: [LexicalMessageDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ (const class GGS__5B_LexicalMessageDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ (const DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ & operator = (const DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalMessageDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalMessageDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ (const class GGS__5B_LexicalMessageDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ (const UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ & operator = (const UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalMessageDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalMessageDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalMessageDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalMessageDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalMessageDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalMessageDeclarationAST_5D_ (const GGS__5B_LexicalMessageDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_LexicalMessageDeclarationAST_5D_ & operator = (const GGS__5B_LexicalMessageDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalMessageDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_LexicalMessageDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalMessageDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalMessageDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalMessageDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalMessageDeclarationAST_5D_ add_operation (const GGS__5B_LexicalMessageDeclarationAST_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalMessageDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalMessageDeclarationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalMessageDeclarationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalMessageDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalMessageDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalMessageDeclarationAST getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalMessageDeclarationAST getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalMessageDeclarationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalMessageDeclarationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalMessageDeclarationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalMessageDeclarationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalMessageDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalMessageDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalMessageDeclarationAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mMessageName ;
  public: inline GGS_LocatedString readProperty_mMessageName (void) const {
    return mProperty_mMessageName ;
  }

  public: GGS_LocatedString mProperty_mMessageValue ;
  public: inline GGS_LocatedString readProperty_mMessageValue (void) const {
    return mProperty_mMessageValue ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalMessageDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMMessageName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMessageName = inValue ;
  }

  public: inline void setter_setMMessageValue (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMessageValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalMessageDeclarationAST (const GGS_LocatedString & in_mMessageName,
                                            const GGS_LocatedString & in_mMessageValue) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalMessageDeclarationAST (const GGS_LexicalMessageDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalMessageDeclarationAST & operator = (const GGS_LexicalMessageDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalMessageDeclarationAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [LexicalListDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalListDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalListDeclarationAST_5D_ (const class GGS__5B_LexicalListDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalListDeclarationAST_5D_ (const DownEnumerator__5B_LexicalListDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalListDeclarationAST_5D_ & operator = (const DownEnumerator__5B_LexicalListDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalListDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalListDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalListDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalListDeclarationAST_5D_ (const class GGS__5B_LexicalListDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalListDeclarationAST_5D_ (const UpEnumerator__5B_LexicalListDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalListDeclarationAST_5D_ & operator = (const UpEnumerator__5B_LexicalListDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalListDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalListDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalListDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalListDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalListDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalListDeclarationAST_5D_ (const GGS__5B_LexicalListDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_LexicalListDeclarationAST_5D_ & operator = (const GGS__5B_LexicalListDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalListDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_LexicalListDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalListDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalListDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalListDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalListDeclarationAST_5D_ add_operation (const GGS__5B_LexicalListDeclarationAST_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalListDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalListDeclarationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalListDeclarationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalListDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalListDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalListDeclarationAST getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalListDeclarationAST getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListDeclarationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListDeclarationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListDeclarationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalListDeclarationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalListDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalListEntryAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalListEntryAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalListEntryAST_5D_ (const class GGS__5B_LexicalListEntryAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalListEntryAST_5D_ (const DownEnumerator__5B_LexicalListEntryAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalListEntryAST_5D_ & operator = (const DownEnumerator__5B_LexicalListEntryAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalListEntryAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalListEntryAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalListEntryAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalListEntryAST_5D_ (const class GGS__5B_LexicalListEntryAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalListEntryAST_5D_ (const UpEnumerator__5B_LexicalListEntryAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalListEntryAST_5D_ & operator = (const UpEnumerator__5B_LexicalListEntryAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalListEntryAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalListEntryAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalListEntryAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalListEntryAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalListEntryAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalListEntryAST_5D_ (const GGS__5B_LexicalListEntryAST_5D_ & inSource) ;
  public: GGS__5B_LexicalListEntryAST_5D_ & operator = (const GGS__5B_LexicalListEntryAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalListEntryAST_5D_ ;
 friend class DownEnumerator__5B_LexicalListEntryAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalListEntryAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalListEntryAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalListEntryAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalListEntryAST_5D_ add_operation (const GGS__5B_LexicalListEntryAST_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalListEntryAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalListEntryAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalListEntryAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalListEntryAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalListEntryAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalListEntryAST getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalListEntryAST getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListEntryAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListEntryAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListEntryAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalListEntryAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalListEntryAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalListDeclarationAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalListDeclarationAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mName ;
  public: inline GGS_LocatedString readProperty_mName (void) const {
    return mProperty_mName ;
  }

  public: GGS_LocatedString mProperty_mStyle ;
  public: inline GGS_LocatedString readProperty_mStyle (void) const {
    return mProperty_mStyle ;
  }

  public: GGS_LocatedString mProperty_mSyntaxErrorMessage ;
  public: inline GGS_LocatedString readProperty_mSyntaxErrorMessage (void) const {
    return mProperty_mSyntaxErrorMessage ;
  }

  public: GGS__5B_SentLexicalAttributeAST_5D_ mProperty_mSentAttributeList ;
  public: inline GGS__5B_SentLexicalAttributeAST_5D_ readProperty_mSentAttributeList (void) const {
    return mProperty_mSentAttributeList ;
  }

  public: GGS__5B_LexicalListEntryAST_5D_ mProperty_mEntryList ;
  public: inline GGS__5B_LexicalListEntryAST_5D_ readProperty_mEntryList (void) const {
    return mProperty_mEntryList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalListDeclarationAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mName = inValue ;
  }

  public: inline void setter_setMStyle (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStyle = inValue ;
  }

  public: inline void setter_setMSyntaxErrorMessage (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxErrorMessage = inValue ;
  }

  public: inline void setter_setMSentAttributeList (const GGS__5B_SentLexicalAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSentAttributeList = inValue ;
  }

  public: inline void setter_setMEntryList (const GGS__5B_LexicalListEntryAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEntryList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalListDeclarationAST (const GGS_LocatedString & in_mName,
                                         const GGS_LocatedString & in_mStyle,
                                         const GGS_LocatedString & in_mSyntaxErrorMessage,
                                         const GGS__5B_SentLexicalAttributeAST_5D_ & in_mSentAttributeList,
                                         const GGS__5B_LexicalListEntryAST_5D_ & in_mEntryList) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalListDeclarationAST (const GGS_LexicalListDeclarationAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalListDeclarationAST & operator = (const GGS_LexicalListDeclarationAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalListDeclarationAST init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                         const class GGS_LocatedString & inOperand1,
                                                                         const class GGS_LocatedString & inOperand2,
                                                                         const class GGS__5B_SentLexicalAttributeAST_5D_ & inOperand3,
                                                                         const class GGS__5B_LexicalListEntryAST_5D_ & inOperand4,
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
// Phase 1: [AbstractLexicalRuleAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AbstractLexicalRuleAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AbstractLexicalRuleAST_5D_ (const class GGS__5B_AbstractLexicalRuleAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AbstractLexicalRuleAST_5D_ (const DownEnumerator__5B_AbstractLexicalRuleAST_5D_ &) = delete ;
  private: DownEnumerator__5B_AbstractLexicalRuleAST_5D_ & operator = (const DownEnumerator__5B_AbstractLexicalRuleAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AbstractLexicalRuleAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AbstractLexicalRuleAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AbstractLexicalRuleAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AbstractLexicalRuleAST_5D_ (const class GGS__5B_AbstractLexicalRuleAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AbstractLexicalRuleAST_5D_ (const UpEnumerator__5B_AbstractLexicalRuleAST_5D_ &) = delete ;
  private: UpEnumerator__5B_AbstractLexicalRuleAST_5D_ & operator = (const UpEnumerator__5B_AbstractLexicalRuleAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AbstractLexicalRuleAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AbstractLexicalRuleAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AbstractLexicalRuleAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_AbstractLexicalRuleAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AbstractLexicalRuleAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AbstractLexicalRuleAST_5D_ (const GGS__5B_AbstractLexicalRuleAST_5D_ & inSource) ;
  public: GGS__5B_AbstractLexicalRuleAST_5D_ & operator = (const GGS__5B_AbstractLexicalRuleAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_AbstractLexicalRuleAST_5D_ ;
 friend class DownEnumerator__5B_AbstractLexicalRuleAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AbstractLexicalRuleAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AbstractLexicalRuleAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AbstractLexicalRuleAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AbstractLexicalRuleAST_5D_ add_operation (const GGS__5B_AbstractLexicalRuleAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_AbstractLexicalRuleAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AbstractLexicalRuleAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AbstractLexicalRuleAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AbstractLexicalRuleAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AbstractLexicalRuleAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AbstractLexicalRuleAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_AbstractLexicalRuleAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractLexicalRuleAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractLexicalRuleAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractLexicalRuleAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AbstractLexicalRuleAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_AbstractLexicalRuleAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractLexicalRuleAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractLexicalRuleAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractLexicalRuleAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractLexicalRuleAST (const class cPtr_AbstractLexicalRuleAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractLexicalRuleAST init (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractLexicalRuleAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractLexicalRuleAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractLexicalRuleAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AbstractLexicalRuleAST_init (Compiler * inCompiler) ;


//--- Extension func generateLexicalRuleCode
  public: virtual class GGS_String getter_generateLexicalRuleCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftCocoaCode
  public: virtual class GGS_String getter_generateSwiftCocoaCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext _inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func lexicalRuleUsesLoopLocalVar
  public: virtual class GGS_Bool getter_lexicalRuleUsesLoopLocalVar (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalRule
  public: virtual void method_checkLexicalRule (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_AbstractLexicalRuleAST (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [IndexingAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_IndexingAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_IndexingAST_5D_ (const class GGS__5B_IndexingAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_IndexingAST_5D_ (const DownEnumerator__5B_IndexingAST_5D_ &) = delete ;
  private: DownEnumerator__5B_IndexingAST_5D_ & operator = (const DownEnumerator__5B_IndexingAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_IndexingAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_IndexingAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_IndexingAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_IndexingAST_5D_ (const class GGS__5B_IndexingAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_IndexingAST_5D_ (const UpEnumerator__5B_IndexingAST_5D_ &) = delete ;
  private: UpEnumerator__5B_IndexingAST_5D_ & operator = (const UpEnumerator__5B_IndexingAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_IndexingAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_IndexingAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_IndexingAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_IndexingAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_IndexingAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_IndexingAST_5D_ (const GGS__5B_IndexingAST_5D_ & inSource) ;
  public: GGS__5B_IndexingAST_5D_ & operator = (const GGS__5B_IndexingAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_IndexingAST_5D_ ;
 friend class DownEnumerator__5B_IndexingAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_IndexingAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_IndexingAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_IndexingAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_IndexingAST_5D_ add_operation (const GGS__5B_IndexingAST_5D_ & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_IndexingAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_IndexingAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_IndexingAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_IndexingAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_IndexingAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_IndexingAST getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_IndexingAST getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_IndexingAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_IndexingAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_IndexingAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_IndexingAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_IndexingAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @IndexingAST struct
//--------------------------------------------------------------------------------------------------

class GGS_IndexingAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mIndexName ;
  public: inline GGS_LocatedString readProperty_mIndexName (void) const {
    return mProperty_mIndexName ;
  }

  public: GGS_LocatedString mProperty_mIndexComment ;
  public: inline GGS_LocatedString readProperty_mIndexComment (void) const {
    return mProperty_mIndexComment ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_IndexingAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMIndexName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndexName = inValue ;
  }

  public: inline void setter_setMIndexComment (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndexComment = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_IndexingAST (const GGS_LocatedString & in_mIndexName,
                           const GGS_LocatedString & in_mIndexComment) ;

//--------------------------------- Copy constructor
  public: GGS_IndexingAST (const GGS_IndexingAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_IndexingAST & operator = (const GGS_IndexingAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IndexingAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [LexicalRoutineAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalRoutineAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalRoutineAST_5D_ (const class GGS__5B_LexicalRoutineAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalRoutineAST_5D_ (const DownEnumerator__5B_LexicalRoutineAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalRoutineAST_5D_ & operator = (const DownEnumerator__5B_LexicalRoutineAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalRoutineAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalRoutineAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalRoutineAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalRoutineAST_5D_ (const class GGS__5B_LexicalRoutineAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalRoutineAST_5D_ (const UpEnumerator__5B_LexicalRoutineAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalRoutineAST_5D_ & operator = (const UpEnumerator__5B_LexicalRoutineAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalRoutineAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalRoutineAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalRoutineAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalRoutineAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalRoutineAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalRoutineAST_5D_ (const GGS__5B_LexicalRoutineAST_5D_ & inSource) ;
  public: GGS__5B_LexicalRoutineAST_5D_ & operator = (const GGS__5B_LexicalRoutineAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalRoutineAST_5D_ ;
 friend class DownEnumerator__5B_LexicalRoutineAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalRoutineAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalRoutineAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalRoutineAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalRoutineAST_5D_ add_operation (const GGS__5B_LexicalRoutineAST_5D_ & inOperand,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalRoutineAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalRoutineAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalRoutineAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalRoutineAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalRoutineAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineAST getter_first (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineAST getter_last (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                              const class GGS_U_33__32_ & constinOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalRoutineAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalRoutineAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalInstructionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalInstructionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalInstructionAST_5D_ (const class GGS__5B_LexicalInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalInstructionAST_5D_ (const DownEnumerator__5B_LexicalInstructionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalInstructionAST_5D_ & operator = (const DownEnumerator__5B_LexicalInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalInstructionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalInstructionAST_5D_ (const class GGS__5B_LexicalInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalInstructionAST_5D_ (const UpEnumerator__5B_LexicalInstructionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalInstructionAST_5D_ & operator = (const UpEnumerator__5B_LexicalInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalInstructionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalInstructionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalInstructionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalInstructionAST_5D_ (const GGS__5B_LexicalInstructionAST_5D_ & inSource) ;
  public: GGS__5B_LexicalInstructionAST_5D_ & operator = (const GGS__5B_LexicalInstructionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalInstructionAST_5D_ ;
 friend class DownEnumerator__5B_LexicalInstructionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalInstructionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalInstructionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalInstructionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalInstructionAST_5D_ add_operation (const GGS__5B_LexicalInstructionAST_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalInstructionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalInstructionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalInstructionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalInstructionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalInstructionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalInstructionAST getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalInstructionAST getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalInstructionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalInstructionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalInstructionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalInstructionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalInstructionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRoutineAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLexicalRoutineName ;
  public: inline GGS_LocatedString readProperty_mLexicalRoutineName (void) const {
    return mProperty_mLexicalRoutineName ;
  }

  public: GGS__5B_LexicalInstructionAST_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_LexicalInstructionAST_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalRoutineAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexicalRoutineName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalRoutineName = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_LexicalInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalRoutineAST (const GGS_LocatedString & in_mLexicalRoutineName,
                                 const GGS__5B_LexicalInstructionAST_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalRoutineAST (const GGS_LexicalRoutineAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalRoutineAST & operator = (const GGS_LexicalRoutineAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRoutineAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                     const class GGS__5B_LexicalInstructionAST_5D_ & inOperand1,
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
// Phase 1: @LexicalInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalInstructionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_LexicalInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalInstructionAST (const class cPtr_LexicalInstructionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalInstructionAST init (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalInstructionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void LexicalInstructionAST_init (Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_LexicalInstructionAST (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalRoutineOrFunctionFormalInputArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ (const class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ (const DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & operator = (const DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalRoutineOrFunctionFormalInputArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ (const class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ (const UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & operator = (const UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalRoutineOrFunctionFormalInputArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalRoutineOrFunctionFormalInputArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ (const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inSource) ;
  public: GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & operator = (const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ ;
 friend class DownEnumerator__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ add_operation (const GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ & inOperand,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST getter_first (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST getter_last (Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                           const class GGS_U_33__32_ & constinOperand1,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRoutineOrFunctionFormalInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalRoutineOrFunctionFormalInputArgumentAST (const class cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRoutineOrFunctionFormalInputArgumentAST init (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalRoutineOrFunctionFormalInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void LexicalRoutineOrFunctionFormalInputArgumentAST_init (Compiler * inCompiler) ;


//--- Extension func generateRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftCocoaRoutineOrFunctionArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineOrFunctionArgument (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalFunctionFormalArgument
  public: virtual void method_checkLexicalFunctionFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc checkLexicalRoutineFormalArgument
  public: virtual void method_checkLexicalRoutineFormalArgument (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           const class GGS_LexicalTypeEnum arg_inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SentLexicalAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SentLexicalAttributeAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_LocatedString mProperty_mAttributeName ;
  public: inline GGS_LocatedString readProperty_mAttributeName (void) const {
    return mProperty_mAttributeName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SentLexicalAttributeAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMAttributeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAttributeName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SentLexicalAttributeAST (const GGS_LocatedString & in_mFormalSelector,
                                       const GGS_LocatedString & in_mAttributeName) ;

//--------------------------------- Copy constructor
  public: GGS_SentLexicalAttributeAST (const GGS_SentLexicalAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SentLexicalAttributeAST & operator = (const GGS_SentLexicalAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SentLexicalAttributeAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: @LexicalListEntryAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalListEntryAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mEntrySpelling ;
  public: inline GGS_LocatedString readProperty_mEntrySpelling (void) const {
    return mProperty_mEntrySpelling ;
  }

  public: GGS_LocatedString mProperty_mTerminalSpelling ;
  public: inline GGS_LocatedString readProperty_mTerminalSpelling (void) const {
    return mProperty_mTerminalSpelling ;
  }

  public: GGS_Bool mProperty_nonAtomicSelection ;
  public: inline GGS_Bool readProperty_nonAtomicSelection (void) const {
    return mProperty_nonAtomicSelection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalListEntryAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMEntrySpelling (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEntrySpelling = inValue ;
  }

  public: inline void setter_setMTerminalSpelling (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalSpelling = inValue ;
  }

  public: inline void setter_setNonAtomicSelection (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_nonAtomicSelection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalListEntryAST (const GGS_LocatedString & in_mEntrySpelling,
                                   const GGS_LocatedString & in_mTerminalSpelling,
                                   const GGS_Bool & in_nonAtomicSelection) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalListEntryAST (const GGS_LexicalListEntryAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalListEntryAST & operator = (const GGS_LexicalListEntryAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalListEntryAST init_21__21__21_nonAtomicSelection (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [SemanticDeclarationAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SemanticDeclarationAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SemanticDeclarationAST_5D_ (const class GGS__5B_SemanticDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SemanticDeclarationAST_5D_ (const DownEnumerator__5B_SemanticDeclarationAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SemanticDeclarationAST_5D_ & operator = (const DownEnumerator__5B_SemanticDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SemanticDeclarationAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SemanticDeclarationAST_5D_ (const class GGS__5B_SemanticDeclarationAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SemanticDeclarationAST_5D_ (const UpEnumerator__5B_SemanticDeclarationAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SemanticDeclarationAST_5D_ & operator = (const UpEnumerator__5B_SemanticDeclarationAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticDeclarationAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticDeclarationAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SemanticDeclarationAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SemanticDeclarationAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SemanticDeclarationAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SemanticDeclarationAST_5D_ (const GGS__5B_SemanticDeclarationAST_5D_ & inSource) ;
  public: GGS__5B_SemanticDeclarationAST_5D_ & operator = (const GGS__5B_SemanticDeclarationAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SemanticDeclarationAST_5D_ ;
 friend class DownEnumerator__5B_SemanticDeclarationAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SemanticDeclarationAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SemanticDeclarationAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SemanticDeclarationAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SemanticDeclarationAST_5D_ add_operation (const GGS__5B_SemanticDeclarationAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SemanticDeclarationAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SemanticDeclarationAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SemanticDeclarationAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SemanticDeclarationAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SemanticDeclarationAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SemanticDeclarationAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_SemanticDeclarationAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SemanticDeclarationAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SemanticDeclarationAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticDeclarationAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_SemanticDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticDeclarationAST (const class cPtr_SemanticDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_isPredefined (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticDeclarationAST init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticDeclarationAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void SemanticDeclarationAST_init_21_isPredefined (const class GGS_Bool & inOperand0,
                                                            Compiler * inCompiler) ;


//--- Extension func associatedDeclaration
  public: virtual class GGS_String_3F_ getter_associatedDeclaration (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc addAssociatedElement
  public: virtual void method_addAssociatedElement (class GGS_GalgasDeclarationAST & arg__ioDeclarations,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc buildExtensionListMaps
  public: virtual void method_buildExtensionListMaps (class GGS_GenericExtensionMethodListMap & arg__ioAbstractExtensionSetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioExtensionSetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioOverridingExtensionSetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioOverridingAbstractExtensionSetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioAbstractExtensionMethodListMapAST,
           class GGS_GenericExtensionMethodListMap & arg__ioExtensionMethodListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioOverridingExtensionMethodListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioOverridingAbstractExtensionMethodListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioAbstractExtensionGetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioExtensionGetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioOverridingExtensionGetterListMap,
           class GGS_GenericExtensionMethodListMap & arg__ioOverridingAbstractExtensionGetterListMap,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc declareType
  public: virtual void method_declareType (class GGS_UnifiedTypeMap & arg__ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc enterDeclarationInGraph
  public: virtual void method_enterDeclarationInGraph (class GGS_SemanticTypePrecedenceGraph & arg_ioSemanticTypePrecedenceGraph,
           class GGS_EquatableExtensionMap & arg_ioEquatableExtensionMap,
           class GGS_ExtensionInitializerForBuildingContext & arg_ioExtensionInitializerForBuildingContext,
           class GGS_ExtensionMethodMapForBuildingContext & arg_ioExtensionMethodMapForBuildingContext,
           class GGS_ExtensionGetterMapForBuildingContext & arg_ioExtensionGetterMapForBuildingContext,
           class GGS_ExtensionSetterMapForBuildingContext & arg_ioExtensionSetterMapForBuildingContext,
           class GGS__5B_SemanticDeclarationAST_5D_ & arg_ioExtensionOverrideDefinitionList,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterDeclarationInSemanticContext
  public: virtual void method_enterDeclarationInSemanticContext (class GGS_EquatableExtensionMap & arg__ioEquatableExtensionMap,
           const class GGS_ExtensionInitializerForBuildingContext arg__inExtensionInitializerMapForBuildingContext,
           const class GGS_ExtensionMethodMapForBuildingContext arg__inExtensionMethodMapForBuildingContext,
           const class GGS_ExtensionGetterMapForBuildingContext arg__inExtensionGetterMapForBuildingContext,
           const class GGS_ExtensionSetterMapForBuildingContext arg__inExtensionSetterMapForBuildingContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_SemanticContext & arg__ioSemanticContext,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc semanticAnalysis
  public: virtual void method_semanticAnalysis (class GGS__5B_LocatedString_5D_ & arg_ioUsefulnessRootEntities,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_String arg_inProductDirectory,
           const class GGS_SemanticContext arg__inSemanticContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_PredefinedTypes arg__inPredefinedTypes,
           class GGS__5B_SemanticDeclarationForGeneration_5D_ & arg__ioSemanticDeclarationListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_Bool mProperty_isPredefined ;


//--- Default constructor
  public: cPtr_SemanticDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticDeclarationAST (const GGS_Bool & in_isPredefined,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalSentValue] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalSentValue_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalSentValue_5D_ (const class GGS__5B_LexicalSentValue_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalSentValue_5D_ (const DownEnumerator__5B_LexicalSentValue_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalSentValue_5D_ & operator = (const DownEnumerator__5B_LexicalSentValue_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalSentValue current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalSentValue> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalSentValue_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalSentValue_5D_ (const class GGS__5B_LexicalSentValue_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalSentValue_5D_ (const UpEnumerator__5B_LexicalSentValue_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalSentValue_5D_ & operator = (const UpEnumerator__5B_LexicalSentValue_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalSentValue current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalSentValue> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalSentValue_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalSentValue> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalSentValue_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalSentValue_5D_ (const GGS__5B_LexicalSentValue_5D_ & inSource) ;
  public: GGS__5B_LexicalSentValue_5D_ & operator = (const GGS__5B_LexicalSentValue_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalSentValue_5D_ ;
 friend class DownEnumerator__5B_LexicalSentValue_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalSentValue_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalSentValue_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalSentValue & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalSentValue_5D_ add_operation (const GGS__5B_LexicalSentValue_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalSentValue constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalSentValue constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalSentValue & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalSentValue & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalSentValue & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalSentValue getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalSentValue getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSentValue_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSentValue_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSentValue_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalSentValue readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalSentValue inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @LexicalTypeEnum (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_LexicalTypeEnum final {
//--------------------------------- Default constructor
  public: GGS_LexicalTypeEnum (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_lexicalType_5F_string = 1,
    enum_lexicalType_5F_char = 2,
    enum_lexicalType_5F_u_33__32_ = 3,
    enum_lexicalType_5F_u_36__34_ = 4,
    enum_lexicalType_5F_s_33__32_ = 5,
    enum_lexicalType_5F_s_36__34_ = 6,
    enum_lexicalType_5F_f_36__34_ = 7,
    enum_lexicalType_5F_bigint = 8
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
  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_bigint (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_char (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_f_36__34_ (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_s_33__32_ (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_s_36__34_ (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_string (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_u_33__32_ (LOCATION_ARGS) ;

  public: static class GGS_LexicalTypeEnum class_func_lexicalType_5F_u_36__34_ (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalTypeEnum & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalSentValue struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSentValue final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mLexicalFormalSelector ;
  public: inline GGS_LocatedString readProperty_mLexicalFormalSelector (void) const {
    return mProperty_mLexicalFormalSelector ;
  }

  public: GGS_String mProperty_mLexicalAttributeName ;
  public: inline GGS_String readProperty_mLexicalAttributeName (void) const {
    return mProperty_mLexicalAttributeName ;
  }

  public: GGS_LexicalTypeEnum mProperty_mLexicalType ;
  public: inline GGS_LexicalTypeEnum readProperty_mLexicalType (void) const {
    return mProperty_mLexicalType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalSentValue (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLexicalFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalFormalSelector = inValue ;
  }

  public: inline void setter_setMLexicalAttributeName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalAttributeName = inValue ;
  }

  public: inline void setter_setMLexicalType (const GGS_LexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalSentValue (const GGS_LocatedString & in_mLexicalFormalSelector,
                                const GGS_String & in_mLexicalAttributeName,
                                const GGS_LexicalTypeEnum & in_mLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalSentValue (const GGS_LexicalSentValue & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalSentValue & operator = (const GGS_LexicalSentValue & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSentValue init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                        const class GGS_String & inOperand1,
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
// Phase 1: [SemanticDeclarationForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ (const class GGS__5B_SemanticDeclarationForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ (const DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ & operator = (const DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticDeclarationForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticDeclarationForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ (const class GGS__5B_SemanticDeclarationForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ (const UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ & operator = (const UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticDeclarationForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticDeclarationForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SemanticDeclarationForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SemanticDeclarationForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SemanticDeclarationForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SemanticDeclarationForGeneration_5D_ (const GGS__5B_SemanticDeclarationForGeneration_5D_ & inSource) ;
  public: GGS__5B_SemanticDeclarationForGeneration_5D_ & operator = (const GGS__5B_SemanticDeclarationForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SemanticDeclarationForGeneration_5D_ ;
 friend class DownEnumerator__5B_SemanticDeclarationForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SemanticDeclarationForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SemanticDeclarationForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SemanticDeclarationForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SemanticDeclarationForGeneration_5D_ add_operation (const GGS__5B_SemanticDeclarationForGeneration_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SemanticDeclarationForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SemanticDeclarationForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SemanticDeclarationForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SemanticDeclarationForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SemanticDeclarationForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SemanticDeclarationForGeneration getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_SemanticDeclarationForGeneration getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticDeclarationForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SemanticDeclarationForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SemanticDeclarationForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticDeclarationForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_SemanticDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticDeclarationForGeneration (const class cPtr_SemanticDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_infoMessage (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticDeclarationForGeneration init_21_infoMessage (const class GGS_String & inOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticDeclarationForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void SemanticDeclarationForGeneration_init_21_infoMessage (const class GGS_String & inOperand0,
                                                                     Compiler * inCompiler) ;


//--- Extension func appendPrimitiveTypeDeclaration
  public: virtual class GGS_String getter_appendPrimitiveTypeDeclaration (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension func appendTypeGenericImplementation
  public: virtual class GGS_String getter_appendTypeGenericImplementation (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc appendDeclaration2
  public: virtual void method_appendDeclaration_32_ (const class GGS_String arg__inOutputDirectory,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc appendSpecificFiles
  public: virtual void method_appendSpecificFiles (const class GGS_String arg__inProductDirectory,
           class GGS_StringSet & arg__ioAllProductFileSet,
           class GGS__5B_String_5D_ & arg__ioSwiftAppProductFileList,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) ;


//--- Properties
  public: GGS_String mProperty_infoMessage ;


//--- Default constructor
  public: cPtr_SemanticDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [TerminalAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TerminalAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TerminalAST_5D_ (const class GGS__5B_TerminalAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TerminalAST_5D_ (const DownEnumerator__5B_TerminalAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TerminalAST_5D_ & operator = (const DownEnumerator__5B_TerminalAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TerminalAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TerminalAST_5D_ (const class GGS__5B_TerminalAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TerminalAST_5D_ (const UpEnumerator__5B_TerminalAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TerminalAST_5D_ & operator = (const UpEnumerator__5B_TerminalAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TerminalAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TerminalAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TerminalAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TerminalAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TerminalAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TerminalAST_5D_ (const GGS__5B_TerminalAST_5D_ & inSource) ;
  public: GGS__5B_TerminalAST_5D_ & operator = (const GGS__5B_TerminalAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TerminalAST_5D_ ;
 friend class DownEnumerator__5B_TerminalAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TerminalAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TerminalAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TerminalAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TerminalAST_5D_ add_operation (const GGS__5B_TerminalAST_5D_ & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TerminalAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TerminalAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TerminalAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TerminalAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TerminalAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TerminalAST getter_first (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_TerminalAST getter_last (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                        const class GGS_U_33__32_ & constinOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TerminalAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TerminalAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TerminalAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TerminalAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mTerminalName ;
  public: inline GGS_LocatedString readProperty_mTerminalName (void) const {
    return mProperty_mTerminalName ;
  }

  public: GGS__5B_LexicalSentValue_5D_ mProperty_mSentAttributeList ;
  public: inline GGS__5B_LexicalSentValue_5D_ readProperty_mSentAttributeList (void) const {
    return mProperty_mSentAttributeList ;
  }

  public: GGS_String mProperty_mSyntaxErrorMessage ;
  public: inline GGS_String readProperty_mSyntaxErrorMessage (void) const {
    return mProperty_mSyntaxErrorMessage ;
  }

  public: GGS_Bool mProperty_atomicSelection ;
  public: inline GGS_Bool readProperty_atomicSelection (void) const {
    return mProperty_atomicSelection ;
  }

  public: GGS_U_33__32_ mProperty_mStyleIndex ;
  public: inline GGS_U_33__32_ readProperty_mStyleIndex (void) const {
    return mProperty_mStyleIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TerminalAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTerminalName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalName = inValue ;
  }

  public: inline void setter_setMSentAttributeList (const GGS__5B_LexicalSentValue_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSentAttributeList = inValue ;
  }

  public: inline void setter_setMSyntaxErrorMessage (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxErrorMessage = inValue ;
  }

  public: inline void setter_setAtomicSelection (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_atomicSelection = inValue ;
  }

  public: inline void setter_setMStyleIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStyleIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TerminalAST (const GGS_LocatedString & in_mTerminalName,
                           const GGS__5B_LexicalSentValue_5D_ & in_mSentAttributeList,
                           const GGS_String & in_mSyntaxErrorMessage,
                           const GGS_Bool & in_atomicSelection,
                           const GGS_U_33__32_ & in_mStyleIndex) ;

//--------------------------------- Copy constructor
  public: GGS_TerminalAST (const GGS_TerminalAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TerminalAST & operator = (const GGS_TerminalAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TerminalAST init_21__21__21__21_atomicSelection_21_ (const class GGS_LocatedString & inOperand0,
                                                                          const class GGS__5B_LexicalSentValue_5D_ & inOperand1,
                                                                          const class GGS_String & inOperand2,
                                                                          const class GGS_Bool & inOperand3,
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
// Phase 1: @LexiqueComponentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexiqueComponentAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_LexiqueComponentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexiqueComponentAST (const class cPtr_LexiqueComponentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLexiqueComponentName (void) const ;

  public: class GGS__5B_LexicalAttributeAST_5D_ readProperty_mLexicalPropertyListAST (void) const ;

  public: class GGS__5B_TerminalDeclarationAST_5D_ readProperty_mTerminalDeclarationListAST (void) const ;

  public: class GGS__5B_LexicalMessageDeclarationAST_5D_ readProperty_mLexicalMessageDeclarationListAST (void) const ;

  public: class GGS__5B_LexicalListDeclarationAST_5D_ readProperty_mLexicalListDeclarationListAST (void) const ;

  public: class GGS__5B_AbstractLexicalRuleAST_5D_ readProperty_mLexicalRuleListAST (void) const ;

  public: class GGS__5B_LexicalRoutineAST_5D_ readProperty_mLexicalRoutineListAST (void) const ;

  public: class GGS__5B_IndexingAST_5D_ readProperty_mIndexingListAST (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexiqueComponentAST init_21_isPredefined_21__21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                               const class GGS_LocatedString & inOperand1,
                                                                                               const class GGS__5B_LexicalAttributeAST_5D_ & inOperand2,
                                                                                               const class GGS__5B_TerminalDeclarationAST_5D_ & inOperand3,
                                                                                               const class GGS__5B_LexicalMessageDeclarationAST_5D_ & inOperand4,
                                                                                               const class GGS__5B_LexicalListDeclarationAST_5D_ & inOperand5,
                                                                                               const class GGS__5B_AbstractLexicalRuleAST_5D_ & inOperand6,
                                                                                               const class GGS__5B_LexicalRoutineAST_5D_ & inOperand7,
                                                                                               const class GGS__5B_IndexingAST_5D_ & inOperand8,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexiqueComponentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexiqueComponentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexiqueComponentAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void LexiqueComponentAST_init_21_isPredefined_21__21__21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                         const class GGS_LocatedString & inOperand1,
                                                                                         const class GGS__5B_LexicalAttributeAST_5D_ & inOperand2,
                                                                                         const class GGS__5B_TerminalDeclarationAST_5D_ & inOperand3,
                                                                                         const class GGS__5B_LexicalMessageDeclarationAST_5D_ & inOperand4,
                                                                                         const class GGS__5B_LexicalListDeclarationAST_5D_ & inOperand5,
                                                                                         const class GGS__5B_AbstractLexicalRuleAST_5D_ & inOperand6,
                                                                                         const class GGS__5B_LexicalRoutineAST_5D_ & inOperand7,
                                                                                         const class GGS__5B_IndexingAST_5D_ & inOperand8,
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
  public: GGS_LocatedString mProperty_mLexiqueComponentName ;
  public: GGS__5B_LexicalAttributeAST_5D_ mProperty_mLexicalPropertyListAST ;
  public: GGS__5B_TerminalDeclarationAST_5D_ mProperty_mTerminalDeclarationListAST ;
  public: GGS__5B_LexicalMessageDeclarationAST_5D_ mProperty_mLexicalMessageDeclarationListAST ;
  public: GGS__5B_LexicalListDeclarationAST_5D_ mProperty_mLexicalListDeclarationListAST ;
  public: GGS__5B_AbstractLexicalRuleAST_5D_ mProperty_mLexicalRuleListAST ;
  public: GGS__5B_LexicalRoutineAST_5D_ mProperty_mLexicalRoutineListAST ;
  public: GGS__5B_IndexingAST_5D_ mProperty_mIndexingListAST ;


//--- Default constructor
  public: cPtr_LexiqueComponentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexiqueComponentAST (const GGS_Bool & in_isPredefined,
                                    const GGS_LocatedString & in_mLexiqueComponentName,
                                    const GGS__5B_LexicalAttributeAST_5D_ & in_mLexicalPropertyListAST,
                                    const GGS__5B_TerminalDeclarationAST_5D_ & in_mTerminalDeclarationListAST,
                                    const GGS__5B_LexicalMessageDeclarationAST_5D_ & in_mLexicalMessageDeclarationListAST,
                                    const GGS__5B_LexicalListDeclarationAST_5D_ & in_mLexicalListDeclarationListAST,
                                    const GGS__5B_AbstractLexicalRuleAST_5D_ & in_mLexicalRuleListAST,
                                    const GGS__5B_LexicalRoutineAST_5D_ & in_mLexicalRoutineListAST,
                                    const GGS__5B_IndexingAST_5D_ & in_mIndexingListAST,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexiqueComponentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @XcodeProject (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_XcodeProject final {
//--------------------------------- Default constructor
  public: GGS_XcodeProject (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_swiftApp = 2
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
  public: static class GGS_XcodeProject class_func_none (LOCATION_ARGS) ;

  public: static class GGS_XcodeProject class_func_swiftApp (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_XcodeProject & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SortedLexicalStyle struct
//--------------------------------------------------------------------------------------------------

class GGS_SortedLexicalStyle final {
//--------------------------------- Properties
  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

  public: GGS_String mProperty_comment ;
  public: inline GGS_String readProperty_comment (void) const {
    return mProperty_comment ;
  }

  public: GGS_U_33__32_ mProperty_index ;
  public: inline GGS_U_33__32_ readProperty_index (void) const {
    return mProperty_index ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SortedLexicalStyle (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

  public: inline void setter_setComment (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_comment = inValue ;
  }

  public: inline void setter_setIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_index = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SortedLexicalStyle (const GGS_String & in_name,
                                  const GGS_String & in_comment,
                                  const GGS_U_33__32_ & in_index) ;

//--------------------------------- Copy constructor
  public: GGS_SortedLexicalStyle (const GGS_SortedLexicalStyle & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SortedLexicalStyle & operator = (const GGS_SortedLexicalStyle & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedLexicalStyle init_21__21__21_ (const class GGS_String & inOperand0,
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
// Phase 1: SortedLexicalStyleArray array
//--------------------------------------------------------------------------------------------------

class DownEnumerator_SortedLexicalStyleArray final {
//--- Constructor
  public: DownEnumerator_SortedLexicalStyleArray (const class GGS_SortedLexicalStyleArray & inOperand) ;

//--- No copy
  private: DownEnumerator_SortedLexicalStyleArray (const DownEnumerator_SortedLexicalStyleArray &) = delete ;
  private: DownEnumerator_SortedLexicalStyleArray & operator = (const DownEnumerator_SortedLexicalStyleArray &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedLexicalStyle current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedLexicalStyle> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_SortedLexicalStyleArray final {
//--- Constructor
  public: UpEnumerator_SortedLexicalStyleArray (const class GGS_SortedLexicalStyleArray & inOperand) ;

//--- No copy
  private: UpEnumerator_SortedLexicalStyleArray (const UpEnumerator_SortedLexicalStyleArray &) = delete ;
  private: UpEnumerator_SortedLexicalStyleArray & operator = (const UpEnumerator_SortedLexicalStyleArray &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SortedLexicalStyle current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SortedLexicalStyle> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_SortedLexicalStyleArray final {
//--------------------------------- Private property
  private: GenericArray <GGS_SortedLexicalStyle> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS_SortedLexicalStyleArray (void) ;

//--------------------------------- Handle copy
  public: GGS_SortedLexicalStyleArray (const GGS_SortedLexicalStyleArray & inSource) ;
  public: GGS_SortedLexicalStyleArray & operator = (const GGS_SortedLexicalStyleArray & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator_SortedLexicalStyleArray ;
 friend class DownEnumerator_SortedLexicalStyleArray ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--------------------------------- Methods that every type should implement
  public: inline bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SortedLexicalStyleArray init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS_SortedLexicalStyleArray inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SortedLexicalStyle & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS_SortedLexicalStyleArray add_operation (const GGS_SortedLexicalStyleArray & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SortedLexicalStyle constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SortedLexicalStyle & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SortedLexicalStyle & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SortedLexicalStyle & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SortedLexicalStyle getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedLexicalStyle getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedLexicalStyleArray getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_SortedLexicalStyleArray getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SortedLexicalStyle readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   LEXIQUE  projectComponentScanner
//--------------------------------------------------------------------------------------------------
//   TOKEN CLASS
//--------------------------------------------------------------------------------------------------

class cTokenFor_projectComponentScanner : public cToken {
  public: BigSigned mLexicalAttribute_bigintValue ;
  public: utf32 mLexicalAttribute_charValue ;
  public: String mLexicalAttribute_tokenString ;
  public: uint32_t mLexicalAttribute_uint_33__32_value ;

  public: cTokenFor_projectComponentScanner (void) ;
} ;

//--------------------------------------------------------------------------------------------------
//   SCANNER CLASS
//--------------------------------------------------------------------------------------------------

class Lexique_projectComponentScanner : public Lexique {

//--- Constructors
  public: Lexique_projectComponentScanner (Compiler * inCallerCompiler,
                                           const String & inSourceFileName
                                           COMMA_LOCATION_ARGS) ;

  public: Lexique_projectComponentScanner (Compiler * inCallerCompiler,
                                           const String & inSourceString,
                                           const String & inStringForError
                                           COMMA_LOCATION_ARGS) ;

//--- Instrospection
  public: static GGS__5B_String_5D_ symbols (LOCATION_ARGS) ;

//--- Declaring a protected virtual destructor enables the compiler to raise
//    an error if a direct delete is performed; only the static proc
//    SharedObject::detachPointer may invoke delete.
  #ifndef DO_NOT_GENERATE_CHECKINGS
    protected: virtual ~ Lexique_projectComponentScanner (void) { }
  #endif


//--- Terminal symbols enumeration
  public: const static int32_t kToken_ = 0 ;
  public: static const int32_t kToken_identifier = 1 ;
  public: static const int32_t kToken_literalInt = 2 ;
  public: static const int32_t kToken__27_char_27_ = 3 ;
  public: static const int32_t kToken_comment = 4 ;
  public: static const int32_t kToken_commentMark = 5 ;
  public: static const int32_t kToken_literal_2D_string = 6 ;
  public: static const int32_t kToken__23_macAppBundleBaseName = 7 ;
  public: static const int32_t kToken__23_codeblocks_2D_linux_33__32_ = 8 ;
  public: static const int32_t kToken__23_codeblocks_2D_linux_36__34_ = 9 ;
  public: static const int32_t kToken__23_codeblocks_2D_windows = 10 ;
  public: static const int32_t kToken__23_libpmCustomPath = 11 ;
  public: static const int32_t kToken__23_productName = 12 ;
  public: static const int32_t kToken__23_build_2D_source_2D_with_2D_extension = 13 ;
  public: static const int32_t kToken__23_grammar = 14 ;
  public: static const int32_t kToken__23_proc = 15 ;
  public: static const int32_t kToken__23_no_2D_parsing = 16 ;
  public: static const int32_t kToken__23_version = 17 ;
  public: static const int32_t kToken__23_macCodeSign = 18 ;
  public: static const int32_t kToken__23_makefile_2D_macosx = 19 ;
  public: static const int32_t kToken__23_makefile_2D_unix = 20 ;
  public: static const int32_t kToken__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx = 21 ;
  public: static const int32_t kToken__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx = 22 ;
  public: static const int32_t kToken__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx = 23 ;
  public: static const int32_t kToken__23_makefile_2D_win_33__32__2D_on_2D_macosx = 24 ;
  public: static const int32_t kToken__23_macSwiftApp = 25 ;
  public: static const int32_t kToken__23_lexical_2D_style = 26 ;
  public: static const int32_t kToken__23_bool_2D_build_2D_option = 27 ;
  public: static const int32_t kToken__23_string_2D_build_2D_option = 28 ;
  public: static const int32_t kToken__23_u_33__32__2D_build_2D_option = 29 ;
  public: static const int32_t kToken__2E_ = 30 ;
  public: static const int32_t kToken__3A_ = 31 ;
  public: static const int32_t kToken__2D__3E_ = 32 ;

//--- Key words table 'attributeKeyWordList'
  public: static int32_t search_into_attributeKeyWordList (const String & inSearchedString) ;

//--- Key words table 'galgasDelimitorsList'
  public: static int32_t search_into_galgasDelimitorsList (const String & inSearchedString) ;


//--- Routines
  protected: void proc_backSlashEscape (cTokenFor_projectComponentScanner & token) ;


//--- Assign from attribute
  public: GGS_LocatedBigInt synthetizedAttribute_bigintValue (void) const ;
  public: GGS_LocatedChar synthetizedAttribute_charValue (void) const ;
  public: GGS_LocatedString synthetizedAttribute_tokenString (void) const ;
  public: GGS_LocatedU_33__32_ synthetizedAttribute_uint_33__32_value (void) const ;


//--- Attribute access
  public: BigSigned attributeValue_bigintValue (void) const ;
  public: utf32 attributeValue_charValue (void) const ;
  public: String attributeValue_tokenString (void) const ;
  public: uint32_t attributeValue_uint_33__32_value (void) const ;


//--- indexing keys

//--- Parse lexical token
  protected: void internalParseLexicalToken (cTokenFor_projectComponentScanner & token) ;
  protected: virtual bool parseLexicalToken (void) override ;

//--- Get terminal message
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;

//--- Get terminal count
  public: virtual int32_t terminalVocabularyCount (void) const override { return 32 ; }

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;

//--- Enter Token
  protected: void enterToken (cTokenFor_projectComponentScanner & ioToken) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;
} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ProjectBuildOption struct
//--------------------------------------------------------------------------------------------------

class GGS_ProjectBuildOption final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mIdentifier ;
  public: inline GGS_LocatedString readProperty_mIdentifier (void) const {
    return mProperty_mIdentifier ;
  }

  public: GGS_LocatedChar mProperty_mInvocationChar ;
  public: inline GGS_LocatedChar readProperty_mInvocationChar (void) const {
    return mProperty_mInvocationChar ;
  }

  public: GGS_LocatedString mProperty_mInvocationString ;
  public: inline GGS_LocatedString readProperty_mInvocationString (void) const {
    return mProperty_mInvocationString ;
  }

  public: GGS_LocatedString mProperty_mExplanationString ;
  public: inline GGS_LocatedString readProperty_mExplanationString (void) const {
    return mProperty_mExplanationString ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ProjectBuildOption (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMIdentifier (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIdentifier = inValue ;
  }

  public: inline void setter_setMInvocationChar (const GGS_LocatedChar & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInvocationChar = inValue ;
  }

  public: inline void setter_setMInvocationString (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInvocationString = inValue ;
  }

  public: inline void setter_setMExplanationString (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExplanationString = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ProjectBuildOption (const GGS_LocatedString & in_mIdentifier,
                                  const GGS_LocatedChar & in_mInvocationChar,
                                  const GGS_LocatedString & in_mInvocationString,
                                  const GGS_LocatedString & in_mExplanationString) ;

//--------------------------------- Copy constructor
  public: GGS_ProjectBuildOption (const GGS_ProjectBuildOption & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ProjectBuildOption & operator = (const GGS_ProjectBuildOption & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProjectBuildOption init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_LocatedChar & inOperand1,
                                                              const class GGS_LocatedString & inOperand2,
                                                              const class GGS_LocatedString & inOperand3,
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
// Phase 1: @ProjectBuildSource struct
//--------------------------------------------------------------------------------------------------

class GGS_ProjectBuildSource final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSourceExtension ;
  public: inline GGS_LocatedString readProperty_mSourceExtension (void) const {
    return mProperty_mSourceExtension ;
  }

  public: GGS_LocatedString mProperty_mGrammar ;
  public: inline GGS_LocatedString readProperty_mGrammar (void) const {
    return mProperty_mGrammar ;
  }

  public: GGS_Bool mProperty_mPerformParsing ;
  public: inline GGS_Bool readProperty_mPerformParsing (void) const {
    return mProperty_mPerformParsing ;
  }

  public: GGS_LocatedString mProperty_mProcedureName ;
  public: inline GGS_LocatedString readProperty_mProcedureName (void) const {
    return mProperty_mProcedureName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ProjectBuildSource (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSourceExtension (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSourceExtension = inValue ;
  }

  public: inline void setter_setMGrammar (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGrammar = inValue ;
  }

  public: inline void setter_setMPerformParsing (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPerformParsing = inValue ;
  }

  public: inline void setter_setMProcedureName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mProcedureName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ProjectBuildSource (const GGS_LocatedString & in_mSourceExtension,
                                  const GGS_LocatedString & in_mGrammar,
                                  const GGS_Bool & in_mPerformParsing,
                                  const GGS_LocatedString & in_mProcedureName) ;

//--------------------------------- Copy constructor
  public: GGS_ProjectBuildSource (const GGS_ProjectBuildSource & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ProjectBuildSource & operator = (const GGS_ProjectBuildSource & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProjectBuildSource init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              const class GGS_Bool & inOperand2,
                                                              const class GGS_LocatedString & inOperand3,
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
// Phase 1: @LexicalStyleMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalStyleMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedString mProperty_mComment ;
  public: inline GGS_LocatedString readProperty_mComment (void) const {
    return mProperty_mComment ;
  }

  public: GGS_U_33__32_ mProperty_mStyleIndex ;
  public: inline GGS_U_33__32_ readProperty_mStyleIndex (void) const {
    return mProperty_mStyleIndex ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalStyleMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMComment (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mComment = inValue ;
  }

  public: inline void setter_setMStyleIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStyleIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalStyleMap_5F_element (const GGS_LocatedString & in_lkey,
                                          const GGS_LocatedString & in_mComment,
                                          const GGS_U_33__32_ & in_mStyleIndex) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalStyleMap_5F_element (const GGS_LexicalStyleMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalStyleMap_5F_element & operator = (const GGS_LexicalStyleMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalStyleMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS_LocatedString & inOperand1,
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
// Phase 1: LexicalStyleMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalStyleMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalStyleMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalStyleMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalStyleMap_5F_element_3F_ (const GGS_LexicalStyleMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalStyleMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalStyleMap_5F_element unwrappedValue (void) const {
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
//
//Parser class 'projectComponentSyntax' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_projectComponentSyntax {
//--- Virtual destructor
  public: virtual ~ cParser_projectComponentSyntax (void) { }

//--- Non terminal declarations
  protected: virtual void nt_project_5F_component_5F_start_5F_symbol_ (class GGS_ProjectSettings & outArgument0,
                                                                       class Lexique_projectComponentScanner * inLexique) = 0 ;

  protected: virtual void nt_project_5F_component_5F_start_5F_symbol_indexing (class Lexique_projectComponentScanner * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_projectComponentSyntax_project_5F_component_5F_start_5F_symbol_i0_ (GGS_ProjectSettings & outArgument0,
                                                                                           Lexique_projectComponentScanner * inLexique) ;

  protected: void rule_projectComponentSyntax_project_5F_component_5F_start_5F_symbol_i0_indexing (Lexique_projectComponentScanner * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_projectComponentSyntax_0 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_1 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_2 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_3 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_4 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_5 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_6 (Lexique_projectComponentScanner *) = 0 ;

  protected: virtual int32_t select_projectComponentSyntax_7 (Lexique_projectComponentScanner *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [TypedProperty] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TypedProperty_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TypedProperty_5D_ (const class GGS__5B_TypedProperty_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TypedProperty_5D_ (const DownEnumerator__5B_TypedProperty_5D_ &) = delete ;
  private: DownEnumerator__5B_TypedProperty_5D_ & operator = (const DownEnumerator__5B_TypedProperty_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TypedProperty current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TypedProperty> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TypedProperty_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TypedProperty_5D_ (const class GGS__5B_TypedProperty_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TypedProperty_5D_ (const UpEnumerator__5B_TypedProperty_5D_ &) = delete ;
  private: UpEnumerator__5B_TypedProperty_5D_ & operator = (const UpEnumerator__5B_TypedProperty_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TypedProperty current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TypedProperty> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TypedProperty_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TypedProperty> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TypedProperty_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TypedProperty_5D_ (const GGS__5B_TypedProperty_5D_ & inSource) ;
  public: GGS__5B_TypedProperty_5D_ & operator = (const GGS__5B_TypedProperty_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TypedProperty_5D_ ;
 friend class DownEnumerator__5B_TypedProperty_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TypedProperty_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TypedProperty_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TypedProperty & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TypedProperty_5D_ add_operation (const GGS__5B_TypedProperty_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TypedProperty constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TypedProperty constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TypedProperty & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TypedProperty & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TypedProperty & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TypedProperty getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_TypedProperty getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypedProperty_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypedProperty_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TypedProperty_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TypedProperty readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TypedProperty inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @PropertyInCollectionInitializationAST (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_PropertyInCollectionInitializationAST final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_some = 2
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_PropertyInCollectionInitializationAST (void) ;
  
//--------------------------------- Handle copy
  public: GGS_PropertyInCollectionInitializationAST (const GGS_PropertyInCollectionInitializationAST & inSource) ;
  public: GGS_PropertyInCollectionInitializationAST & operator = (const GGS_PropertyInCollectionInitializationAST & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_PropertyInCollectionInitializationAST (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_PropertyInCollectionInitializationAST_5F_some_3F_ getOptional_some (void) const ;
  public: void getAssociatedValuesFor_some (class GGS_SemanticExpressionAST & out_expression) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_PropertyInCollectionInitializationAST class_func_none (LOCATION_ARGS) ;

  public: static class GGS_PropertyInCollectionInitializationAST class_func_some (const class GGS_SemanticExpressionAST & inOperand0
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_PropertyInCollectionInitializationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TypedProperty struct
//--------------------------------------------------------------------------------------------------

class GGS_TypedProperty final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_typeEntry ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_typeEntry (void) const {
    return mProperty_typeEntry ;
  }

  public: GGS_LocatedString mProperty_name ;
  public: inline GGS_LocatedString readProperty_name (void) const {
    return mProperty_name ;
  }

  public: GGS_PropertyInCollectionInitializationAST mProperty_initialization ;
  public: inline GGS_PropertyInCollectionInitializationAST readProperty_initialization (void) const {
    return mProperty_initialization ;
  }

  public: GGS_Bool mProperty_hasSetter ;
  public: inline GGS_Bool readProperty_hasSetter (void) const {
    return mProperty_hasSetter ;
  }

  public: GGS_Bool mProperty_hasSelector ;
  public: inline GGS_Bool readProperty_hasSelector (void) const {
    return mProperty_hasSelector ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TypedProperty (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTypeEntry (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeEntry = inValue ;
  }

  public: inline void setter_setName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

  public: inline void setter_setInitialization (const GGS_PropertyInCollectionInitializationAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_initialization = inValue ;
  }

  public: inline void setter_setHasSetter (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_hasSetter = inValue ;
  }

  public: inline void setter_setHasSelector (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_hasSelector = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TypedProperty (const GGS_UnifiedTypeMapEntry & in_typeEntry,
                             const GGS_LocatedString & in_name,
                             const GGS_PropertyInCollectionInitializationAST & in_initialization,
                             const GGS_Bool & in_hasSetter,
                             const GGS_Bool & in_hasSelector) ;

//--------------------------------- Copy constructor
  public: GGS_TypedProperty (const GGS_TypedProperty & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TypedProperty & operator = (const GGS_TypedProperty & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TypedProperty init_21__21__21__21_hasSetter_21_hasSelector (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                 const class GGS_LocatedString & inOperand1,
                                                                                 const class GGS_PropertyInCollectionInitializationAST & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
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
// Phase 1: [EnumerationDescriptor] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_EnumerationDescriptor_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_EnumerationDescriptor_5D_ (const class GGS__5B_EnumerationDescriptor_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_EnumerationDescriptor_5D_ (const DownEnumerator__5B_EnumerationDescriptor_5D_ &) = delete ;
  private: DownEnumerator__5B_EnumerationDescriptor_5D_ & operator = (const DownEnumerator__5B_EnumerationDescriptor_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_EnumerationDescriptor current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_EnumerationDescriptor> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_EnumerationDescriptor_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_EnumerationDescriptor_5D_ (const class GGS__5B_EnumerationDescriptor_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_EnumerationDescriptor_5D_ (const UpEnumerator__5B_EnumerationDescriptor_5D_ &) = delete ;
  private: UpEnumerator__5B_EnumerationDescriptor_5D_ & operator = (const UpEnumerator__5B_EnumerationDescriptor_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_EnumerationDescriptor current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_EnumerationDescriptor> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_EnumerationDescriptor_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_EnumerationDescriptor> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_EnumerationDescriptor_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_EnumerationDescriptor_5D_ (const GGS__5B_EnumerationDescriptor_5D_ & inSource) ;
  public: GGS__5B_EnumerationDescriptor_5D_ & operator = (const GGS__5B_EnumerationDescriptor_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_EnumerationDescriptor_5D_ ;
 friend class DownEnumerator__5B_EnumerationDescriptor_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_EnumerationDescriptor_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_EnumerationDescriptor_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_EnumerationDescriptor & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_EnumerationDescriptor_5D_ add_operation (const GGS__5B_EnumerationDescriptor_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_EnumerationDescriptor constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_EnumerationDescriptor constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_EnumerationDescriptor & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_EnumerationDescriptor & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_EnumerationDescriptor & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_EnumerationDescriptor getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_EnumerationDescriptor getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumerationDescriptor_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumerationDescriptor_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_EnumerationDescriptor_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_EnumerationDescriptor readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_EnumerationDescriptor inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @EnumerationDescriptor struct
//--------------------------------------------------------------------------------------------------

class GGS_EnumerationDescriptor final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mEnumeratedType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mEnumeratedType (void) const {
    return mProperty_mEnumeratedType ;
  }

  public: GGS_String mProperty_mEnumerationName ;
  public: inline GGS_String readProperty_mEnumerationName (void) const {
    return mProperty_mEnumerationName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_EnumerationDescriptor (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMEnumeratedType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedType = inValue ;
  }

  public: inline void setter_setMEnumerationName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumerationName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_EnumerationDescriptor (const GGS_UnifiedTypeMapEntry & in_mEnumeratedType,
                                     const GGS_String & in_mEnumerationName) ;

//--------------------------------- Copy constructor
  public: GGS_EnumerationDescriptor (const GGS_EnumerationDescriptor & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_EnumerationDescriptor & operator = (const GGS_EnumerationDescriptor & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumerationDescriptor init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
//   enum @TypeKindEnum (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_TypeKindEnum final {
//--------------------------------- Default constructor
  public: GGS_TypeKindEnum (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_classType = 1,
    enum_enumType = 2,
    enum_structType = 3,
    enum_valueType = 4,
    enum_nameSpaceType = 5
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
  public: static class GGS_TypeKindEnum class_func_classType (LOCATION_ARGS) ;

  public: static class GGS_TypeKindEnum class_func_enumType (LOCATION_ARGS) ;

  public: static class GGS_TypeKindEnum class_func_nameSpaceType (LOCATION_ARGS) ;

  public: static class GGS_TypeKindEnum class_func_structType (LOCATION_ARGS) ;

  public: static class GGS_TypeKindEnum class_func_valueType (LOCATION_ARGS) ;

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
// Phase 1: @ConstantIndexMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ConstantIndexMap final {

  public: DownEnumerator_ConstantIndexMap (const class GGS_ConstantIndexMap & inMap) ;

  public: ~ DownEnumerator_ConstantIndexMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValueDescriptor_5D_ current_mAssociatedTypeList (LOCATION_ARGS) const ;

  public: class GGS_ConstantIndexMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConstantIndexMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ConstantIndexMap (const DownEnumerator_ConstantIndexMap &) = delete ;
  private: DownEnumerator_ConstantIndexMap & operator = (const DownEnumerator_ConstantIndexMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ConstantIndexMap final {
  public: UpEnumerator_ConstantIndexMap (const class GGS_ConstantIndexMap & inMap)  ;

  public: ~ UpEnumerator_ConstantIndexMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS__5B_AssociatedValueDescriptor_5D_ current_mAssociatedTypeList (LOCATION_ARGS) const ;
  public: class GGS_ConstantIndexMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConstantIndexMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ConstantIndexMap (const UpEnumerator_ConstantIndexMap &) = delete ;
  private: UpEnumerator_ConstantIndexMap & operator = (const UpEnumerator_ConstantIndexMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ConstantIndexMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ConstantIndexMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ConstantIndexMap (void) ;

//--- Destructor
  public: ~ GGS_ConstantIndexMap (void) ;

//--- Handle copy
  public: GGS_ConstantIndexMap (const GGS_ConstantIndexMap & inSource) ;
  public: GGS_ConstantIndexMap & operator = (const GGS_ConstantIndexMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;

//--- Compare
  public: ComparisonResult objectCompare (const GGS_ConstantIndexMap & inOperand) const ;



//--- performInsert
  protected: void performInsert (const class GGS_ConstantIndexMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ConstantIndexMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ConstantIndexMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConstantIndexMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ constinArgument1,
                                 class GGS__5B_AssociatedValueDescriptor_5D_ constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMAssociatedTypeListForKey (class GGS__5B_AssociatedValueDescriptor_5D_ constinArgument0,
                                                    class GGS_String constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_U_33__32_ constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_U_33__32_ & outArgument1,
                                 class GGS__5B_AssociatedValueDescriptor_5D_ & outArgument2,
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
  public: class GGS_ConstantIndexMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ConstantIndexMap ;
  friend class DownEnumerator_ConstantIndexMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [AssociatedValueDescriptor] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AssociatedValueDescriptor_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AssociatedValueDescriptor_5D_ (const class GGS__5B_AssociatedValueDescriptor_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AssociatedValueDescriptor_5D_ (const DownEnumerator__5B_AssociatedValueDescriptor_5D_ &) = delete ;
  private: DownEnumerator__5B_AssociatedValueDescriptor_5D_ & operator = (const DownEnumerator__5B_AssociatedValueDescriptor_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AssociatedValueDescriptor current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AssociatedValueDescriptor> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AssociatedValueDescriptor_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AssociatedValueDescriptor_5D_ (const class GGS__5B_AssociatedValueDescriptor_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AssociatedValueDescriptor_5D_ (const UpEnumerator__5B_AssociatedValueDescriptor_5D_ &) = delete ;
  private: UpEnumerator__5B_AssociatedValueDescriptor_5D_ & operator = (const UpEnumerator__5B_AssociatedValueDescriptor_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AssociatedValueDescriptor current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AssociatedValueDescriptor> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AssociatedValueDescriptor_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_AssociatedValueDescriptor> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AssociatedValueDescriptor_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AssociatedValueDescriptor_5D_ (const GGS__5B_AssociatedValueDescriptor_5D_ & inSource) ;
  public: GGS__5B_AssociatedValueDescriptor_5D_ & operator = (const GGS__5B_AssociatedValueDescriptor_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_AssociatedValueDescriptor_5D_ ;
 friend class DownEnumerator__5B_AssociatedValueDescriptor_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AssociatedValueDescriptor_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AssociatedValueDescriptor_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AssociatedValueDescriptor & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AssociatedValueDescriptor_5D_ add_operation (const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand) const ;

//--------------------------------- Setters
  public: void setter_append (class GGS_AssociatedValueDescriptor constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AssociatedValueDescriptor constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AssociatedValueDescriptor & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AssociatedValueDescriptor & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AssociatedValueDescriptor & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AssociatedValueDescriptor getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_AssociatedValueDescriptor getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValueDescriptor_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValueDescriptor_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AssociatedValueDescriptor_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AssociatedValueDescriptor readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_AssociatedValueDescriptor inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ConstantIndexMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ConstantIndexMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_U_33__32_ mProperty_mIndex ;
  public: inline GGS_U_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS__5B_AssociatedValueDescriptor_5D_ mProperty_mAssociatedTypeList ;
  public: inline GGS__5B_AssociatedValueDescriptor_5D_ readProperty_mAssociatedTypeList (void) const {
    return mProperty_mAssociatedTypeList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ConstantIndexMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMAssociatedTypeList (const GGS__5B_AssociatedValueDescriptor_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAssociatedTypeList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ConstantIndexMap_5F_element (const GGS_LocatedString & in_lkey,
                                           const GGS_U_33__32_ & in_mIndex,
                                           const GGS__5B_AssociatedValueDescriptor_5D_ & in_mAssociatedTypeList) ;

//--------------------------------- Copy constructor
  public: GGS_ConstantIndexMap_5F_element (const GGS_ConstantIndexMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ConstantIndexMap_5F_element & operator = (const GGS_ConstantIndexMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ConstantIndexMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS_U_33__32_ & inOperand1,
                                                                   const class GGS__5B_AssociatedValueDescriptor_5D_ & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ConstantIndexMap_5F_element & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: ConstantIndexMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ConstantIndexMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ConstantIndexMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ConstantIndexMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ConstantIndexMap_5F_element_3F_ (const GGS_ConstantIndexMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ConstantIndexMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ConstantIndexMap_5F_element unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_ConstantIndexMap_5F_element_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @PropertyMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_PropertyMap final {

  public: DownEnumerator_PropertyMap (const class GGS_PropertyMap & inMap) ;

  public: ~ DownEnumerator_PropertyMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_AccessControl current_mAccessControl (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsConstant (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_mPropertyType (LOCATION_ARGS) const ;

  public: class GGS_PropertyMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_PropertyMap (const DownEnumerator_PropertyMap &) = delete ;
  private: DownEnumerator_PropertyMap & operator = (const DownEnumerator_PropertyMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_PropertyMap final {
  public: UpEnumerator_PropertyMap (const class GGS_PropertyMap & inMap)  ;

  public: ~ UpEnumerator_PropertyMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_AccessControl current_mAccessControl (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsConstant (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_mPropertyType (LOCATION_ARGS) const ;
  public: class GGS_PropertyMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_PropertyMap (const UpEnumerator_PropertyMap &) = delete ;
  private: UpEnumerator_PropertyMap & operator = (const UpEnumerator_PropertyMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_PropertyMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_PropertyMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_PropertyMap (void) ;

//--- Destructor
  public: ~ GGS_PropertyMap (void) ;

//--- Handle copy
  public: GGS_PropertyMap (const GGS_PropertyMap & inSource) ;
  public: GGS_PropertyMap & operator = (const GGS_PropertyMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_PropertyMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_PropertyMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_PropertyMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_AccessControl constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 class GGS_UnifiedTypeMapEntry constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMAccessControlForKey (class GGS_AccessControl constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsConstantForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMPropertyTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_AccessControl & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 class GGS_UnifiedTypeMapEntry & outArgument3,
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
  public: class GGS_PropertyMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_PropertyMap ;
  friend class DownEnumerator_PropertyMap ;

} ;

//--------------------------------------------------------------------------------------------------
//   enum @AccessControl (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl final {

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
  public: GGS_AccessControl (void) ;
  
//--------------------------------- Handle copy
  public: GGS_AccessControl (const GGS_AccessControl & inSource) ;
  public: GGS_AccessControl & operator = (const GGS_AccessControl & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_AccessControl (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_AccessControl_5F_protectedAccess_3F_ getOptional_protectedAccess (void) const ;
  public: void getAssociatedValuesFor_protectedAccess (class GGS_UnifiedTypeMapEntry & out_declaringType) const ;

  public: class GGS_AccessControl_5F_protectedSetAccess_3F_ getOptional_protectedSetAccess (void) const ;
  public: void getAssociatedValuesFor_protectedSetAccess (class GGS_UnifiedTypeMapEntry & out_declaringType) const ;

  public: class GGS_AccessControl_5F_privateAccess_3F_ getOptional_privateAccess (void) const ;
  public: void getAssociatedValuesFor_privateAccess (class GGS_UnifiedTypeMapEntry & out_declaringType) const ;

  public: class GGS_AccessControl_5F_privateSetAccess_3F_ getOptional_privateSetAccess (void) const ;
  public: void getAssociatedValuesFor_privateSetAccess (class GGS_UnifiedTypeMapEntry & out_declaringType) const ;

  public: class GGS_AccessControl_5F_fileprivateAccess_3F_ getOptional_fileprivateAccess (void) const ;
  public: void getAssociatedValuesFor_fileprivateAccess (class GGS_Location & out_declarationLocation) const ;

  public: class GGS_AccessControl_5F_fileprivateSetAccess_3F_ getOptional_fileprivateSetAccess (void) const ;
  public: void getAssociatedValuesFor_fileprivateSetAccess (class GGS_Location & out_declarationLocation) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_AccessControl class_func_fileprivateAccess (const class GGS_Location & inOperand0
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControl class_func_fileprivateSetAccess (const class GGS_Location & inOperand0
                                                                          COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControl class_func_privateAccess (const class GGS_UnifiedTypeMapEntry & inOperand0
                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControl class_func_privateSetAccess (const class GGS_UnifiedTypeMapEntry & inOperand0
                                                                      COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControl class_func_protectedAccess (const class GGS_UnifiedTypeMapEntry & inOperand0
                                                                     COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControl class_func_protectedSetAccess (const class GGS_UnifiedTypeMapEntry & inOperand0
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_AccessControl class_func_publicAccess (LOCATION_ARGS) ;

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
// Phase 1: @PropertyMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_PropertyMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_AccessControl mProperty_mAccessControl ;
  public: inline GGS_AccessControl readProperty_mAccessControl (void) const {
    return mProperty_mAccessControl ;
  }

  public: GGS_Bool mProperty_mIsConstant ;
  public: inline GGS_Bool readProperty_mIsConstant (void) const {
    return mProperty_mIsConstant ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mPropertyType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mPropertyType (void) const {
    return mProperty_mPropertyType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PropertyMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMAccessControl (const GGS_AccessControl & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAccessControl = inValue ;
  }

  public: inline void setter_setMIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsConstant = inValue ;
  }

  public: inline void setter_setMPropertyType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mPropertyType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PropertyMap_5F_element (const GGS_LocatedString & in_lkey,
                                      const GGS_AccessControl & in_mAccessControl,
                                      const GGS_Bool & in_mIsConstant,
                                      const GGS_UnifiedTypeMapEntry & in_mPropertyType) ;

//--------------------------------- Copy constructor
  public: GGS_PropertyMap_5F_element (const GGS_PropertyMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PropertyMap_5F_element & operator = (const GGS_PropertyMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyMap_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS_AccessControl & inOperand1,
                                                                  const class GGS_Bool & inOperand2,
                                                                  const class GGS_UnifiedTypeMapEntry & inOperand3,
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
// Phase 1: PropertyMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_PropertyMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_PropertyMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_PropertyMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_PropertyMap_5F_element_3F_ (const GGS_PropertyMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_PropertyMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_PropertyMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @InitializerMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_InitializerMap final {

  public: DownEnumerator_InitializerMap (const class GGS_InitializerMap & inMap) ;

  public: ~ DownEnumerator_InitializerMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ current_mArgumentTypeList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_hasCompilerArgument (LOCATION_ARGS) const ;

  public: class GGS_InitializerMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InitializerMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_InitializerMap (const DownEnumerator_InitializerMap &) = delete ;
  private: DownEnumerator_InitializerMap & operator = (const DownEnumerator_InitializerMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_InitializerMap final {
  public: UpEnumerator_InitializerMap (const class GGS_InitializerMap & inMap)  ;

  public: ~ UpEnumerator_InitializerMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FunctionSignatureElement_5D_ current_mArgumentTypeList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_hasCompilerArgument (LOCATION_ARGS) const ;
  public: class GGS_InitializerMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InitializerMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_InitializerMap (const UpEnumerator_InitializerMap &) = delete ;
  private: UpEnumerator_InitializerMap & operator = (const UpEnumerator_InitializerMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_InitializerMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_InitializerMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_InitializerMap (void) ;

//--- Destructor
  public: ~ GGS_InitializerMap (void) ;

//--- Handle copy
  public: GGS_InitializerMap (const GGS_InitializerMap & inSource) ;
  public: GGS_InitializerMap & operator = (const GGS_InitializerMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_InitializerMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_InitializerMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InitializerMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InitializerMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setHasCompilerArgumentForKey (class GGS_Bool constinArgument0,
                                                    class GGS_String constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

  public: void setter_setMArgumentTypeListForKey (class GGS__5B_FunctionSignatureElement_5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ & outArgument1,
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
  public: class GGS_InitializerMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_InitializerMap ;
  friend class DownEnumerator_InitializerMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [FunctionSignatureElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_FunctionSignatureElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_FunctionSignatureElement_5D_ (const class GGS__5B_FunctionSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_FunctionSignatureElement_5D_ (const DownEnumerator__5B_FunctionSignatureElement_5D_ &) = delete ;
  private: DownEnumerator__5B_FunctionSignatureElement_5D_ & operator = (const DownEnumerator__5B_FunctionSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FunctionSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FunctionSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_FunctionSignatureElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_FunctionSignatureElement_5D_ (const class GGS__5B_FunctionSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_FunctionSignatureElement_5D_ (const UpEnumerator__5B_FunctionSignatureElement_5D_ &) = delete ;
  private: UpEnumerator__5B_FunctionSignatureElement_5D_ & operator = (const UpEnumerator__5B_FunctionSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FunctionSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FunctionSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_FunctionSignatureElement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_FunctionSignatureElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_FunctionSignatureElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_FunctionSignatureElement_5D_ (const GGS__5B_FunctionSignatureElement_5D_ & inSource) ;
  public: GGS__5B_FunctionSignatureElement_5D_ & operator = (const GGS__5B_FunctionSignatureElement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_FunctionSignatureElement_5D_ ;
 friend class DownEnumerator__5B_FunctionSignatureElement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_FunctionSignatureElement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_FunctionSignatureElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_FunctionSignatureElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_FunctionSignatureElement_5D_ add_operation (const GGS__5B_FunctionSignatureElement_5D_ & inOperand,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_FunctionSignatureElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_FunctionSignatureElement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_FunctionSignatureElement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_FunctionSignatureElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_FunctionSignatureElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_FunctionSignatureElement getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_FunctionSignatureElement getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_FunctionSignatureElement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_FunctionSignatureElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InitializerMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_InitializerMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FunctionSignatureElement_5D_ mProperty_mArgumentTypeList ;
  public: inline GGS__5B_FunctionSignatureElement_5D_ readProperty_mArgumentTypeList (void) const {
    return mProperty_mArgumentTypeList ;
  }

  public: GGS_Bool mProperty_hasCompilerArgument ;
  public: inline GGS_Bool readProperty_hasCompilerArgument (void) const {
    return mProperty_hasCompilerArgument ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InitializerMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMArgumentTypeList (const GGS__5B_FunctionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mArgumentTypeList = inValue ;
  }

  public: inline void setter_setHasCompilerArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_hasCompilerArgument = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InitializerMap_5F_element (const GGS_LocatedString & in_lkey,
                                         const GGS__5B_FunctionSignatureElement_5D_ & in_mArgumentTypeList,
                                         const GGS_Bool & in_hasCompilerArgument) ;

//--------------------------------- Copy constructor
  public: GGS_InitializerMap_5F_element (const GGS_InitializerMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InitializerMap_5F_element & operator = (const GGS_InitializerMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InitializerMap_5F_element init_21__21__21_hasCompilerArgument (const class GGS_LocatedString & inOperand0,
                                                                                    const class GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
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
// Phase 1: InitializerMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_InitializerMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_InitializerMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_InitializerMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_InitializerMap_5F_element_3F_ (const GGS_InitializerMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_InitializerMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_InitializerMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @ClassFunctionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ClassFunctionMap final {

  public: DownEnumerator_ClassFunctionMap (const class GGS_ClassFunctionMap & inMap) ;

  public: ~ DownEnumerator_ClassFunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ current_argumentTypeList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_hasCompilerArgument (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_returnedType (LOCATION_ARGS) const ;

  public: class GGS_ClassFunctionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ClassFunctionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ClassFunctionMap (const DownEnumerator_ClassFunctionMap &) = delete ;
  private: DownEnumerator_ClassFunctionMap & operator = (const DownEnumerator_ClassFunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ClassFunctionMap final {
  public: UpEnumerator_ClassFunctionMap (const class GGS_ClassFunctionMap & inMap)  ;

  public: ~ UpEnumerator_ClassFunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FunctionSignatureElement_5D_ current_argumentTypeList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_hasCompilerArgument (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_returnedType (LOCATION_ARGS) const ;
  public: class GGS_ClassFunctionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ClassFunctionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ClassFunctionMap (const UpEnumerator_ClassFunctionMap &) = delete ;
  private: UpEnumerator_ClassFunctionMap & operator = (const UpEnumerator_ClassFunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ClassFunctionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ClassFunctionMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ClassFunctionMap (void) ;

//--- Destructor
  public: ~ GGS_ClassFunctionMap (void) ;

//--- Handle copy
  public: GGS_ClassFunctionMap (const GGS_ClassFunctionMap & inSource) ;
  public: GGS_ClassFunctionMap & operator = (const GGS_ClassFunctionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ClassFunctionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ClassFunctionMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ClassFunctionMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassFunctionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 class GGS_UnifiedTypeMapEntry constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_insertOrReplace (class GGS_LocatedString constinArgument0,
                                       class GGS__5B_FunctionSignatureElement_5D_ constinArgument1,
                                       class GGS_Bool constinArgument2,
                                       class GGS_UnifiedTypeMapEntry constinArgument3
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setArgumentTypeListForKey (class GGS__5B_FunctionSignatureElement_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setHasCompilerArgumentForKey (class GGS_Bool constinArgument0,
                                                    class GGS_String constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

  public: void setter_setReturnedTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 class GGS_UnifiedTypeMapEntry & outArgument3,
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
  public: class GGS_ClassFunctionMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ClassFunctionMap ;
  friend class DownEnumerator_ClassFunctionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ClassFunctionMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ClassFunctionMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FunctionSignatureElement_5D_ mProperty_argumentTypeList ;
  public: inline GGS__5B_FunctionSignatureElement_5D_ readProperty_argumentTypeList (void) const {
    return mProperty_argumentTypeList ;
  }

  public: GGS_Bool mProperty_hasCompilerArgument ;
  public: inline GGS_Bool readProperty_hasCompilerArgument (void) const {
    return mProperty_hasCompilerArgument ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_returnedType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_returnedType (void) const {
    return mProperty_returnedType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ClassFunctionMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setArgumentTypeList (const GGS__5B_FunctionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_argumentTypeList = inValue ;
  }

  public: inline void setter_setHasCompilerArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_hasCompilerArgument = inValue ;
  }

  public: inline void setter_setReturnedType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_returnedType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ClassFunctionMap_5F_element (const GGS_LocatedString & in_lkey,
                                           const GGS__5B_FunctionSignatureElement_5D_ & in_argumentTypeList,
                                           const GGS_Bool & in_hasCompilerArgument,
                                           const GGS_UnifiedTypeMapEntry & in_returnedType) ;

//--------------------------------- Copy constructor
  public: GGS_ClassFunctionMap_5F_element (const GGS_ClassFunctionMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ClassFunctionMap_5F_element & operator = (const GGS_ClassFunctionMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassFunctionMap_5F_element init_21__21_argumentTypeList_21_hasCompilerArgument_21_returnedType (const class GGS_LocatedString & inOperand0,
                                                                                                                      const class GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                                                                                      const class GGS_Bool & inOperand2,
                                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand3,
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
// Phase 1: ClassFunctionMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ClassFunctionMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ClassFunctionMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ClassFunctionMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ClassFunctionMap_5F_element_3F_ (const GGS_ClassFunctionMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ClassFunctionMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ClassFunctionMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @GetterMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_GetterMap final {

  public: DownEnumerator_GetterMap (const class GGS_GetterMap & inMap) ;

  public: ~ DownEnumerator_GetterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_MethodKind current_mKind (LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ current_mArgumentTypeList (LOCATION_ARGS) const ;

  public: class GGS_Location current_mDeclarationLocation (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_mReturnedType (LOCATION_ARGS) const ;

  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_GetterMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GetterMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_GetterMap (const DownEnumerator_GetterMap &) = delete ;
  private: DownEnumerator_GetterMap & operator = (const DownEnumerator_GetterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_GetterMap final {
  public: UpEnumerator_GetterMap (const class GGS_GetterMap & inMap)  ;

  public: ~ UpEnumerator_GetterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_MethodKind current_mKind (LOCATION_ARGS) const ;
  public: class GGS__5B_FunctionSignatureElement_5D_ current_mArgumentTypeList (LOCATION_ARGS) const ;
  public: class GGS_Location current_mDeclarationLocation (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_mReturnedType (LOCATION_ARGS) const ;
  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_GetterMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GetterMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_GetterMap (const UpEnumerator_GetterMap &) = delete ;
  private: UpEnumerator_GetterMap & operator = (const UpEnumerator_GetterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_GetterMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_GetterMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_GetterMap (void) ;

//--- Destructor
  public: ~ GGS_GetterMap (void) ;

//--- Handle copy
  public: GGS_GetterMap (const GGS_GetterMap & inSource) ;
  public: GGS_GetterMap & operator = (const GGS_GetterMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_GetterMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_GetterMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GetterMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GetterMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_MethodKind constinArgument1,
                                 class GGS__5B_FunctionSignatureElement_5D_ constinArgument2,
                                 class GGS_Location constinArgument3,
                                 class GGS_Bool constinArgument4,
                                 class GGS_UnifiedTypeMapEntry constinArgument5,
                                 class GGS_MethodQualifier constinArgument6,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_insertOrReplace (class GGS_LocatedString constinArgument0,
                                       class GGS_MethodKind constinArgument1,
                                       class GGS__5B_FunctionSignatureElement_5D_ constinArgument2,
                                       class GGS_Location constinArgument3,
                                       class GGS_Bool constinArgument4,
                                       class GGS_UnifiedTypeMapEntry constinArgument5,
                                       class GGS_MethodQualifier constinArgument6
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMArgumentTypeListForKey (class GGS__5B_FunctionSignatureElement_5D_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMDeclarationLocationForKey (class GGS_Location constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasCompilerArgumentForKey (class GGS_Bool constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMKindForKey (class GGS_MethodKind constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_MethodQualifier constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

  public: void setter_setMReturnedTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_MethodKind & outArgument1,
                                 class GGS__5B_FunctionSignatureElement_5D_ & outArgument2,
                                 class GGS_Location & outArgument3,
                                 class GGS_Bool & outArgument4,
                                 class GGS_UnifiedTypeMapEntry & outArgument5,
                                 class GGS_MethodQualifier & outArgument6,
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
  public: class GGS_GetterMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_GetterMap ;
  friend class DownEnumerator_GetterMap ;

} ;

//--------------------------------------------------------------------------------------------------
//   enum @MethodQualifier (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_MethodQualifier final {
//--------------------------------- Default constructor
  public: GGS_MethodQualifier (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_isVirtual = 1,
    enum_isVirtualAbstract = 2,
    enum_isBasic = 3,
    enum_isBasicFinal = 4,
    enum_isInherited = 5,
    enum_isVirtualOverriding = 6,
    enum_isVirtualOverridingAbstract = 7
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
  public: static class GGS_MethodQualifier class_func_isBasic (LOCATION_ARGS) ;

  public: static class GGS_MethodQualifier class_func_isBasicFinal (LOCATION_ARGS) ;

  public: static class GGS_MethodQualifier class_func_isInherited (LOCATION_ARGS) ;

  public: static class GGS_MethodQualifier class_func_isVirtual (LOCATION_ARGS) ;

  public: static class GGS_MethodQualifier class_func_isVirtualAbstract (LOCATION_ARGS) ;

  public: static class GGS_MethodQualifier class_func_isVirtualOverriding (LOCATION_ARGS) ;

  public: static class GGS_MethodQualifier class_func_isVirtualOverridingAbstract (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MethodQualifier & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GetterMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_GetterMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_MethodKind mProperty_mKind ;
  public: inline GGS_MethodKind readProperty_mKind (void) const {
    return mProperty_mKind ;
  }

  public: GGS__5B_FunctionSignatureElement_5D_ mProperty_mArgumentTypeList ;
  public: inline GGS__5B_FunctionSignatureElement_5D_ readProperty_mArgumentTypeList (void) const {
    return mProperty_mArgumentTypeList ;
  }

  public: GGS_Location mProperty_mDeclarationLocation ;
  public: inline GGS_Location readProperty_mDeclarationLocation (void) const {
    return mProperty_mDeclarationLocation ;
  }

  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: inline GGS_Bool readProperty_mHasCompilerArgument (void) const {
    return mProperty_mHasCompilerArgument ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mReturnedType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mReturnedType (void) const {
    return mProperty_mReturnedType ;
  }

  public: GGS_MethodQualifier mProperty_mQualifier ;
  public: inline GGS_MethodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GetterMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMKind (const GGS_MethodKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKind = inValue ;
  }

  public: inline void setter_setMArgumentTypeList (const GGS__5B_FunctionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mArgumentTypeList = inValue ;
  }

  public: inline void setter_setMDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclarationLocation = inValue ;
  }

  public: inline void setter_setMHasCompilerArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasCompilerArgument = inValue ;
  }

  public: inline void setter_setMReturnedType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mReturnedType = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_MethodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GetterMap_5F_element (const GGS_LocatedString & in_lkey,
                                    const GGS_MethodKind & in_mKind,
                                    const GGS__5B_FunctionSignatureElement_5D_ & in_mArgumentTypeList,
                                    const GGS_Location & in_mDeclarationLocation,
                                    const GGS_Bool & in_mHasCompilerArgument,
                                    const GGS_UnifiedTypeMapEntry & in_mReturnedType,
                                    const GGS_MethodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_GetterMap_5F_element (const GGS_GetterMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GetterMap_5F_element & operator = (const GGS_GetterMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GetterMap_5F_element init_21__21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_MethodKind & inOperand1,
                                                                            const class GGS__5B_FunctionSignatureElement_5D_ & inOperand2,
                                                                            const class GGS_Location & inOperand3,
                                                                            const class GGS_Bool & inOperand4,
                                                                            const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                            const class GGS_MethodQualifier & inOperand6,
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
// Phase 1: GetterMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_GetterMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_GetterMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_GetterMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_GetterMap_5F_element_3F_ (const GGS_GetterMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_GetterMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_GetterMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @SetterMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_SetterMap final {

  public: DownEnumerator_SetterMap (const class GGS_SetterMap & inMap) ;

  public: ~ DownEnumerator_SetterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_MethodKind current_mKind (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mParameterList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;

  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_SetterMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SetterMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_SetterMap (const DownEnumerator_SetterMap &) = delete ;
  private: DownEnumerator_SetterMap & operator = (const DownEnumerator_SetterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_SetterMap final {
  public: UpEnumerator_SetterMap (const class GGS_SetterMap & inMap)  ;

  public: ~ UpEnumerator_SetterMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_MethodKind current_mKind (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mParameterList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;
  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_SetterMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SetterMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_SetterMap (const UpEnumerator_SetterMap &) = delete ;
  private: UpEnumerator_SetterMap & operator = (const UpEnumerator_SetterMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_SetterMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_SetterMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_SetterMap (void) ;

//--- Destructor
  public: ~ GGS_SetterMap (void) ;

//--- Handle copy
  public: GGS_SetterMap (const GGS_SetterMap & inSource) ;
  public: GGS_SetterMap & operator = (const GGS_SetterMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_SetterMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_SetterMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SetterMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SetterMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_MethodKind constinArgument1,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 class GGS_MethodQualifier constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_insertOrReplace (class GGS_LocatedString constinArgument0,
                                       class GGS_MethodKind constinArgument1,
                                       class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument2,
                                       class GGS_Bool constinArgument3,
                                       class GGS_MethodQualifier constinArgument4
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasCompilerArgumentForKey (class GGS_Bool constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMKindForKey (class GGS_MethodKind constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMParameterListForKey (class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_MethodQualifier constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_MethodKind & outArgument1,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument2,
                                 class GGS_Bool & outArgument3,
                                 class GGS_MethodQualifier & outArgument4,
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
  public: class GGS_SetterMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_SetterMap ;
  friend class DownEnumerator_SetterMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SetterMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_SetterMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_MethodKind mProperty_mKind ;
  public: inline GGS_MethodKind readProperty_mKind (void) const {
    return mProperty_mKind ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mParameterList ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mParameterList (void) const {
    return mProperty_mParameterList ;
  }

  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: inline GGS_Bool readProperty_mHasCompilerArgument (void) const {
    return mProperty_mHasCompilerArgument ;
  }

  public: GGS_MethodQualifier mProperty_mQualifier ;
  public: inline GGS_MethodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SetterMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMKind (const GGS_MethodKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKind = inValue ;
  }

  public: inline void setter_setMParameterList (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mParameterList = inValue ;
  }

  public: inline void setter_setMHasCompilerArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasCompilerArgument = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_MethodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SetterMap_5F_element (const GGS_LocatedString & in_lkey,
                                    const GGS_MethodKind & in_mKind,
                                    const GGS__5B_FormalParameterSignatureElement_5D_ & in_mParameterList,
                                    const GGS_Bool & in_mHasCompilerArgument,
                                    const GGS_MethodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_SetterMap_5F_element (const GGS_SetterMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SetterMap_5F_element & operator = (const GGS_SetterMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SetterMap_5F_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_MethodKind & inOperand1,
                                                                    const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                    const class GGS_Bool & inOperand3,
                                                                    const class GGS_MethodQualifier & inOperand4,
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
// Phase 1: SetterMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_SetterMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_SetterMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_SetterMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_SetterMap_5F_element_3F_ (const GGS_SetterMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_SetterMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_SetterMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @InstanceMethodMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_InstanceMethodMap final {

  public: DownEnumerator_InstanceMethodMap (const class GGS_InstanceMethodMap & inMap) ;

  public: ~ DownEnumerator_InstanceMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_MethodKind current_mKind (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mParameterList (LOCATION_ARGS) const ;

  public: class GGS_Location current_mDeclarationLocation (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;

  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_InstanceMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InstanceMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_InstanceMethodMap (const DownEnumerator_InstanceMethodMap &) = delete ;
  private: DownEnumerator_InstanceMethodMap & operator = (const DownEnumerator_InstanceMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_InstanceMethodMap final {
  public: UpEnumerator_InstanceMethodMap (const class GGS_InstanceMethodMap & inMap)  ;

  public: ~ UpEnumerator_InstanceMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_MethodKind current_mKind (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mParameterList (LOCATION_ARGS) const ;
  public: class GGS_Location current_mDeclarationLocation (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;
  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_InstanceMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InstanceMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_InstanceMethodMap (const UpEnumerator_InstanceMethodMap &) = delete ;
  private: UpEnumerator_InstanceMethodMap & operator = (const UpEnumerator_InstanceMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_InstanceMethodMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_InstanceMethodMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_InstanceMethodMap (void) ;

//--- Destructor
  public: ~ GGS_InstanceMethodMap (void) ;

//--- Handle copy
  public: GGS_InstanceMethodMap (const GGS_InstanceMethodMap & inSource) ;
  public: GGS_InstanceMethodMap & operator = (const GGS_InstanceMethodMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_InstanceMethodMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_InstanceMethodMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InstanceMethodMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InstanceMethodMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_MethodKind constinArgument1,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument2,
                                 class GGS_Location constinArgument3,
                                 class GGS_Bool constinArgument4,
                                 class GGS_MethodQualifier constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDeclarationLocationForKey (class GGS_Location constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasCompilerArgumentForKey (class GGS_Bool constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMKindForKey (class GGS_MethodKind constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

  public: void setter_setMParameterListForKey (class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument0,
                                               class GGS_String constinArgument1,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_MethodQualifier constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchInheritedKey (class GGS_LocatedString constinArgument0,
                                          class GGS_MethodKind & outArgument1,
                                          class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument2,
                                          class GGS_Location & outArgument3,
                                          class GGS_Bool & outArgument4,
                                          class GGS_MethodQualifier & outArgument5,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;

  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_MethodKind & outArgument1,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument2,
                                 class GGS_Location & outArgument3,
                                 class GGS_Bool & outArgument4,
                                 class GGS_MethodQualifier & outArgument5,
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
  public: class GGS_InstanceMethodMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_InstanceMethodMap ;
  friend class DownEnumerator_InstanceMethodMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InstanceMethodMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_InstanceMethodMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_MethodKind mProperty_mKind ;
  public: inline GGS_MethodKind readProperty_mKind (void) const {
    return mProperty_mKind ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mParameterList ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mParameterList (void) const {
    return mProperty_mParameterList ;
  }

  public: GGS_Location mProperty_mDeclarationLocation ;
  public: inline GGS_Location readProperty_mDeclarationLocation (void) const {
    return mProperty_mDeclarationLocation ;
  }

  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: inline GGS_Bool readProperty_mHasCompilerArgument (void) const {
    return mProperty_mHasCompilerArgument ;
  }

  public: GGS_MethodQualifier mProperty_mQualifier ;
  public: inline GGS_MethodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_InstanceMethodMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMKind (const GGS_MethodKind & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mKind = inValue ;
  }

  public: inline void setter_setMParameterList (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mParameterList = inValue ;
  }

  public: inline void setter_setMDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclarationLocation = inValue ;
  }

  public: inline void setter_setMHasCompilerArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasCompilerArgument = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_MethodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_InstanceMethodMap_5F_element (const GGS_LocatedString & in_lkey,
                                            const GGS_MethodKind & in_mKind,
                                            const GGS__5B_FormalParameterSignatureElement_5D_ & in_mParameterList,
                                            const GGS_Location & in_mDeclarationLocation,
                                            const GGS_Bool & in_mHasCompilerArgument,
                                            const GGS_MethodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_InstanceMethodMap_5F_element (const GGS_InstanceMethodMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_InstanceMethodMap_5F_element & operator = (const GGS_InstanceMethodMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InstanceMethodMap_5F_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                const class GGS_MethodKind & inOperand1,
                                                                                const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand2,
                                                                                const class GGS_Location & inOperand3,
                                                                                const class GGS_Bool & inOperand4,
                                                                                const class GGS_MethodQualifier & inOperand5,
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
// Phase 1: InstanceMethodMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_InstanceMethodMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_InstanceMethodMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_InstanceMethodMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_InstanceMethodMap_5F_element_3F_ (const GGS_InstanceMethodMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_InstanceMethodMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_InstanceMethodMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @ClassMethodMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ClassMethodMap final {

  public: DownEnumerator_ClassMethodMap (const class GGS_ClassMethodMap & inMap) ;

  public: ~ DownEnumerator_ClassMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mParameterList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;

  public: class GGS_ClassMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ClassMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ClassMethodMap (const DownEnumerator_ClassMethodMap &) = delete ;
  private: DownEnumerator_ClassMethodMap & operator = (const DownEnumerator_ClassMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ClassMethodMap final {
  public: UpEnumerator_ClassMethodMap (const class GGS_ClassMethodMap & inMap)  ;

  public: ~ UpEnumerator_ClassMethodMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mParameterList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasCompilerArgument (LOCATION_ARGS) const ;
  public: class GGS_ClassMethodMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ClassMethodMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ClassMethodMap (const UpEnumerator_ClassMethodMap &) = delete ;
  private: UpEnumerator_ClassMethodMap & operator = (const UpEnumerator_ClassMethodMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ClassMethodMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ClassMethodMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ClassMethodMap (void) ;

//--- Destructor
  public: ~ GGS_ClassMethodMap (void) ;

//--- Handle copy
  public: GGS_ClassMethodMap (const GGS_ClassMethodMap & inSource) ;
  public: GGS_ClassMethodMap & operator = (const GGS_ClassMethodMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ClassMethodMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ClassMethodMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ClassMethodMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassMethodMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_insertOrReplace (class GGS_LocatedString constinArgument0,
                                       class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument1,
                                       class GGS_Bool constinArgument2
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasCompilerArgumentForKey (class GGS_Bool constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMParameterListForKey (class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument0,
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
  public: class GGS_ClassMethodMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ClassMethodMap ;
  friend class DownEnumerator_ClassMethodMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ClassMethodMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ClassMethodMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mParameterList ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mParameterList (void) const {
    return mProperty_mParameterList ;
  }

  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: inline GGS_Bool readProperty_mHasCompilerArgument (void) const {
    return mProperty_mHasCompilerArgument ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ClassMethodMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMParameterList (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mParameterList = inValue ;
  }

  public: inline void setter_setMHasCompilerArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasCompilerArgument = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ClassMethodMap_5F_element (const GGS_LocatedString & in_lkey,
                                         const GGS__5B_FormalParameterSignatureElement_5D_ & in_mParameterList,
                                         const GGS_Bool & in_mHasCompilerArgument) ;

//--------------------------------- Copy constructor
  public: GGS_ClassMethodMap_5F_element (const GGS_ClassMethodMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ClassMethodMap_5F_element & operator = (const GGS_ClassMethodMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClassMethodMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ClassMethodMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ClassMethodMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ClassMethodMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ClassMethodMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ClassMethodMap_5F_element_3F_ (const GGS_ClassMethodMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ClassMethodMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ClassMethodMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @ReadSubscriptMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ReadSubscriptMap final {

  public: DownEnumerator_ReadSubscriptMap (const class GGS_ReadSubscriptMap & inMap) ;

  public: ~ DownEnumerator_ReadSubscriptMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ current_argumentTypeList (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_valueType (LOCATION_ARGS) const ;

  public: class GGS_ReadSubscriptMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ReadSubscriptMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ReadSubscriptMap (const DownEnumerator_ReadSubscriptMap &) = delete ;
  private: DownEnumerator_ReadSubscriptMap & operator = (const DownEnumerator_ReadSubscriptMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ReadSubscriptMap final {
  public: UpEnumerator_ReadSubscriptMap (const class GGS_ReadSubscriptMap & inMap)  ;

  public: ~ UpEnumerator_ReadSubscriptMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FunctionSignatureElement_5D_ current_argumentTypeList (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_valueType (LOCATION_ARGS) const ;
  public: class GGS_ReadSubscriptMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ReadSubscriptMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ReadSubscriptMap (const UpEnumerator_ReadSubscriptMap &) = delete ;
  private: UpEnumerator_ReadSubscriptMap & operator = (const UpEnumerator_ReadSubscriptMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ReadSubscriptMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ReadSubscriptMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ReadSubscriptMap (void) ;

//--- Destructor
  public: ~ GGS_ReadSubscriptMap (void) ;

//--- Handle copy
  public: GGS_ReadSubscriptMap (const GGS_ReadSubscriptMap & inSource) ;
  public: GGS_ReadSubscriptMap & operator = (const GGS_ReadSubscriptMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ReadSubscriptMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ReadSubscriptMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ReadSubscriptMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ReadSubscriptMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ constinArgument1,
                                 class GGS_UnifiedTypeMapEntry constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setArgumentTypeListForKey (class GGS__5B_FunctionSignatureElement_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setValueTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ & outArgument1,
                                 class GGS_UnifiedTypeMapEntry & outArgument2,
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
  public: class GGS_ReadSubscriptMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ReadSubscriptMap ;
  friend class DownEnumerator_ReadSubscriptMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ReadSubscriptMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ReadSubscriptMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FunctionSignatureElement_5D_ mProperty_argumentTypeList ;
  public: inline GGS__5B_FunctionSignatureElement_5D_ readProperty_argumentTypeList (void) const {
    return mProperty_argumentTypeList ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_valueType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_valueType (void) const {
    return mProperty_valueType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ReadSubscriptMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setArgumentTypeList (const GGS__5B_FunctionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_argumentTypeList = inValue ;
  }

  public: inline void setter_setValueType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_valueType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ReadSubscriptMap_5F_element (const GGS_LocatedString & in_lkey,
                                           const GGS__5B_FunctionSignatureElement_5D_ & in_argumentTypeList,
                                           const GGS_UnifiedTypeMapEntry & in_valueType) ;

//--------------------------------- Copy constructor
  public: GGS_ReadSubscriptMap_5F_element (const GGS_ReadSubscriptMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ReadSubscriptMap_5F_element & operator = (const GGS_ReadSubscriptMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ReadSubscriptMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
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
// Phase 1: ReadSubscriptMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ReadSubscriptMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ReadSubscriptMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ReadSubscriptMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ReadSubscriptMap_5F_element_3F_ (const GGS_ReadSubscriptMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ReadSubscriptMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ReadSubscriptMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @WriteSubscriptMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_WriteSubscriptMap final {

  public: DownEnumerator_WriteSubscriptMap (const class GGS_WriteSubscriptMap & inMap) ;

  public: ~ DownEnumerator_WriteSubscriptMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ current_argumentTypeList (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_valueType (LOCATION_ARGS) const ;

  public: class GGS_WriteSubscriptMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WriteSubscriptMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_WriteSubscriptMap (const DownEnumerator_WriteSubscriptMap &) = delete ;
  private: DownEnumerator_WriteSubscriptMap & operator = (const DownEnumerator_WriteSubscriptMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_WriteSubscriptMap final {
  public: UpEnumerator_WriteSubscriptMap (const class GGS_WriteSubscriptMap & inMap)  ;

  public: ~ UpEnumerator_WriteSubscriptMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FunctionSignatureElement_5D_ current_argumentTypeList (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_valueType (LOCATION_ARGS) const ;
  public: class GGS_WriteSubscriptMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WriteSubscriptMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_WriteSubscriptMap (const UpEnumerator_WriteSubscriptMap &) = delete ;
  private: UpEnumerator_WriteSubscriptMap & operator = (const UpEnumerator_WriteSubscriptMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_WriteSubscriptMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_WriteSubscriptMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_WriteSubscriptMap (void) ;

//--- Destructor
  public: ~ GGS_WriteSubscriptMap (void) ;

//--- Handle copy
  public: GGS_WriteSubscriptMap (const GGS_WriteSubscriptMap & inSource) ;
  public: GGS_WriteSubscriptMap & operator = (const GGS_WriteSubscriptMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_WriteSubscriptMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_WriteSubscriptMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WriteSubscriptMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WriteSubscriptMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ constinArgument1,
                                 class GGS_UnifiedTypeMapEntry constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setArgumentTypeListForKey (class GGS__5B_FunctionSignatureElement_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setValueTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ & outArgument1,
                                 class GGS_UnifiedTypeMapEntry & outArgument2,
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
  public: class GGS_WriteSubscriptMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_WriteSubscriptMap ;
  friend class DownEnumerator_WriteSubscriptMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @WriteSubscriptMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_WriteSubscriptMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FunctionSignatureElement_5D_ mProperty_argumentTypeList ;
  public: inline GGS__5B_FunctionSignatureElement_5D_ readProperty_argumentTypeList (void) const {
    return mProperty_argumentTypeList ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_valueType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_valueType (void) const {
    return mProperty_valueType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_WriteSubscriptMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setArgumentTypeList (const GGS__5B_FunctionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_argumentTypeList = inValue ;
  }

  public: inline void setter_setValueType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_valueType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_WriteSubscriptMap_5F_element (const GGS_LocatedString & in_lkey,
                                            const GGS__5B_FunctionSignatureElement_5D_ & in_argumentTypeList,
                                            const GGS_UnifiedTypeMapEntry & in_valueType) ;

//--------------------------------- Copy constructor
  public: GGS_WriteSubscriptMap_5F_element (const GGS_WriteSubscriptMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_WriteSubscriptMap_5F_element & operator = (const GGS_WriteSubscriptMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WriteSubscriptMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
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
// Phase 1: WriteSubscriptMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_WriteSubscriptMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_WriteSubscriptMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_WriteSubscriptMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_WriteSubscriptMap_5F_element_3F_ (const GGS_WriteSubscriptMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_WriteSubscriptMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_WriteSubscriptMap_5F_element unwrappedValue (void) const {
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

