#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-3.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: [TemplateStringForInstructionEnumeratedObjectAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & operator = (const DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringForInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringForInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & operator = (const UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringForInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringForInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringForInstructionEnumeratedObjectAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inSource) ;
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & operator = (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ ;
 friend class DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringForInstructionEnumeratedObjectAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ add_operation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringForInstructionEnumeratedObjectAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringForInstructionEnumeratedObjectAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringForInstructionEnumeratedObjectAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringForInstructionEnumeratedObjectAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringForInstructionEnumeratedObjectAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringForInstructionEnumeratedObjectAST getter_first (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringForInstructionEnumeratedObjectAST getter_last (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringForInstructionEnumeratedObjectAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringForInstructionEnumeratedObjectAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractTemplateStringEnumeratedCollectionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractTemplateStringEnumeratedCollectionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractTemplateStringEnumeratedCollectionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractTemplateStringEnumeratedCollectionAST (const class cPtr_AbstractTemplateStringEnumeratedCollectionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractTemplateStringEnumeratedCollectionAST init (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractTemplateStringEnumeratedCollectionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringForInstructionEnumeratedObjectAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringForInstructionEnumeratedObjectAST final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_mAscending ;
  public: inline GGS_Bool readProperty_mAscending (void) const {
    return mProperty_mAscending ;
  }

  public: GGS_AbstractTemplateStringEnumeratedCollectionAST mProperty_mEnumeratedCollection ;
  public: inline GGS_AbstractTemplateStringEnumeratedCollectionAST readProperty_mEnumeratedCollection (void) const {
    return mProperty_mEnumeratedCollection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TemplateStringForInstructionEnumeratedObjectAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAscending (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAscending = inValue ;
  }

  public: inline void setter_setMEnumeratedCollection (const GGS_AbstractTemplateStringEnumeratedCollectionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedCollection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TemplateStringForInstructionEnumeratedObjectAST (const GGS_Bool & in_mAscending,
                                                               const GGS_AbstractTemplateStringEnumeratedCollectionAST & in_mEnumeratedCollection) ;

//--------------------------------- Copy constructor
  public: GGS_TemplateStringForInstructionEnumeratedObjectAST (const GGS_TemplateStringForInstructionEnumeratedObjectAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TemplateStringForInstructionEnumeratedObjectAST & operator = (const GGS_TemplateStringForInstructionEnumeratedObjectAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringForInstructionEnumeratedObjectAST init_21__21_ (const class GGS_Bool & inOperand0,
                                                                                   const class GGS_AbstractTemplateStringEnumeratedCollectionAST & inOperand1,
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
// Phase 1: [TemplateStringForInstructionEnumeratedElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & operator = (const DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringForInstructionEnumeratedElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringForInstructionEnumeratedElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & operator = (const UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringForInstructionEnumeratedElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringForInstructionEnumeratedElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringForInstructionEnumeratedElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inSource) ;
  public: GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & operator = (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ ;
 friend class DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringForInstructionEnumeratedElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ add_operation (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringForInstructionEnumeratedElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringForInstructionEnumeratedElementAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringForInstructionEnumeratedElementAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringForInstructionEnumeratedElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringForInstructionEnumeratedElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringForInstructionEnumeratedElementAST getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringForInstructionEnumeratedElementAST getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringForInstructionEnumeratedElementAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringForInstructionEnumeratedElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringForInstructionEnumeratedElementAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringForInstructionEnumeratedElementAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mOptionalTypeName ;
  public: inline GGS_LocatedString readProperty_mOptionalTypeName (void) const {
    return mProperty_mOptionalTypeName ;
  }

  public: GGS_Bool mProperty_mDeclaredAsUnused ;
  public: inline GGS_Bool readProperty_mDeclaredAsUnused (void) const {
    return mProperty_mDeclaredAsUnused ;
  }

  public: GGS_LocatedString mProperty_mOptionalConstantName ;
  public: inline GGS_LocatedString readProperty_mOptionalConstantName (void) const {
    return mProperty_mOptionalConstantName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TemplateStringForInstructionEnumeratedElementAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMOptionalTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOptionalTypeName = inValue ;
  }

  public: inline void setter_setMDeclaredAsUnused (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclaredAsUnused = inValue ;
  }

  public: inline void setter_setMOptionalConstantName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOptionalConstantName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TemplateStringForInstructionEnumeratedElementAST (const GGS_LocatedString & in_mOptionalTypeName,
                                                                const GGS_Bool & in_mDeclaredAsUnused,
                                                                const GGS_LocatedString & in_mOptionalConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_TemplateStringForInstructionEnumeratedElementAST (const GGS_TemplateStringForInstructionEnumeratedElementAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TemplateStringForInstructionEnumeratedElementAST & operator = (const GGS_TemplateStringForInstructionEnumeratedElementAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringForInstructionEnumeratedElementAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                        const class GGS_Bool & inOperand1,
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
// Phase 2: pointer class for @AbstractTemplateStringEnumeratedCollectionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractTemplateStringEnumeratedCollectionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AbstractTemplateStringEnumeratedCollectionAST_init (Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_LocalConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_String & arg_outEnumeratorCppName,
           class GGS_SemanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_AbstractTemplateStringEnumeratedCollectionAST (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractTemplateStringEnumeratedCollectionAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeEnumeration (class cPtr_AbstractTemplateStringEnumeratedCollectionAST * inObject,
                                             const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                             class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                             const class GGS_AnalysisContext constin_inAnalysisContext,
                                             class GGS_UnifiedTypeMap & io_ioTypeMap,
                                             class GGS_LocalVarManager & io_ioVariableMap,
                                             class GGS__5B_LocalConstant_5D_ & io_ioLocalConstantListForDoBranch,
                                             class GGS_String & out_outEnumeratorCppName,
                                             class GGS_SemanticExpressionForGeneration & out_outEnumerationExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringEnumeratedCollectionVarInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringEnumeratedCollectionVarInExpAST : public GGS_AbstractTemplateStringEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringEnumeratedCollectionVarInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringEnumeratedCollectionVarInExpAST (const class cPtr_TemplateStringEnumeratedCollectionVarInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mEnumerationOptionalTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mEnumerationVariable (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringEnumeratedCollectionVarInExpAST init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_LocatedString & inOperand1,
                                                                                         const class GGS_SemanticExpressionAST & inOperand2,
                                                                                         const class GGS_Location & inOperand3,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringEnumeratedCollectionVarInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringEnumeratedCollectionVarInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringEnumeratedCollectionVarInExpAST : public cPtr_AbstractTemplateStringEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void TemplateStringEnumeratedCollectionVarInExpAST_init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                   const class GGS_LocatedString & inOperand1,
                                                                                   const class GGS_SemanticExpressionAST & inOperand2,
                                                                                   const class GGS_Location & inOperand3,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_LocalConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_String & arg_outEnumeratorCppName,
           class GGS_SemanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mEnumerationOptionalTypeName ;
  public: GGS_LocatedString mProperty_mEnumerationVariable ;
  public: GGS_SemanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_Location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_TemplateStringEnumeratedCollectionVarInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringEnumeratedCollectionVarInExpAST (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                                                              const GGS_LocatedString & in_mEnumerationVariable,
                                                              const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                              const GGS_Location & in_mEndOfEnumerationExpression,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringEnumeratedCollectionVarInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringEnumeratedCollectionCstListInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringEnumeratedCollectionCstListInExpAST : public GGS_AbstractTemplateStringEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringEnumeratedCollectionCstListInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringEnumeratedCollectionCstListInExpAST (const class cPtr_TemplateStringEnumeratedCollectionCstListInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ readProperty_mElementList (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringEnumeratedCollectionCstListInExpAST init_21__21__21_ (const class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand0,
                                                                                         const class GGS_SemanticExpressionAST & inOperand1,
                                                                                         const class GGS_Location & inOperand2,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringEnumeratedCollectionCstListInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringEnumeratedCollectionCstListInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringEnumeratedCollectionCstListInExpAST : public cPtr_AbstractTemplateStringEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void TemplateStringEnumeratedCollectionCstListInExpAST_init_21__21__21_ (const class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand0,
                                                                                   const class GGS_SemanticExpressionAST & inOperand1,
                                                                                   const class GGS_Location & inOperand2,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS__5B_LocalConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_String & arg_outEnumeratorCppName,
           class GGS_SemanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ mProperty_mElementList ;
  public: GGS_SemanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_Location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_TemplateStringEnumeratedCollectionCstListInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringEnumeratedCollectionCstListInExpAST (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & in_mElementList,
                                                                  const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                                  const GGS_Location & in_mEndOfEnumerationExpression,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringEnumeratedCollectionCstListInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [TemplateStringForInstructionEnumeratedObjectForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ ;
 friend class DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ add_operation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration getter_first (Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration getter_last (Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringForInstructionEnumeratedObjectForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringForInstructionEnumeratedObjectForGeneration final {
//--------------------------------- Properties
  public: GGS_String mProperty_mEnumerationOrder ;
  public: inline GGS_String readProperty_mEnumerationOrder (void) const {
    return mProperty_mEnumerationOrder ;
  }

  public: GGS_SemanticExpressionForGeneration mProperty_mEnumeratedExpression ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_mEnumeratedExpression (void) const {
    return mProperty_mEnumeratedExpression ;
  }

  public: GGS_String mProperty_mEnumeratorCppName ;
  public: inline GGS_String readProperty_mEnumeratorCppName (void) const {
    return mProperty_mEnumeratorCppName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TemplateStringForInstructionEnumeratedObjectForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMEnumerationOrder (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumerationOrder = inValue ;
  }

  public: inline void setter_setMEnumeratedExpression (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedExpression = inValue ;
  }

  public: inline void setter_setMEnumeratorCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratorCppName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TemplateStringForInstructionEnumeratedObjectForGeneration (const GGS_String & in_mEnumerationOrder,
                                                                         const GGS_SemanticExpressionForGeneration & in_mEnumeratedExpression,
                                                                         const GGS_String & in_mEnumeratorCppName) ;

//--------------------------------- Copy constructor
  public: GGS_TemplateStringForInstructionEnumeratedObjectForGeneration (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & operator = (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringForInstructionEnumeratedObjectForGeneration init_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand1,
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
// Phase 1: @TemplateStringForInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringForInstructionAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringForInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringForInstructionAST (const class cPtr_TemplateStringForInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_LocatedString readProperty_mIndexVariableName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mWhileExpression (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_while_5F_expression (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_before_5F_branch (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_between_5F_branch (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_do_5F_branch (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_mAfterInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_after_5F_branch (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_foreach_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringForInstructionAST init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                                   const class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand1,
                                                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                                                   const class GGS_SemanticExpressionAST & inOperand3,
                                                                                                                   const class GGS_Location & inOperand4,
                                                                                                                   const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand5,
                                                                                                                   const class GGS_Location & inOperand6,
                                                                                                                   const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand7,
                                                                                                                   const class GGS_Location & inOperand8,
                                                                                                                   const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand9,
                                                                                                                   const class GGS_Location & inOperand10,
                                                                                                                   const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand11,
                                                                                                                   const class GGS_Location & inOperand12,
                                                                                                                   const class GGS_Location & inOperand13,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringForInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringForInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringForInstructionAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                             const class GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand1,
                                                                                                             const class GGS_LocatedString & inOperand2,
                                                                                                             const class GGS_SemanticExpressionAST & inOperand3,
                                                                                                             const class GGS_Location & inOperand4,
                                                                                                             const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand5,
                                                                                                             const class GGS_Location & inOperand6,
                                                                                                             const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand7,
                                                                                                             const class GGS_Location & inOperand8,
                                                                                                             const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand9,
                                                                                                             const class GGS_Location & inOperand10,
                                                                                                             const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand11,
                                                                                                             const class GGS_Location & inOperand12,
                                                                                                             const class GGS_Location & inOperand13,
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
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_LocatedString mProperty_mIndexVariableName ;
  public: GGS_SemanticExpressionAST mProperty_mWhileExpression ;
  public: GGS_Location mProperty_mEndOf_5F_while_5F_expression ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_mBeforeInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_before_5F_branch ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_mBetweenInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_between_5F_branch ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_mDoInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_do_5F_branch ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_mAfterInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_after_5F_branch ;
  public: GGS_Location mProperty_mEndOf_5F_foreach_5F_instruction ;


//--- Default constructor
  public: cPtr_TemplateStringForInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringForInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & in_mEnumeratedObjectList,
                                                const GGS_LocatedString & in_mIndexVariableName,
                                                const GGS_SemanticExpressionAST & in_mWhileExpression,
                                                const GGS_Location & in_mEndOf_5F_while_5F_expression,
                                                const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mBeforeInstructionList,
                                                const GGS_Location & in_mEndOf_5F_before_5F_branch,
                                                const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mBetweenInstructionList,
                                                const GGS_Location & in_mEndOf_5F_between_5F_branch,
                                                const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mDoInstructionList,
                                                const GGS_Location & in_mEndOf_5F_do_5F_branch,
                                                const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mAfterInstructionList,
                                                const GGS_Location & in_mEndOf_5F_after_5F_branch,
                                                const GGS_Location & in_mEndOf_5F_foreach_5F_instruction,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringForInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringForInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringForInstructionForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringForInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringForInstructionForGeneration (const class cPtr_TemplateStringForInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_String readProperty_mIndexVariableCppName (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mWhileExpression (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_mAfterInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringForInstructionForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                     const class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                                     const class GGS_String & inOperand2,
                                                                                                     const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                     const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand4,
                                                                                                     const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand5,
                                                                                                     const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand6,
                                                                                                     const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand7,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringForInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringForInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringForInstructionForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                               const class GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                               const class GGS_String & inOperand2,
                                                                                               const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                               const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand4,
                                                                                               const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand5,
                                                                                               const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand6,
                                                                                               const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand7,
                                                                                               Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_String mProperty_mIndexVariableCppName ;
  public: GGS_SemanticExpressionForGeneration mProperty_mWhileExpression ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_mBeforeInstructionList ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_mBetweenInstructionList ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_mDoInstructionList ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_mAfterInstructionList ;


//--- Default constructor
  public: cPtr_TemplateStringForInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringForInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                          const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                                          const GGS_String & in_mIndexVariableCppName,
                                                          const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                                          const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                                          const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                                          const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mDoInstructionList,
                                                          const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringForInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [TemplateStringInstructionSwitchBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ & operator = (const DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringInstructionSwitchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringInstructionSwitchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ & operator = (const UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringInstructionSwitchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringInstructionSwitchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringInstructionSwitchBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inSource) ;
  public: GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & operator = (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ ;
 friend class DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringInstructionSwitchBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ add_operation (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringInstructionSwitchBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringInstructionSwitchBranchAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringInstructionSwitchBranchAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringInstructionSwitchBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringInstructionSwitchBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringInstructionSwitchBranchAST getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringInstructionSwitchBranchAST getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringInstructionSwitchBranchAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringInstructionSwitchBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionSwitchBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionSwitchBranchAST final {
//--------------------------------- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_constantList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_constantList (void) const {
    return mProperty_constantList ;
  }

  public: GGS__5B_SwitchExtractedValuesAST_5D_ mProperty_associatedValuesExtraction ;
  public: inline GGS__5B_SwitchExtractedValuesAST_5D_ readProperty_associatedValuesExtraction (void) const {
    return mProperty_associatedValuesExtraction ;
  }

  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_instructionList ;
  public: inline GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_instructionList (void) const {
    return mProperty_instructionList ;
  }

  public: GGS_Location mProperty_endOfBranch ;
  public: inline GGS_Location readProperty_endOfBranch (void) const {
    return mProperty_endOfBranch ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionSwitchBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setConstantList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_constantList = inValue ;
  }

  public: inline void setter_setAssociatedValuesExtraction (const GGS__5B_SwitchExtractedValuesAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_associatedValuesExtraction = inValue ;
  }

  public: inline void setter_setInstructionList (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_instructionList = inValue ;
  }

  public: inline void setter_setEndOfBranch (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_endOfBranch = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TemplateStringInstructionSwitchBranchAST (const GGS__5B_LocatedString_5D_ & in_constantList,
                                                        const GGS__5B_SwitchExtractedValuesAST_5D_ & in_associatedValuesExtraction,
                                                        const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_instructionList,
                                                        const GGS_Location & in_endOfBranch) ;

//--------------------------------- Copy constructor
  public: GGS_TemplateStringInstructionSwitchBranchAST (const GGS_TemplateStringInstructionSwitchBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TemplateStringInstructionSwitchBranchAST & operator = (const GGS_TemplateStringInstructionSwitchBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionSwitchBranchAST init_21__21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                                                    const class GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand1,
                                                                                    const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand2,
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
// Phase 1: [TemplateStringInstructionSwitchBranchForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & operator = (const DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringInstructionSwitchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringInstructionSwitchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & operator = (const UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_TemplateStringInstructionSwitchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_TemplateStringInstructionSwitchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_TemplateStringInstructionSwitchBranchForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inSource) ;
  public: GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & operator = (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ ;
 friend class DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_TemplateStringInstructionSwitchBranchForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ add_operation (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_TemplateStringInstructionSwitchBranchForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_TemplateStringInstructionSwitchBranchForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_TemplateStringInstructionSwitchBranchForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_TemplateStringInstructionSwitchBranchForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_TemplateStringInstructionSwitchBranchForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_TemplateStringInstructionSwitchBranchForGeneration getter_first (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_TemplateStringInstructionSwitchBranchForGeneration getter_last (Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                               const class GGS_U_33__32_ & constinOperand1,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_TemplateStringInstructionSwitchBranchForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_TemplateStringInstructionSwitchBranchForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionSwitchBranchForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionSwitchBranchForGeneration final {
//--------------------------------- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mConstantList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mConstantList (void) const {
    return mProperty_mConstantList ;
  }

  public: GGS__5B_ExtractedAssociatedValueForGeneration_5D_ mProperty_mExtractedAssociatedValuesForGeneration ;
  public: inline GGS__5B_ExtractedAssociatedValueForGeneration_5D_ readProperty_mExtractedAssociatedValuesForGeneration (void) const {
    return mProperty_mExtractedAssociatedValuesForGeneration ;
  }

  public: GGS_U_33__32_ mProperty_mEndOfBranchLocationIndex ;
  public: inline GGS_U_33__32_ readProperty_mEndOfBranchLocationIndex (void) const {
    return mProperty_mEndOfBranchLocationIndex ;
  }

  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionSwitchBranchForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMConstantList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantList = inValue ;
  }

  public: inline void setter_setMExtractedAssociatedValuesForGeneration (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtractedAssociatedValuesForGeneration = inValue ;
  }

  public: inline void setter_setMEndOfBranchLocationIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBranchLocationIndex = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_TemplateStringInstructionSwitchBranchForGeneration (const GGS__5B_LocatedString_5D_ & in_mConstantList,
                                                                  const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & in_mExtractedAssociatedValuesForGeneration,
                                                                  const GGS_U_33__32_ & in_mEndOfBranchLocationIndex,
                                                                  const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_TemplateStringInstructionSwitchBranchForGeneration (const GGS_TemplateStringInstructionSwitchBranchForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_TemplateStringInstructionSwitchBranchForGeneration & operator = (const GGS_TemplateStringInstructionSwitchBranchForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionSwitchBranchForGeneration init_21__21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                                                              const class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand1,
                                                                                              const class GGS_U_33__32_ & inOperand2,
                                                                                              const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand3,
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
// Phase 1: @AssociatedValueDescriptor struct
//--------------------------------------------------------------------------------------------------

class GGS_AssociatedValueDescriptor final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_type (void) const {
    return mProperty_type ;
  }

  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AssociatedValueDescriptor (void) ;

//--------------------------------- Property setters
  public: inline void setter_setType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_type = inValue ;
  }

  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AssociatedValueDescriptor (const GGS_UnifiedTypeMapEntry & in_type,
                                         const GGS_String & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_AssociatedValueDescriptor (const GGS_AssociatedValueDescriptor & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AssociatedValueDescriptor & operator = (const GGS_AssociatedValueDescriptor & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssociatedValueDescriptor init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                             const class GGS_String & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AssociatedValueDescriptor & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionSwitchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionSwitchAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionSwitchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionSwitchAST (const class cPtr_TemplateStringInstructionSwitchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mSwitchExpression (void) const ;

  public: class GGS_Location readProperty_switchExpressionEndLocation (void) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ readProperty_templateInstructionSwitchBranchList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionSwitchAST init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                          const class GGS_Location & inOperand1,
                                                                          const class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand2,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionSwitchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionSwitchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionSwitchAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringInstructionSwitchAST_init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                    const class GGS_Location & inOperand1,
                                                                    const class GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mSwitchExpression ;
  public: GGS_Location mProperty_switchExpressionEndLocation ;
  public: GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ mProperty_templateInstructionSwitchBranchList ;


//--- Default constructor
  public: cPtr_TemplateStringInstructionSwitchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringInstructionSwitchAST (const GGS_SemanticExpressionAST & in_mSwitchExpression,
                                                   const GGS_Location & in_switchExpressionEndLocation,
                                                   const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & in_templateInstructionSwitchBranchList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringInstructionSwitchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionSwitchForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionSwitchForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionSwitchForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionSwitchForGeneration (const class cPtr_TemplateStringInstructionSwitchForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_enumType (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSwitchExpression (void) const ;

  public: class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ readProperty_templateInstructionSwitchBranchList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionSwitchForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                    const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                                    const class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand2,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionSwitchForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionSwitchForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionSwitchForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringInstructionSwitchForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                              const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                              const class GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand2,
                                                                              Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_enumType ;
  public: GGS_SemanticExpressionForGeneration mProperty_mSwitchExpression ;
  public: GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ mProperty_templateInstructionSwitchBranchList ;


//--- Default constructor
  public: cPtr_TemplateStringInstructionSwitchForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringInstructionSwitchForGeneration (const GGS_UnifiedTypeMapEntry & in_enumType,
                                                             const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                                                             const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & in_templateInstructionSwitchBranchList,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringInstructionSwitchForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateEmitExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateEmitExpressionAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateEmitExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateEmitExpressionAST (const class cPtr_TemplateEmitExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;

  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateEmitExpressionAST init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                             const class GGS_Location & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateEmitExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateEmitExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateEmitExpressionAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateEmitExpressionAST_init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                       const class GGS_Location & inOperand1,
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


//--- Default constructor
  public: cPtr_TemplateEmitExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateEmitExpressionAST (const GGS_SemanticExpressionAST & in_mExpression,
                                          const GGS_Location & in_mLocation,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateEmitExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateEmitExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateEmitExpressionForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateEmitExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateEmitExpressionForGeneration (const class cPtr_TemplateEmitExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateEmitExpressionForGeneration init_21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateEmitExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateEmitExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateEmitExpressionForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateEmitExpressionForGeneration_init_21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
                                                             Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_TemplateEmitExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateEmitExpressionForGeneration (const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateEmitExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringExpressionAST (const class cPtr_TemplateStringExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mOpeningString (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_LocatedString readProperty_mClosingString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringExpressionAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                   const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand1,
                                                                   const class GGS_LocatedString & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void TemplateStringExpressionAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                             const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand1,
                                                             const class GGS_LocatedString & inOperand2,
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
  public: GGS_LocatedString mProperty_mOpeningString ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_mInstructionList ;
  public: GGS_LocatedString mProperty_mClosingString ;


//--- Default constructor
  public: cPtr_TemplateStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringExpressionAST (const GGS_LocatedString & in_mOpeningString,
                                            const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mInstructionList,
                                            const GGS_LocatedString & in_mClosingString,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringExpressionForGeneration (const class cPtr_TemplateStringExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mOpeningString (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_String readProperty_mClosingString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                     const class GGS_Location & inOperand1,
                                                                                     const class GGS_String & inOperand2,
                                                                                     const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand3,
                                                                                     const class GGS_String & inOperand4,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_String & inOperand2,
                                                                               const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand3,
                                                                               const class GGS_String & inOperand4,
                                                                               Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mOpeningString ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_mInstructionList ;
  public: GGS_String mProperty_mClosingString ;


//--- Default constructor
  public: cPtr_TemplateStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                      const GGS_Location & in_mLocation,
                                                      const GGS_String & in_mOpeningString,
                                                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mInstructionList,
                                                      const GGS_String & in_mClosingString,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @TemplateStringAbstractInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterExpressionInSemanticContext (class cPtr_TemplateStringAbstractInstructionAST * inObject,
                                                           class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @TemplateStringAbstractInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_templateInstructionAnalysis (class cPtr_TemplateStringAbstractInstructionAST * inObject,
                                                      const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                      class GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                      const class GGS_AnalysisContext constin_inAnalysisContext,
                                                      class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                      class GGS_LocalVarManager & io_ioVariableMap,
                                                      class GGS__5B_TemplateStringInstructionForGeneration_5D_ & io_ioInstructionList,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @TemplateStringInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_templateCodeGeneration (class cPtr_TemplateStringInstructionForGeneration * inObject,
                                                 const class GGS_String constin_inTargetVarCppName,
                                                 const class GGS_String constin_inColumnVarCppName,
                                                 class GGS_String & io_ioGeneratedCode,
                                                 class GGS_StringSet & io_ioInclusionSet,
                                                 class GGS_U_33__32_ & io__5F_ioTemporaryVariableIndex,
                                                 class GGS_StringSet & io__5F_ioUnusedVariableCppNameSet,
                                                 class GGS_Bool & io__5F_ioUseColumnMarker,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[TemplateStringInstructionForGeneration].generateTemplateCode
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateTemplateCode (const class GGS__5B_TemplateStringInstructionForGeneration_5D_ inObject,
                                           const class GGS_String constin_inTargetVarCppName,
                                           const class GGS_String constin_inColumnVarCppName,
                                           class GGS_String & io_ioGeneratedCode,
                                           class GGS_StringSet & io_ioInclusionSet,
                                           class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                           class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                           class GGS_Bool & io_ioUseColumnMarker,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionAcquireColumnAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionAcquireColumnAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionAcquireColumnAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionAcquireColumnAST (const class cPtr_TemplateStringInstructionAcquireColumnAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionAcquireColumnAST init (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionAcquireColumnAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionAcquireColumnAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionAcquireColumnAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringInstructionAcquireColumnAST_init (Compiler * inCompiler) ;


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



//--- Constructor
  public: cPtr_TemplateStringInstructionAcquireColumnAST (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringInstructionAcquireColumnAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionAcquireColumnForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionAcquireColumnForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionAcquireColumnForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionAcquireColumnForGeneration (const class cPtr_TemplateStringInstructionAcquireColumnForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionAcquireColumnForGeneration init (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionAcquireColumnForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionAcquireColumnForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionAcquireColumnForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringInstructionAcquireColumnForGeneration_init (Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_TemplateStringInstructionAcquireColumnForGeneration (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringInstructionAcquireColumnForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionApplyColumnAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionApplyColumnAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionApplyColumnAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionApplyColumnAST (const class cPtr_TemplateStringInstructionApplyColumnAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionApplyColumnAST init (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionApplyColumnAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionApplyColumnAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionApplyColumnAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringInstructionApplyColumnAST_init (Compiler * inCompiler) ;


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



//--- Constructor
  public: cPtr_TemplateStringInstructionApplyColumnAST (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringInstructionApplyColumnAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringInstructionApplyColumnForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringInstructionApplyColumnForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringInstructionApplyColumnForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringInstructionApplyColumnForGeneration (const class cPtr_TemplateStringInstructionApplyColumnForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringInstructionApplyColumnForGeneration init (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringInstructionApplyColumnForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringInstructionApplyColumnForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringInstructionApplyColumnForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringInstructionApplyColumnForGeneration_init (Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_TemplateStringInstructionApplyColumnForGeneration (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringInstructionApplyColumnForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringIfInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringIfInstructionAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringIfInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringIfInstructionAST (const class cPtr_TemplateStringIfInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_then_5F_branch (void) const ;

  public: class GGS__5B_TemplateStringAbstractInstructionAST_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_if_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringIfInstructionAST init_21__21__21__21__21_ (const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand0,
                                                                              const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand1,
                                                                              const class GGS_Location & inOperand2,
                                                                              const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand3,
                                                                              const class GGS_Location & inOperand4,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringIfInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringIfInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringIfInstructionAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringIfInstructionAST_init_21__21__21__21__21_ (const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand0,
                                                                        const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand1,
                                                                        const class GGS_Location & inOperand2,
                                                                        const class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand3,
                                                                        const class GGS_Location & inOperand4,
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
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ mProperty_mExpressions ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS_Location mProperty_mEndOf_5F_then_5F_branch ;
  public: GGS__5B_TemplateStringAbstractInstructionAST_5D_ mProperty_m_5F_else_5F_instructionList ;
  public: GGS_Location mProperty_mEndOf_5F_if_5F_instruction ;


//--- Default constructor
  public: cPtr_TemplateStringIfInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringIfInstructionAST (const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                               const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                               const GGS_Location & in_mEndOf_5F_then_5F_branch,
                                               const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                               const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringIfInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringIfInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringIfInstructionForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringIfInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringIfInstructionForGeneration (const class cPtr_TemplateStringIfInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS__5B_TemplateStringInstructionForGeneration_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringIfInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                                    const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand2,
                                                                                    const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand3,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringIfInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringIfInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringIfInstructionForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringIfInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                              const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand2,
                                                                              const class GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand3,
                                                                              Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ mProperty_mExpressions ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS__5B_TemplateStringInstructionForGeneration_5D_ mProperty_m_5F_else_5F_instructionList ;


//--- Default constructor
  public: cPtr_TemplateStringIfInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringIfInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                         const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                                         const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                                         const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringIfInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringEmitStringAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringEmitStringAST : public GGS_TemplateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TemplateStringEmitStringAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringEmitStringAST (const class cPtr_TemplateStringEmitStringAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringEmitStringAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringEmitStringAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringEmitStringAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringEmitStringAST : public cPtr_TemplateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void TemplateStringEmitStringAST_init_21_ (const class GGS_LocatedString & inOperand0,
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
  public: GGS_LocatedString mProperty_mString ;


//--- Default constructor
  public: cPtr_TemplateStringEmitStringAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringEmitStringAST (const GGS_LocatedString & in_mString,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringEmitStringAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TemplateStringEmitStringForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TemplateStringEmitStringForGeneration : public GGS_TemplateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TemplateStringEmitStringForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TemplateStringEmitStringForGeneration (const class cPtr_TemplateStringEmitStringForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TemplateStringEmitStringForGeneration init_21_ (const class GGS_String & inOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TemplateStringEmitStringForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TemplateStringEmitStringForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TemplateStringEmitStringForGeneration : public cPtr_TemplateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void TemplateStringEmitStringForGeneration_init_21_ (const class GGS_String & inOperand0,
                                                               Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_String arg_inTargetVarCppName,
           const class GGS_String arg_inColumnVarCppName,
           class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_Bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mString ;


//--- Default constructor
  public: cPtr_TemplateStringEmitStringForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TemplateStringEmitStringForGeneration (const GGS_String & in_mString,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TemplateStringEmitStringForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @[FunctionSignatureElement].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_initializerSignature (const class GGS__5B_FunctionSignatureElement_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[FunctionSignatureElement].subcriptSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_subcriptSignature (const class GGS__5B_FunctionSignatureElement_5D_ & inObject,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @InitializerMap.enter
//--------------------------------------------------------------------------------------------------

void extensionSetter_enter (class GGS_InitializerMap & ioObject,
                            const class GGS__5B_FormalInputParameterAST_5D_ constin_inFormalArguments,
                            const class GGS_Bool constin_inHasCompilerArg,
                            class GGS_UnifiedTypeMap & io_ioTypeMap,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @UnifiedTypeMap.typeMapEntryForLKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMapEntry extensionGetter_typeMapEntryForLKey (const class GGS_UnifiedTypeMap & inObject,
                                                                   const class GGS_LocatedString & constinArgument0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[FormalInputParameterAST].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_initializerSignature (const class GGS__5B_FormalInputParameterAST_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OptionalMethodSignatureElement struct
//--------------------------------------------------------------------------------------------------

class GGS_OptionalMethodSignatureElement final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_mInputArgument ;
  public: inline GGS_Bool readProperty_mInputArgument (void) const {
    return mProperty_mInputArgument ;
  }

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

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_OptionalMethodSignatureElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInputArgument (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputArgument = inValue ;
  }

  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_OptionalMethodSignatureElement (const GGS_Bool & in_mInputArgument,
                                              const GGS_LocatedString & in_mFormalSelector,
                                              const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                              const GGS_String & in_mFormalArgumentName) ;

//--------------------------------- Copy constructor
  public: GGS_OptionalMethodSignatureElement (const GGS_OptionalMethodSignatureElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_OptionalMethodSignatureElement & operator = (const GGS_OptionalMethodSignatureElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OptionalMethodSignatureElement init_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                          const class GGS_LocatedString & inOperand1,
                                                                          const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                          const class GGS_String & inOperand3,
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
// Phase 1: @PropertyInCollectionInitializationAST_some struct
//--------------------------------------------------------------------------------------------------

class GGS_PropertyInCollectionInitializationAST_5F_some final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionAST mProperty_expression ;
  public: inline GGS_SemanticExpressionAST readProperty_expression (void) const {
    return mProperty_expression ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PropertyInCollectionInitializationAST_5F_some (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExpression (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PropertyInCollectionInitializationAST_5F_some (const GGS_SemanticExpressionAST & in_expression) ;

//--------------------------------- Copy constructor
  public: GGS_PropertyInCollectionInitializationAST_5F_some (const GGS_PropertyInCollectionInitializationAST_5F_some & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PropertyInCollectionInitializationAST_5F_some & operator = (const GGS_PropertyInCollectionInitializationAST_5F_some & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyInCollectionInitializationAST_5F_some init_21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_PropertyInCollectionInitializationAST_5F_some & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: PropertyInCollectionInitializationAST_some? optional
//--------------------------------------------------------------------------------------------------

class GGS_PropertyInCollectionInitializationAST_5F_some_3F_ {
//--------------------------------- Private property
  private: GGS_PropertyInCollectionInitializationAST_5F_some mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_PropertyInCollectionInitializationAST_5F_some_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_PropertyInCollectionInitializationAST_5F_some_3F_ (const GGS_PropertyInCollectionInitializationAST_5F_some & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_PropertyInCollectionInitializationAST_5F_some_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_PropertyInCollectionInitializationAST_5F_some unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_PropertyInCollectionInitializationAST_5F_some_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[TypedProperty].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_initializerSignature (const class GGS__5B_TypedProperty_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl_fileprivateAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_fileprivateAccess final {
//--------------------------------- Properties
  public: GGS_Location mProperty_declarationLocation ;
  public: inline GGS_Location readProperty_declarationLocation (void) const {
    return mProperty_declarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_fileprivateAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_5F_fileprivateAccess (const GGS_Location & in_declarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_5F_fileprivateAccess (const GGS_AccessControl_5F_fileprivateAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_5F_fileprivateAccess & operator = (const GGS_AccessControl_5F_fileprivateAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_5F_fileprivateAccess init_21_ (const class GGS_Location & inOperand0,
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
// Phase 1: AccessControl_fileprivateAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_fileprivateAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_5F_fileprivateAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_fileprivateAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_5F_fileprivateAccess_3F_ (const GGS_AccessControl_5F_fileprivateAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_5F_fileprivateAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_5F_fileprivateAccess unwrappedValue (void) const {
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
// Phase 1: @AccessControl_fileprivateSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_fileprivateSetAccess final {
//--------------------------------- Properties
  public: GGS_Location mProperty_declarationLocation ;
  public: inline GGS_Location readProperty_declarationLocation (void) const {
    return mProperty_declarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_fileprivateSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclarationLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_5F_fileprivateSetAccess (const GGS_Location & in_declarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_5F_fileprivateSetAccess (const GGS_AccessControl_5F_fileprivateSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_5F_fileprivateSetAccess & operator = (const GGS_AccessControl_5F_fileprivateSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_5F_fileprivateSetAccess init_21_ (const class GGS_Location & inOperand0,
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
// Phase 1: AccessControl_fileprivateSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_fileprivateSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_5F_fileprivateSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_fileprivateSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_5F_fileprivateSetAccess_3F_ (const GGS_AccessControl_5F_fileprivateSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_5F_fileprivateSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_5F_fileprivateSetAccess unwrappedValue (void) const {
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
// Phase 1: @AccessControl_privateAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_privateAccess final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_privateAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_5F_privateAccess (const GGS_UnifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_5F_privateAccess (const GGS_AccessControl_5F_privateAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_5F_privateAccess & operator = (const GGS_AccessControl_5F_privateAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_5F_privateAccess init_21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
// Phase 1: AccessControl_privateAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_privateAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_5F_privateAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_privateAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_5F_privateAccess_3F_ (const GGS_AccessControl_5F_privateAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_5F_privateAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_5F_privateAccess unwrappedValue (void) const {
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
// Phase 1: @AccessControl_privateSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_privateSetAccess final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_privateSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_5F_privateSetAccess (const GGS_UnifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_5F_privateSetAccess (const GGS_AccessControl_5F_privateSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_5F_privateSetAccess & operator = (const GGS_AccessControl_5F_privateSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_5F_privateSetAccess init_21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
// Phase 1: AccessControl_privateSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_privateSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_5F_privateSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_privateSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_5F_privateSetAccess_3F_ (const GGS_AccessControl_5F_privateSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_5F_privateSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_5F_privateSetAccess unwrappedValue (void) const {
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
// Phase 1: @AccessControl_protectedAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_protectedAccess final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_protectedAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_5F_protectedAccess (const GGS_UnifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_5F_protectedAccess (const GGS_AccessControl_5F_protectedAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_5F_protectedAccess & operator = (const GGS_AccessControl_5F_protectedAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_5F_protectedAccess init_21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
// Phase 1: AccessControl_protectedAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_protectedAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_5F_protectedAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_protectedAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_5F_protectedAccess_3F_ (const GGS_AccessControl_5F_protectedAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_5F_protectedAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_5F_protectedAccess unwrappedValue (void) const {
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
// Phase 1: @AccessControl_protectedSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_protectedSetAccess final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_protectedSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_5F_protectedSetAccess (const GGS_UnifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_5F_protectedSetAccess (const GGS_AccessControl_5F_protectedSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_5F_protectedSetAccess & operator = (const GGS_AccessControl_5F_protectedSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_5F_protectedSetAccess init_21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
// Phase 1: AccessControl_protectedSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_5F_protectedSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_5F_protectedSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_5F_protectedSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_5F_protectedSetAccess_3F_ (const GGS_AccessControl_5F_protectedSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_5F_protectedSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_5F_protectedSetAccess unwrappedValue (void) const {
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
// Phase 1: @LexicalSendSearchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSendSearchAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mAttributeName ;
  public: inline GGS_LocatedString readProperty_mAttributeName (void) const {
    return mProperty_mAttributeName ;
  }

  public: GGS_LocatedString mProperty_mSearchListName ;
  public: inline GGS_LocatedString readProperty_mSearchListName (void) const {
    return mProperty_mSearchListName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalSendSearchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAttributeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAttributeName = inValue ;
  }

  public: inline void setter_setMSearchListName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSearchListName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalSendSearchAST (const GGS_LocatedString & in_mAttributeName,
                                    const GGS_LocatedString & in_mSearchListName) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalSendSearchAST (const GGS_LexicalSendSearchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalSendSearchAST & operator = (const GGS_LexicalSendSearchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSendSearchAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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
//   Abstract extension proc @LexicalSendDefaultActionAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalDefaultAction (class cPtr_LexicalSendDefaultActionAST * inObject,
                                                    class GGS_LexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalSendTerminalByDefaultAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSendTerminalByDefaultAST : public GGS_LexicalSendDefaultActionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalSendTerminalByDefaultAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalSendTerminalByDefaultAST (const class cPtr_LexicalSendTerminalByDefaultAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mDefaultSentTerminal (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSendTerminalByDefaultAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalSendTerminalByDefaultAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalSendTerminalByDefaultAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalSendTerminalByDefaultAST : public cPtr_LexicalSendDefaultActionAST {

//--------------------------------- Initializers
  public: void LexicalSendTerminalByDefaultAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                         Compiler * inCompiler) ;


//--- Extension func generateDefaultSendCode
  public: virtual class GGS_String getter_generateDefaultSendCode (const class GGS_String inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaDefaultSendCode
  public: virtual class GGS_String getter_generateSwiftCocoaDefaultSendCode (const class GGS_String inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalDefaultAction
  public: virtual void method_checkLexicalDefaultAction (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mDefaultSentTerminal ;


//--- Default constructor
  public: cPtr_LexicalSendTerminalByDefaultAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalSendTerminalByDefaultAST (const GGS_LocatedString & in_mDefaultSentTerminal,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalSendTerminalByDefaultAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalErrorByDefaultAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalErrorByDefaultAST : public GGS_LexicalSendDefaultActionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalErrorByDefaultAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalErrorByDefaultAST (const class cPtr_LexicalErrorByDefaultAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mDefaultErrorMessageName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalErrorByDefaultAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalErrorByDefaultAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalErrorByDefaultAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalErrorByDefaultAST : public cPtr_LexicalSendDefaultActionAST {

//--------------------------------- Initializers
  public: void LexicalErrorByDefaultAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                  Compiler * inCompiler) ;


//--- Extension func generateDefaultSendCode
  public: virtual class GGS_String getter_generateDefaultSendCode (const class GGS_String inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaDefaultSendCode
  public: virtual class GGS_String getter_generateSwiftCocoaDefaultSendCode (const class GGS_String inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalDefaultAction
  public: virtual void method_checkLexicalDefaultAction (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mDefaultErrorMessageName ;


//--- Default constructor
  public: cPtr_LexicalErrorByDefaultAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalErrorByDefaultAST (const GGS_LocatedString & in_mDefaultErrorMessageName,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalErrorByDefaultAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalWhileBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalWhileBranchAST final {
//--------------------------------- Properties
  public: GGS_LexicalExpressionAST mProperty_mWhileExpression ;
  public: inline GGS_LexicalExpressionAST readProperty_mWhileExpression (void) const {
    return mProperty_mWhileExpression ;
  }

  public: GGS__5B_LexicalInstructionAST_5D_ mProperty_mWhileInstructionList ;
  public: inline GGS__5B_LexicalInstructionAST_5D_ readProperty_mWhileInstructionList (void) const {
    return mProperty_mWhileInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalWhileBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMWhileExpression (const GGS_LexicalExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWhileExpression = inValue ;
  }

  public: inline void setter_setMWhileInstructionList (const GGS__5B_LexicalInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWhileInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalWhileBranchAST (const GGS_LexicalExpressionAST & in_mWhileExpression,
                                     const GGS__5B_LexicalInstructionAST_5D_ & in_mWhileInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalWhileBranchAST (const GGS_LexicalWhileBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalWhileBranchAST & operator = (const GGS_LexicalWhileBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalWhileBranchAST init_21__21_ (const class GGS_LexicalExpressionAST & inOperand0,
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
// Phase 1: @LexicalSelectBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSelectBranchAST final {
//--------------------------------- Properties
  public: GGS_LexicalExpressionAST mProperty_mSelectExpression ;
  public: inline GGS_LexicalExpressionAST readProperty_mSelectExpression (void) const {
    return mProperty_mSelectExpression ;
  }

  public: GGS__5B_LexicalInstructionAST_5D_ mProperty_mSelectInstructionList ;
  public: inline GGS__5B_LexicalInstructionAST_5D_ readProperty_mSelectInstructionList (void) const {
    return mProperty_mSelectInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexicalSelectBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSelectExpression (const GGS_LexicalExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSelectExpression = inValue ;
  }

  public: inline void setter_setMSelectInstructionList (const GGS__5B_LexicalInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSelectInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexicalSelectBranchAST (const GGS_LexicalExpressionAST & in_mSelectExpression,
                                      const GGS__5B_LexicalInstructionAST_5D_ & in_mSelectInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalSelectBranchAST (const GGS_LexicalSelectBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalSelectBranchAST & operator = (const GGS_LexicalSelectBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSelectBranchAST init_21__21_ (const class GGS_LexicalExpressionAST & inOperand0,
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
// Phase 1: @LexicalTypeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalTypeMap final {

  public: DownEnumerator_LexicalTypeMap (const class GGS_LexicalTypeMap & inMap) ;

  public: ~ DownEnumerator_LexicalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;

  public: class GGS_LexicalTypeMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalTypeMap (const DownEnumerator_LexicalTypeMap &) = delete ;
  private: DownEnumerator_LexicalTypeMap & operator = (const DownEnumerator_LexicalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalTypeMap final {
  public: UpEnumerator_LexicalTypeMap (const class GGS_LexicalTypeMap & inMap)  ;

  public: ~ UpEnumerator_LexicalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;
  public: class GGS_LexicalTypeMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalTypeMap (const UpEnumerator_LexicalTypeMap &) = delete ;
  private: UpEnumerator_LexicalTypeMap & operator = (const UpEnumerator_LexicalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalTypeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalTypeMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalTypeMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalTypeMap (void) ;

//--- Handle copy
  public: GGS_LexicalTypeMap (const GGS_LexicalTypeMap & inSource) ;
  public: GGS_LexicalTypeMap & operator = (const GGS_LexicalTypeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalTypeMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalTypeMap init (LOCATION_ARGS) ;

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
  public: class GGS_LexicalTypeMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalTypeMap ;
  friend class DownEnumerator_LexicalTypeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalTypeMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalTypeMap_5F_element final {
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
  public: GGS_LexicalTypeMap_5F_element (void) ;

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
  public: GGS_LexicalTypeMap_5F_element (const GGS_LocatedString & in_lkey,
                                         const GGS_LexicalTypeEnum & in_mLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalTypeMap_5F_element (const GGS_LexicalTypeMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalTypeMap_5F_element & operator = (const GGS_LexicalTypeMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalTypeMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: LexicalTypeMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexicalTypeMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_LexicalTypeMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexicalTypeMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexicalTypeMap_5F_element_3F_ (const GGS_LexicalTypeMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexicalTypeMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexicalTypeMap_5F_element unwrappedValue (void) const {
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
// Phase 1: [SyntaxComponentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SyntaxComponentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SyntaxComponentAST_5D_ (const class GGS__5B_SyntaxComponentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SyntaxComponentAST_5D_ (const DownEnumerator__5B_SyntaxComponentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SyntaxComponentAST_5D_ & operator = (const DownEnumerator__5B_SyntaxComponentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxComponentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxComponentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SyntaxComponentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SyntaxComponentAST_5D_ (const class GGS__5B_SyntaxComponentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SyntaxComponentAST_5D_ (const UpEnumerator__5B_SyntaxComponentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SyntaxComponentAST_5D_ & operator = (const UpEnumerator__5B_SyntaxComponentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SyntaxComponentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SyntaxComponentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SyntaxComponentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SyntaxComponentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SyntaxComponentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SyntaxComponentAST_5D_ (const GGS__5B_SyntaxComponentAST_5D_ & inSource) ;
  public: GGS__5B_SyntaxComponentAST_5D_ & operator = (const GGS__5B_SyntaxComponentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SyntaxComponentAST_5D_ ;
 friend class DownEnumerator__5B_SyntaxComponentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SyntaxComponentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SyntaxComponentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SyntaxComponentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SyntaxComponentAST_5D_ add_operation (const GGS__5B_SyntaxComponentAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SyntaxComponentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SyntaxComponentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SyntaxComponentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SyntaxComponentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SyntaxComponentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SyntaxComponentAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_SyntaxComponentAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxComponentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxComponentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxComponentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SyntaxComponentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SyntaxComponentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxComponentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxComponentAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mSyntaxComponentName ;
  public: inline GGS_LocatedString readProperty_mSyntaxComponentName (void) const {
    return mProperty_mSyntaxComponentName ;
  }

  public: GGS_LocatedString mProperty_mImportedLexiqueFilePath ;
  public: inline GGS_LocatedString readProperty_mImportedLexiqueFilePath (void) const {
    return mProperty_mImportedLexiqueFilePath ;
  }

  public: GGS__5B_NonterminalDeclarationAST_5D_ mProperty_mNonterminalDeclarationList ;
  public: inline GGS__5B_NonterminalDeclarationAST_5D_ readProperty_mNonterminalDeclarationList (void) const {
    return mProperty_mNonterminalDeclarationList ;
  }

  public: GGS__5B_SyntaxRuleAST_5D_ mProperty_mRuleList ;
  public: inline GGS__5B_SyntaxRuleAST_5D_ readProperty_mRuleList (void) const {
    return mProperty_mRuleList ;
  }

  public: GGS_Bool mProperty_mHasTranslateFeature ;
  public: inline GGS_Bool readProperty_mHasTranslateFeature (void) const {
    return mProperty_mHasTranslateFeature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxComponentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSyntaxComponentName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentName = inValue ;
  }

  public: inline void setter_setMImportedLexiqueFilePath (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mImportedLexiqueFilePath = inValue ;
  }

  public: inline void setter_setMNonterminalDeclarationList (const GGS__5B_NonterminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalDeclarationList = inValue ;
  }

  public: inline void setter_setMRuleList (const GGS__5B_SyntaxRuleAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleList = inValue ;
  }

  public: inline void setter_setMHasTranslateFeature (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasTranslateFeature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxComponentAST (const GGS_LocatedString & in_mSyntaxComponentName,
                                  const GGS_LocatedString & in_mImportedLexiqueFilePath,
                                  const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                  const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                  const GGS_Bool & in_mHasTranslateFeature) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxComponentAST (const GGS_SyntaxComponentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxComponentAST & operator = (const GGS_SyntaxComponentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxComponentAST init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS_LocatedString & inOperand1,
                                                                  const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand2,
                                                                  const class GGS__5B_SyntaxRuleAST_5D_ & inOperand3,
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
//   Extension proc @SemanticInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSyntaxSignature (class cPtr_SemanticInstructionForGeneration * inObject,
                                                const class GGS_String constin__5F_inPosfix,
                                                class GGS__5B_SemanticInstructionForGeneration_5D_ & io__5F_ioInstructionListForGeneration,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_compareInstructionSyntaxSignature (const cPtr_SemanticInstructionForGeneration * inObject,
                                                                      const class GGS_SemanticInstructionForGeneration constin__5F_inTestedInstruction,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalSendSearchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalSendSearchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalSendSearchAST_5D_ (const class GGS__5B_LexicalSendSearchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalSendSearchAST_5D_ (const DownEnumerator__5B_LexicalSendSearchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalSendSearchAST_5D_ & operator = (const DownEnumerator__5B_LexicalSendSearchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalSendSearchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalSendSearchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalSendSearchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalSendSearchAST_5D_ (const class GGS__5B_LexicalSendSearchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalSendSearchAST_5D_ (const UpEnumerator__5B_LexicalSendSearchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalSendSearchAST_5D_ & operator = (const UpEnumerator__5B_LexicalSendSearchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalSendSearchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalSendSearchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalSendSearchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalSendSearchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalSendSearchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalSendSearchAST_5D_ (const GGS__5B_LexicalSendSearchAST_5D_ & inSource) ;
  public: GGS__5B_LexicalSendSearchAST_5D_ & operator = (const GGS__5B_LexicalSendSearchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalSendSearchAST_5D_ ;
 friend class DownEnumerator__5B_LexicalSendSearchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalSendSearchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalSendSearchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalSendSearchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalSendSearchAST_5D_ add_operation (const GGS__5B_LexicalSendSearchAST_5D_ & inOperand,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalSendSearchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalSendSearchAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalSendSearchAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalSendSearchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalSendSearchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalSendSearchAST getter_first (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalSendSearchAST getter_last (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSendSearchAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSendSearchAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSendSearchAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                 const class GGS_U_33__32_ & constinOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalSendSearchAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalSendSearchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalStructuredSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalStructuredSendInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalStructuredSendInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalStructuredSendInstructionAST (const class cPtr_LexicalStructuredSendInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LexicalSendSearchAST_5D_ readProperty_mLexicalSendSearchList (void) const ;

  public: class GGS_LexicalSendDefaultActionAST readProperty_mLexicalSendDefaultAction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalStructuredSendInstructionAST init_21__21_ (const class GGS__5B_LexicalSendSearchAST_5D_ & inOperand0,
                                                                       const class GGS_LexicalSendDefaultActionAST & inOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalStructuredSendInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalStructuredSendInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalStructuredSendInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalStructuredSendInstructionAST_init_21__21_ (const class GGS__5B_LexicalSendSearchAST_5D_ & inOperand0,
                                                                 const class GGS_LexicalSendDefaultActionAST & inOperand1,
                                                                 Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LexicalSendSearchAST_5D_ mProperty_mLexicalSendSearchList ;
  public: GGS_LexicalSendDefaultActionAST mProperty_mLexicalSendDefaultAction ;


//--- Default constructor
  public: cPtr_LexicalStructuredSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalStructuredSendInstructionAST (const GGS__5B_LexicalSendSearchAST_5D_ & in_mLexicalSendSearchList,
                                                    const GGS_LexicalSendDefaultActionAST & in_mLexicalSendDefaultAction,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalStructuredSendInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [AbstractLexicalRoutineActualArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & operator = (const DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AbstractLexicalRoutineActualArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AbstractLexicalRoutineActualArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & operator = (const UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AbstractLexicalRoutineActualArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AbstractLexicalRoutineActualArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_AbstractLexicalRoutineActualArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inSource) ;
  public: GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & operator = (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ ;
 friend class DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AbstractLexicalRoutineActualArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ add_operation (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_AbstractLexicalRoutineActualArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AbstractLexicalRoutineActualArgumentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AbstractLexicalRoutineActualArgumentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AbstractLexicalRoutineActualArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AbstractLexicalRoutineActualArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AbstractLexicalRoutineActualArgumentAST getter_first (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_AbstractLexicalRoutineActualArgumentAST getter_last (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AbstractLexicalRoutineActualArgumentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_AbstractLexicalRoutineActualArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractLexicalRoutineActualArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractLexicalRoutineActualArgumentAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractLexicalRoutineActualArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractLexicalRoutineActualArgumentAST (const class cPtr_AbstractLexicalRoutineActualArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mActualPassingModeLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractLexicalRoutineActualArgumentAST init_21_ (const class GGS_Location & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractLexicalRoutineActualArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractLexicalRoutineActualArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractLexicalRoutineActualArgumentAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AbstractLexicalRoutineActualArgumentAST_init_21_ (const class GGS_Location & inOperand0,
                                                                 Compiler * inCompiler) ;


//--- Extension func generateRoutineArgument
  public: virtual class GGS_String getter_generateRoutineArgument (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftCocoaRoutineArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineArgument (const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalRoutineCallArgument
  public: virtual void method_checkLexicalRoutineCallArgument (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           const class GGS_LexicalArgumentModeAST arg__inLexicalRoutineFormalArgumentMode,
           const class GGS_LexicalTypeEnum arg__inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_Location mProperty_mActualPassingModeLocation ;


//--- Default constructor
  public: cPtr_AbstractLexicalRoutineActualArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AbstractLexicalRoutineActualArgumentAST (const GGS_Location & in_mActualPassingModeLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractLexicalRoutineActualArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRoutineCallArgument (class cPtr_AbstractLexicalRoutineActualArgumentAST * inObject,
                                                          class GGS_LexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                          const class GGS_LexicalArgumentModeAST constin__5F_inLexicalRoutineFormalArgumentMode,
                                                          const class GGS_LexicalTypeEnum constin__5F_inLexicalRoutineFormalArgumentType,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @AbstractLexicalRoutineActualArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftCocoaRoutineArgument (const class cPtr_AbstractLexicalRoutineActualArgumentAST * inObject,
                                                                        const class GGS_LexiqueAnalysisContext constin_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @AbstractLexicalRoutineActualArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateRoutineArgument (const class cPtr_AbstractLexicalRoutineActualArgumentAST * inObject,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalAttributeInputOutputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalAttributeInputOutputArgumentAST : public GGS_AbstractLexicalRoutineActualArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalAttributeInputOutputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalAttributeInputOutputArgumentAST (const class cPtr_LexicalAttributeInputOutputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mAttributeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalAttributeInputOutputArgumentAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                          const class GGS_LocatedString & inOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalAttributeInputOutputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalAttributeInputOutputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalAttributeInputOutputArgumentAST : public cPtr_AbstractLexicalRoutineActualArgumentAST {

//--------------------------------- Initializers
  public: void LexicalAttributeInputOutputArgumentAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    Compiler * inCompiler) ;


//--- Extension func generateRoutineArgument
  public: virtual class GGS_String getter_generateRoutineArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineArgument (const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalRoutineCallArgument
  public: virtual void method_checkLexicalRoutineCallArgument (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           const class GGS_LexicalArgumentModeAST arg__inLexicalRoutineFormalArgumentMode,
           const class GGS_LexicalTypeEnum arg__inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mAttributeName ;


//--- Default constructor
  public: cPtr_LexicalAttributeInputOutputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalAttributeInputOutputArgumentAST (const GGS_Location & in_mActualPassingModeLocation,
                                                       const GGS_LocatedString & in_mAttributeName,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalAttributeInputOutputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalFormalInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalFormalInputArgumentAST : public GGS_AbstractLexicalRoutineActualArgumentAST {
//--------------------------------- Default constructor
  public: GGS_LexicalFormalInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalFormalInputArgumentAST (const class cPtr_LexicalFormalInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST readProperty_mRoutineOrFunctionFormalInputArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalFormalInputArgumentAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & inOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalFormalInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalFormalInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalFormalInputArgumentAST : public cPtr_AbstractLexicalRoutineActualArgumentAST {

//--------------------------------- Initializers
  public: void LexicalFormalInputArgumentAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & inOperand1,
                                                           Compiler * inCompiler) ;


//--- Extension func generateRoutineArgument
  public: virtual class GGS_String getter_generateRoutineArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineArgument
  public: virtual class GGS_String getter_generateSwiftCocoaRoutineArgument (const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalRoutineCallArgument
  public: virtual void method_checkLexicalRoutineCallArgument (class GGS_LexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           const class GGS_LexicalArgumentModeAST arg__inLexicalRoutineFormalArgumentMode,
           const class GGS_LexicalTypeEnum arg__inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LexicalRoutineOrFunctionFormalInputArgumentAST mProperty_mRoutineOrFunctionFormalInputArgument ;


//--- Default constructor
  public: cPtr_LexicalFormalInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalFormalInputArgumentAST (const GGS_Location & in_mActualPassingModeLocation,
                                              const GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & in_mRoutineOrFunctionFormalInputArgument,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalFormalInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRoutineCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRoutineCallInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalRoutineCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalRoutineCallInstructionAST (const class cPtr_LexicalRoutineCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mRoutineName (void) const ;

  public: class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ readProperty_mActualArgumentList (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mErrorMessageList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRoutineCallInstructionAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                        const class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand1,
                                                                        const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalRoutineCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalRoutineCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalRoutineCallInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalRoutineCallInstructionAST_init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand1,
                                                                  const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                  Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mRoutineName ;
  public: GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ mProperty_mActualArgumentList ;
  public: GGS__5B_LocatedString_5D_ mProperty_mErrorMessageList ;


//--- Default constructor
  public: cPtr_LexicalRoutineCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalRoutineCallInstructionAST (const GGS_LocatedString & in_mRoutineName,
                                                 const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & in_mActualArgumentList,
                                                 const GGS__5B_LocatedString_5D_ & in_mErrorMessageList,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalRoutineCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @LexicalInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalInstruction (class cPtr_LexicalInstructionAST * inObject,
                                                  class GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                  class GGS_LexicalTagMap & io__5F_ioTagMap,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateLexicalInstructionCode (const class cPtr_LexicalInstructionAST * inObject,
                                                                     const class GGS_String constin_inScannerClassName,
                                                                     const class GGS_LexiqueAnalysisContext constin_inLexiqueAnalysisContext,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_lexicalInstructionUsesLoopLocalVariable (const class cPtr_LexicalInstructionAST * inObject,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @LexicalInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

class GGS_String callExtensionGetter_generateSwiftInstructionCode (const class cPtr_LexicalInstructionAST * inObject,
                                                                   const class GGS_String constin_inScannerClassName,
                                                                   const class GGS_LexiqueAnalysisContext constin_inLexiqueAnalysisContext,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalTagInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalTagInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalTagInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalTagInstructionAST (const class cPtr_LexicalTagInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLexicalTagName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalTagInstructionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalTagInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalTagInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalTagInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalTagInstructionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                  Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mLexicalTagName ;


//--- Default constructor
  public: cPtr_LexicalTagInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalTagInstructionAST (const GGS_LocatedString & in_mLexicalTagName,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalTagInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalSelectBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalSelectBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalSelectBranchAST_5D_ (const class GGS__5B_LexicalSelectBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalSelectBranchAST_5D_ (const DownEnumerator__5B_LexicalSelectBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalSelectBranchAST_5D_ & operator = (const DownEnumerator__5B_LexicalSelectBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalSelectBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalSelectBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalSelectBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalSelectBranchAST_5D_ (const class GGS__5B_LexicalSelectBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalSelectBranchAST_5D_ (const UpEnumerator__5B_LexicalSelectBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalSelectBranchAST_5D_ & operator = (const UpEnumerator__5B_LexicalSelectBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalSelectBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalSelectBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalSelectBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalSelectBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalSelectBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalSelectBranchAST_5D_ (const GGS__5B_LexicalSelectBranchAST_5D_ & inSource) ;
  public: GGS__5B_LexicalSelectBranchAST_5D_ & operator = (const GGS__5B_LexicalSelectBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalSelectBranchAST_5D_ ;
 friend class DownEnumerator__5B_LexicalSelectBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalSelectBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalSelectBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalSelectBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalSelectBranchAST_5D_ add_operation (const GGS__5B_LexicalSelectBranchAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalSelectBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalSelectBranchAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalSelectBranchAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalSelectBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalSelectBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalSelectBranchAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalSelectBranchAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSelectBranchAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSelectBranchAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalSelectBranchAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalSelectBranchAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalSelectBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalSelectInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSelectInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalSelectInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalSelectInstructionAST (const class cPtr_LexicalSelectInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LexicalSelectBranchAST_5D_ readProperty_mLexicalSelectBranchList (void) const ;

  public: class GGS__5B_LexicalInstructionAST_5D_ readProperty_mDefaultInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSelectInstructionAST init_21__21_ (const class GGS__5B_LexicalSelectBranchAST_5D_ & inOperand0,
                                                               const class GGS__5B_LexicalInstructionAST_5D_ & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalSelectInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalSelectInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalSelectInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalSelectInstructionAST_init_21__21_ (const class GGS__5B_LexicalSelectBranchAST_5D_ & inOperand0,
                                                         const class GGS__5B_LexicalInstructionAST_5D_ & inOperand1,
                                                         Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LexicalSelectBranchAST_5D_ mProperty_mLexicalSelectBranchList ;
  public: GGS__5B_LexicalInstructionAST_5D_ mProperty_mDefaultInstructionList ;


//--- Default constructor
  public: cPtr_LexicalSelectInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalSelectInstructionAST (const GGS__5B_LexicalSelectBranchAST_5D_ & in_mLexicalSelectBranchList,
                                            const GGS__5B_LexicalInstructionAST_5D_ & in_mDefaultInstructionList,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalSelectInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalSimpleSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalSimpleSendInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalSimpleSendInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalSimpleSendInstructionAST (const class cPtr_LexicalSimpleSendInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mSentTerminal (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalSimpleSendInstructionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalSimpleSendInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalSimpleSendInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalSimpleSendInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalSimpleSendInstructionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                         Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mSentTerminal ;


//--- Default constructor
  public: cPtr_LexicalSimpleSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalSimpleSendInstructionAST (const GGS_LocatedString & in_mSentTerminal,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalSimpleSendInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRewindInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRewindInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalRewindInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalRewindInstructionAST (const class cPtr_LexicalRewindInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mLexicalTagName (void) const ;

  public: class GGS_LocatedString readProperty_mTerminalName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRewindInstructionAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                               const class GGS_LocatedString & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalRewindInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalRewindInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalRewindInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalRewindInstructionAST_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                         const class GGS_LocatedString & inOperand1,
                                                         Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mLexicalTagName ;
  public: GGS_LocatedString mProperty_mTerminalName ;


//--- Default constructor
  public: cPtr_LexicalRewindInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalRewindInstructionAST (const GGS_LocatedString & in_mLexicalTagName,
                                            const GGS_LocatedString & in_mTerminalName,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalRewindInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalWhileBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalWhileBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalWhileBranchAST_5D_ (const class GGS__5B_LexicalWhileBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalWhileBranchAST_5D_ (const DownEnumerator__5B_LexicalWhileBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalWhileBranchAST_5D_ & operator = (const DownEnumerator__5B_LexicalWhileBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalWhileBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalWhileBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalWhileBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalWhileBranchAST_5D_ (const class GGS__5B_LexicalWhileBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalWhileBranchAST_5D_ (const UpEnumerator__5B_LexicalWhileBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalWhileBranchAST_5D_ & operator = (const UpEnumerator__5B_LexicalWhileBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalWhileBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalWhileBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalWhileBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalWhileBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalWhileBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalWhileBranchAST_5D_ (const GGS__5B_LexicalWhileBranchAST_5D_ & inSource) ;
  public: GGS__5B_LexicalWhileBranchAST_5D_ & operator = (const GGS__5B_LexicalWhileBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalWhileBranchAST_5D_ ;
 friend class DownEnumerator__5B_LexicalWhileBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalWhileBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalWhileBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalWhileBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalWhileBranchAST_5D_ add_operation (const GGS__5B_LexicalWhileBranchAST_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalWhileBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalWhileBranchAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalWhileBranchAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalWhileBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalWhileBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalWhileBranchAST getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalWhileBranchAST getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalWhileBranchAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalWhileBranchAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalWhileBranchAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalWhileBranchAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalWhileBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalRepeatInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalRepeatInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalRepeatInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalRepeatInstructionAST (const class cPtr_LexicalRepeatInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LexicalInstructionAST_5D_ readProperty_mRepeatedInstructionList (void) const ;

  public: class GGS__5B_LexicalWhileBranchAST_5D_ readProperty_mLexicalWhileBranchList (void) const ;

  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalRepeatInstructionAST init_21__21__21_ (const class GGS__5B_LexicalInstructionAST_5D_ & inOperand0,
                                                                   const class GGS__5B_LexicalWhileBranchAST_5D_ & inOperand1,
                                                                   const class GGS_Location & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalRepeatInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalRepeatInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalRepeatInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalRepeatInstructionAST_init_21__21__21_ (const class GGS__5B_LexicalInstructionAST_5D_ & inOperand0,
                                                             const class GGS__5B_LexicalWhileBranchAST_5D_ & inOperand1,
                                                             const class GGS_Location & inOperand2,
                                                             Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_LexicalInstructionAST_5D_ mProperty_mRepeatedInstructionList ;
  public: GGS__5B_LexicalWhileBranchAST_5D_ mProperty_mLexicalWhileBranchList ;
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_LexicalRepeatInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalRepeatInstructionAST (const GGS__5B_LexicalInstructionAST_5D_ & in_mRepeatedInstructionList,
                                            const GGS__5B_LexicalWhileBranchAST_5D_ & in_mLexicalWhileBranchList,
                                            const GGS_Location & in_mLocation,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalRepeatInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalWarningInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalWarningInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalWarningInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalWarningInstructionAST (const class cPtr_LexicalWarningInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mWarningMessageName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalWarningInstructionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalWarningInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalWarningInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalWarningInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalWarningInstructionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                      Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mWarningMessageName ;


//--- Default constructor
  public: cPtr_LexicalWarningInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalWarningInstructionAST (const GGS_LocatedString & in_mWarningMessageName,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalWarningInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalDropInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalDropInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalDropInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalDropInstructionAST (const class cPtr_LexicalDropInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTerminalName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalDropInstructionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalDropInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalDropInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalDropInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalDropInstructionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                   Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTerminalName ;


//--- Default constructor
  public: cPtr_LexicalDropInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalDropInstructionAST (const GGS_LocatedString & in_mTerminalName,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalDropInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalErrorInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexicalErrorInstructionAST : public GGS_LexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LexicalErrorInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexicalErrorInstructionAST (const class cPtr_LexicalErrorInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mErrorMessageName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalErrorInstructionAST init_21_ (const class GGS_LocatedString & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexicalErrorInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexicalErrorInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LexicalErrorInstructionAST : public cPtr_LexicalInstructionAST {

//--------------------------------- Initializers
  public: void LexicalErrorInstructionAST_init_21_ (const class GGS_LocatedString & inOperand0,
                                                    Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_String getter_generateLexicalInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_String getter_generateSwiftInstructionCode (const class GGS_String inScannerClassName,
           const class GGS_LexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_Bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_LexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_LexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mErrorMessageName ;


//--- Default constructor
  public: cPtr_LexicalErrorInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexicalErrorInstructionAST (const GGS_LocatedString & in_mErrorMessageName,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexicalErrorInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @Location.sourceFile (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_sourceFile (const class GGS_Location & inObject,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @Location.commaSourceFile (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_commaSourceFile (const class GGS_Location & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[SemanticInstructionAST].enterInstructionListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInstructionListInSemanticContext (const class GGS__5B_SemanticInstructionAST_5D_ inObject,
                                                            class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInstructionInSemanticContext (class cPtr_SemanticInstructionAST * inObject,
                                                            class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarLabelMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_GrammarLabelMap final {

  public: DownEnumerator_GrammarLabelMap (const class GGS_GrammarLabelMap & inMap) ;

  public: ~ DownEnumerator_GrammarLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mLabelSignature (LOCATION_ARGS) const ;

  public: class GGS_GrammarLabelMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_GrammarLabelMap (const DownEnumerator_GrammarLabelMap &) = delete ;
  private: DownEnumerator_GrammarLabelMap & operator = (const DownEnumerator_GrammarLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_GrammarLabelMap final {
  public: UpEnumerator_GrammarLabelMap (const class GGS_GrammarLabelMap & inMap)  ;

  public: ~ UpEnumerator_GrammarLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterSignatureElement_5D_ current_mLabelSignature (LOCATION_ARGS) const ;
  public: class GGS_GrammarLabelMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_GrammarLabelMap (const UpEnumerator_GrammarLabelMap &) = delete ;
  private: UpEnumerator_GrammarLabelMap & operator = (const UpEnumerator_GrammarLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_GrammarLabelMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_GrammarLabelMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_GrammarLabelMap (void) ;

//--- Destructor
  public: ~ GGS_GrammarLabelMap (void) ;

//--- Handle copy
  public: GGS_GrammarLabelMap (const GGS_GrammarLabelMap & inSource) ;
  public: GGS_GrammarLabelMap & operator = (const GGS_GrammarLabelMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_GrammarLabelMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarLabelMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLabelSignatureForKey (class GGS__5B_FormalParameterSignatureElement_5D_ constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterSignatureElement_5D_ & outArgument1,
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
  public: class GGS_GrammarLabelMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_GrammarLabelMap ;
  friend class DownEnumerator_GrammarLabelMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarLabelMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_GrammarLabelMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalParameterSignatureElement_5D_ mProperty_mLabelSignature ;
  public: inline GGS__5B_FormalParameterSignatureElement_5D_ readProperty_mLabelSignature (void) const {
    return mProperty_mLabelSignature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GrammarLabelMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelSignature (const GGS__5B_FormalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelSignature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GrammarLabelMap_5F_element (const GGS_LocatedString & in_lkey,
                                          const GGS__5B_FormalParameterSignatureElement_5D_ & in_mLabelSignature) ;

//--------------------------------- Copy constructor
  public: GGS_GrammarLabelMap_5F_element (const GGS_GrammarLabelMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GrammarLabelMap_5F_element & operator = (const GGS_GrammarLabelMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarLabelMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                              const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand1,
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
// Phase 1: GrammarLabelMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_GrammarLabelMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_GrammarLabelMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_GrammarLabelMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_GrammarLabelMap_5F_element_3F_ (const GGS_GrammarLabelMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_GrammarLabelMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_GrammarLabelMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @GrammarMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_GrammarMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_GrammarLabelMap mProperty_mLabelMap ;
  public: inline GGS_GrammarLabelMap readProperty_mLabelMap (void) const {
    return mProperty_mLabelMap ;
  }

  public: GGS_Bool mProperty_mHasIndexing ;
  public: inline GGS_Bool readProperty_mHasIndexing (void) const {
    return mProperty_mHasIndexing ;
  }

  public: GGS_Bool mProperty_mHasTranslateFeature ;
  public: inline GGS_Bool readProperty_mHasTranslateFeature (void) const {
    return mProperty_mHasTranslateFeature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GrammarMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelMap (const GGS_GrammarLabelMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelMap = inValue ;
  }

  public: inline void setter_setMHasIndexing (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasIndexing = inValue ;
  }

  public: inline void setter_setMHasTranslateFeature (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasTranslateFeature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GrammarMap_5F_element (const GGS_LocatedString & in_lkey,
                                     const GGS_GrammarLabelMap & in_mLabelMap,
                                     const GGS_Bool & in_mHasIndexing,
                                     const GGS_Bool & in_mHasTranslateFeature) ;

//--------------------------------- Copy constructor
  public: GGS_GrammarMap_5F_element (const GGS_GrammarMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GrammarMap_5F_element & operator = (const GGS_GrammarMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarMap_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                 const class GGS_GrammarLabelMap & inOperand1,
                                                                 const class GGS_Bool & inOperand2,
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
// Phase 1: GrammarMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_GrammarMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_GrammarMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_GrammarMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_GrammarMap_5F_element_3F_ (const GGS_GrammarMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_GrammarMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_GrammarMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @FunctionMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_FunctionMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FunctionSignatureElement_5D_ mProperty_mFunctionSignature ;
  public: inline GGS__5B_FunctionSignatureElement_5D_ readProperty_mFunctionSignature (void) const {
    return mProperty_mFunctionSignature ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mResultType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mResultType (void) const {
    return mProperty_mResultType ;
  }

  public: GGS_Bool mProperty_mIsInternal ;
  public: inline GGS_Bool readProperty_mIsInternal (void) const {
    return mProperty_mIsInternal ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FunctionMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFunctionSignature (const GGS__5B_FunctionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFunctionSignature = inValue ;
  }

  public: inline void setter_setMResultType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResultType = inValue ;
  }

  public: inline void setter_setMIsInternal (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsInternal = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FunctionMap_5F_element (const GGS_LocatedString & in_lkey,
                                      const GGS__5B_FunctionSignatureElement_5D_ & in_mFunctionSignature,
                                      const GGS_UnifiedTypeMapEntry & in_mResultType,
                                      const GGS_Bool & in_mIsInternal) ;

//--------------------------------- Copy constructor
  public: GGS_FunctionMap_5F_element (const GGS_FunctionMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FunctionMap_5F_element & operator = (const GGS_FunctionMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionMap_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                  const class GGS__5B_FunctionSignatureElement_5D_ & inOperand1,
                                                                  const class GGS_UnifiedTypeMapEntry & inOperand2,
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
// Phase 1: FunctionMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_FunctionMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_FunctionMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FunctionMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FunctionMap_5F_element_3F_ (const GGS_FunctionMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FunctionMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FunctionMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @LexiqueComponentMapForSemanticAnalysis_element struct
//--------------------------------------------------------------------------------------------------

class GGS_LexiqueComponentMapForSemanticAnalysis_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_TerminalMap mProperty_mTerminalMap ;
  public: inline GGS_TerminalMap readProperty_mTerminalMap (void) const {
    return mProperty_mTerminalMap ;
  }

  public: GGS__5B_IndexingAST_5D_ mProperty_mIndexingListAST ;
  public: inline GGS__5B_IndexingAST_5D_ readProperty_mIndexingListAST (void) const {
    return mProperty_mIndexingListAST ;
  }

  public: GGS__5B_TerminalDeclarationAST_5D_ mProperty_mTerminalListAST ;
  public: inline GGS__5B_TerminalDeclarationAST_5D_ readProperty_mTerminalListAST (void) const {
    return mProperty_mTerminalListAST ;
  }

  public: GGS__5B_LexicalAttributeAST_5D_ mProperty_mLexicalAttributeListAST ;
  public: inline GGS__5B_LexicalAttributeAST_5D_ readProperty_mLexicalAttributeListAST (void) const {
    return mProperty_mLexicalAttributeListAST ;
  }

  public: GGS__5B_LexicalListDeclarationAST_5D_ mProperty_mLexicalListDeclarationListAST ;
  public: inline GGS__5B_LexicalListDeclarationAST_5D_ readProperty_mLexicalListDeclarationListAST (void) const {
    return mProperty_mLexicalListDeclarationListAST ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMTerminalMap (const GGS_TerminalMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalMap = inValue ;
  }

  public: inline void setter_setMIndexingListAST (const GGS__5B_IndexingAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndexingListAST = inValue ;
  }

  public: inline void setter_setMTerminalListAST (const GGS__5B_TerminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalListAST = inValue ;
  }

  public: inline void setter_setMLexicalAttributeListAST (const GGS__5B_LexicalAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalAttributeListAST = inValue ;
  }

  public: inline void setter_setMLexicalListDeclarationListAST (const GGS__5B_LexicalListDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalListDeclarationListAST = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element (const GGS_LocatedString & in_lkey,
                                                                 const GGS_TerminalMap & in_mTerminalMap,
                                                                 const GGS__5B_IndexingAST_5D_ & in_mIndexingListAST,
                                                                 const GGS__5B_TerminalDeclarationAST_5D_ & in_mTerminalListAST,
                                                                 const GGS__5B_LexicalAttributeAST_5D_ & in_mLexicalAttributeListAST,
                                                                 const GGS__5B_LexicalListDeclarationAST_5D_ & in_mLexicalListDeclarationListAST) ;

//--------------------------------- Copy constructor
  public: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & operator = (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexiqueComponentMapForSemanticAnalysis_5F_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                     const class GGS_TerminalMap & inOperand1,
                                                                                                     const class GGS__5B_IndexingAST_5D_ & inOperand2,
                                                                                                     const class GGS__5B_TerminalDeclarationAST_5D_ & inOperand3,
                                                                                                     const class GGS__5B_LexicalAttributeAST_5D_ & inOperand4,
                                                                                                     const class GGS__5B_LexicalListDeclarationAST_5D_ & inOperand5,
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
// Phase 1: LexiqueComponentMapForSemanticAnalysis_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_LexiqueComponentMapForSemanticAnalysis_5F_element unwrappedValue (void) const {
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
// Phase 1: @SyntaxComponentMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxComponentMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedString mProperty_mLexiqueName ;
  public: inline GGS_LocatedString readProperty_mLexiqueName (void) const {
    return mProperty_mLexiqueName ;
  }

  public: GGS__5B_NonterminalDeclarationAST_5D_ mProperty_mNonterminalDeclarationList ;
  public: inline GGS__5B_NonterminalDeclarationAST_5D_ readProperty_mNonterminalDeclarationList (void) const {
    return mProperty_mNonterminalDeclarationList ;
  }

  public: GGS__5B_SyntaxRuleAST_5D_ mProperty_mRuleList ;
  public: inline GGS__5B_SyntaxRuleAST_5D_ readProperty_mRuleList (void) const {
    return mProperty_mRuleList ;
  }

  public: GGS_Bool mProperty_mHasTranslateFeature ;
  public: inline GGS_Bool readProperty_mHasTranslateFeature (void) const {
    return mProperty_mHasTranslateFeature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SyntaxComponentMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexiqueName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueName = inValue ;
  }

  public: inline void setter_setMNonterminalDeclarationList (const GGS__5B_NonterminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalDeclarationList = inValue ;
  }

  public: inline void setter_setMRuleList (const GGS__5B_SyntaxRuleAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleList = inValue ;
  }

  public: inline void setter_setMHasTranslateFeature (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasTranslateFeature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SyntaxComponentMap_5F_element (const GGS_LocatedString & in_lkey,
                                             const GGS_LocatedString & in_mLexiqueName,
                                             const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                             const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                             const GGS_Bool & in_mHasTranslateFeature) ;

//--------------------------------- Copy constructor
  public: GGS_SyntaxComponentMap_5F_element (const GGS_SyntaxComponentMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SyntaxComponentMap_5F_element & operator = (const GGS_SyntaxComponentMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxComponentMap_5F_element init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                             const class GGS_LocatedString & inOperand1,
                                                                             const class GGS__5B_NonterminalDeclarationAST_5D_ & inOperand2,
                                                                             const class GGS__5B_SyntaxRuleAST_5D_ & inOperand3,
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
// Phase 1: SyntaxComponentMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxComponentMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_SyntaxComponentMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_SyntaxComponentMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_SyntaxComponentMap_5F_element_3F_ (const GGS_SyntaxComponentMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_SyntaxComponentMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_SyntaxComponentMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @GlobalConstantMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_GlobalConstantMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mType (void) const {
    return mProperty_mType ;
  }

  public: GGS_Bool mProperty_mIsPrivate ;
  public: inline GGS_Bool readProperty_mIsPrivate (void) const {
    return mProperty_mIsPrivate ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_GlobalConstantMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mType = inValue ;
  }

  public: inline void setter_setMIsPrivate (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsPrivate = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_GlobalConstantMap_5F_element (const GGS_LocatedString & in_lkey,
                                            const GGS_UnifiedTypeMapEntry & in_mType,
                                            const GGS_Bool & in_mIsPrivate) ;

//--------------------------------- Copy constructor
  public: GGS_GlobalConstantMap_5F_element (const GGS_GlobalConstantMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_GlobalConstantMap_5F_element & operator = (const GGS_GlobalConstantMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GlobalConstantMap_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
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
// Phase 1: GlobalConstantMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_GlobalConstantMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_GlobalConstantMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_GlobalConstantMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_GlobalConstantMap_5F_element_3F_ (const GGS_GlobalConstantMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_GlobalConstantMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_GlobalConstantMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @WrapperDirectoryMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_WrapperDirectoryMap final {

  public: DownEnumerator_WrapperDirectoryMap (const class GGS_WrapperDirectoryMap & inMap) ;

  public: ~ DownEnumerator_WrapperDirectoryMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_WrapperFileMap current_mRegularFileMap (LOCATION_ARGS) const ;

  public: class GGS_WrapperDirectoryMap current_mDirectoryMap (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;

  public: class GGS_WrapperDirectoryMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_WrapperDirectoryMap (const DownEnumerator_WrapperDirectoryMap &) = delete ;
  private: DownEnumerator_WrapperDirectoryMap & operator = (const DownEnumerator_WrapperDirectoryMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_WrapperDirectoryMap final {
  public: UpEnumerator_WrapperDirectoryMap (const class GGS_WrapperDirectoryMap & inMap)  ;

  public: ~ UpEnumerator_WrapperDirectoryMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_WrapperFileMap current_mRegularFileMap (LOCATION_ARGS) const ;
  public: class GGS_WrapperDirectoryMap current_mDirectoryMap (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;
  public: class GGS_WrapperDirectoryMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_WrapperDirectoryMap (const UpEnumerator_WrapperDirectoryMap &) = delete ;
  private: UpEnumerator_WrapperDirectoryMap & operator = (const UpEnumerator_WrapperDirectoryMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_WrapperDirectoryMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_WrapperDirectoryMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_WrapperDirectoryMap (void) ;

//--- Destructor
  public: ~ GGS_WrapperDirectoryMap (void) ;

//--- Handle copy
  public: GGS_WrapperDirectoryMap (const GGS_WrapperDirectoryMap & inSource) ;
  public: GGS_WrapperDirectoryMap & operator = (const GGS_WrapperDirectoryMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_WrapperDirectoryMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperDirectoryMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WrapperDirectoryMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_WrapperFileMap constinArgument1,
                                 class GGS_WrapperDirectoryMap constinArgument2,
                                 class GGS_U_33__32_ constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDirectoryMapForKey (class GGS_WrapperDirectoryMap constinArgument0,
                                              class GGS_String constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegularFileMapForKey (class GGS_WrapperFileMap constinArgument0,
                                                class GGS_String constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

  public: void setter_setMWrapperDirectoryIndexForKey (class GGS_U_33__32_ constinArgument0,
                                                       class GGS_String constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_WrapperFileMap & outArgument1,
                                 class GGS_WrapperDirectoryMap & outArgument2,
                                 class GGS_U_33__32_ & outArgument3,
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
  public: class GGS_WrapperDirectoryMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_WrapperDirectoryMap ;
  friend class DownEnumerator_WrapperDirectoryMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @WrapperFileMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_WrapperFileMap final {

  public: DownEnumerator_WrapperFileMap (const class GGS_WrapperFileMap & inMap) ;

  public: ~ DownEnumerator_WrapperFileMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_String current_mAbsoluteFilePath (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsTextFile (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mWrapperFileIndex (LOCATION_ARGS) const ;

  public: class GGS_WrapperFileMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_WrapperFileMap (const DownEnumerator_WrapperFileMap &) = delete ;
  private: DownEnumerator_WrapperFileMap & operator = (const DownEnumerator_WrapperFileMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_WrapperFileMap final {
  public: UpEnumerator_WrapperFileMap (const class GGS_WrapperFileMap & inMap)  ;

  public: ~ UpEnumerator_WrapperFileMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_String current_mAbsoluteFilePath (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsTextFile (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mWrapperFileIndex (LOCATION_ARGS) const ;
  public: class GGS_WrapperFileMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_WrapperFileMap (const UpEnumerator_WrapperFileMap &) = delete ;
  private: UpEnumerator_WrapperFileMap & operator = (const UpEnumerator_WrapperFileMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_WrapperFileMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_WrapperFileMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_WrapperFileMap (void) ;

//--- Destructor
  public: ~ GGS_WrapperFileMap (void) ;

//--- Handle copy
  public: GGS_WrapperFileMap (const GGS_WrapperFileMap & inSource) ;
  public: GGS_WrapperFileMap & operator = (const GGS_WrapperFileMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_WrapperFileMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_WrapperFileMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WrapperFileMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_String constinArgument1,
                                 class GGS_Bool constinArgument2,
                                 class GGS_U_33__32_ constinArgument3,
                                 class GGS_U_33__32_ constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMAbsoluteFilePathForKey (class GGS_String constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsTextFileForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMWrapperDirectoryIndexForKey (class GGS_U_33__32_ constinArgument0,
                                                       class GGS_String constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMWrapperFileIndexForKey (class GGS_U_33__32_ constinArgument0,
                                                  class GGS_String constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_String & outArgument1,
                                 class GGS_Bool & outArgument2,
                                 class GGS_U_33__32_ & outArgument3,
                                 class GGS_U_33__32_ & outArgument4,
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
  public: class GGS_WrapperFileMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_WrapperFileMap ;
  friend class DownEnumerator_WrapperFileMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @FilewrapperMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedString mProperty_mFilewrapperPath ;
  public: inline GGS_LocatedString readProperty_mFilewrapperPath (void) const {
    return mProperty_mFilewrapperPath ;
  }

  public: GGS__5B_LocatedString_5D_ mProperty_mFilewrapperExtensionList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mFilewrapperExtensionList (void) const {
    return mProperty_mFilewrapperExtensionList ;
  }

  public: GGS_WrapperFileMap mProperty_mFilewrapperFileMap ;
  public: inline GGS_WrapperFileMap readProperty_mFilewrapperFileMap (void) const {
    return mProperty_mFilewrapperFileMap ;
  }

  public: GGS_WrapperDirectoryMap mProperty_mFilewrapperDirectoryMap ;
  public: inline GGS_WrapperDirectoryMap readProperty_mFilewrapperDirectoryMap (void) const {
    return mProperty_mFilewrapperDirectoryMap ;
  }

  public: GGS_Bool mProperty_mIsInternal ;
  public: inline GGS_Bool readProperty_mIsInternal (void) const {
    return mProperty_mIsInternal ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FilewrapperMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFilewrapperPath (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperPath = inValue ;
  }

  public: inline void setter_setMFilewrapperExtensionList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperExtensionList = inValue ;
  }

  public: inline void setter_setMFilewrapperFileMap (const GGS_WrapperFileMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperFileMap = inValue ;
  }

  public: inline void setter_setMFilewrapperDirectoryMap (const GGS_WrapperDirectoryMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperDirectoryMap = inValue ;
  }

  public: inline void setter_setMIsInternal (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsInternal = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FilewrapperMap_5F_element (const GGS_LocatedString & in_lkey,
                                         const GGS_LocatedString & in_mFilewrapperPath,
                                         const GGS__5B_LocatedString_5D_ & in_mFilewrapperExtensionList,
                                         const GGS_WrapperFileMap & in_mFilewrapperFileMap,
                                         const GGS_WrapperDirectoryMap & in_mFilewrapperDirectoryMap,
                                         const GGS_Bool & in_mIsInternal) ;

//--------------------------------- Copy constructor
  public: GGS_FilewrapperMap_5F_element (const GGS_FilewrapperMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FilewrapperMap_5F_element & operator = (const GGS_FilewrapperMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperMap_5F_element init_21__21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                             const class GGS_LocatedString & inOperand1,
                                                                             const class GGS__5B_LocatedString_5D_ & inOperand2,
                                                                             const class GGS_WrapperFileMap & inOperand3,
                                                                             const class GGS_WrapperDirectoryMap & inOperand4,
                                                                             const class GGS_Bool & inOperand5,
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
// Phase 1: FilewrapperMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_FilewrapperMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FilewrapperMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FilewrapperMap_5F_element_3F_ (const GGS_FilewrapperMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FilewrapperMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FilewrapperMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionInitializerMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionInitializerMapForType final {

  public: DownEnumerator_ExtensionInitializerMapForType (const class GGS_ExtensionInitializerMapForType & inMap) ;

  public: ~ DownEnumerator_ExtensionInitializerMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_ExtensionInitializerMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionInitializerMapForType (const DownEnumerator_ExtensionInitializerMapForType &) = delete ;
  private: DownEnumerator_ExtensionInitializerMapForType & operator = (const DownEnumerator_ExtensionInitializerMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionInitializerMapForType final {
  public: UpEnumerator_ExtensionInitializerMapForType (const class GGS_ExtensionInitializerMapForType & inMap)  ;

  public: ~ UpEnumerator_ExtensionInitializerMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalInputParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_ExtensionInitializerMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionInitializerMapForType (const UpEnumerator_ExtensionInitializerMapForType &) = delete ;
  private: UpEnumerator_ExtensionInitializerMapForType & operator = (const UpEnumerator_ExtensionInitializerMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionInitializerMapForType_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionInitializerMapForType (void) ;

//--- Destructor
  public: ~ GGS_ExtensionInitializerMapForType (void) ;

//--- Handle copy
  public: GGS_ExtensionInitializerMapForType (const GGS_ExtensionInitializerMapForType & inSource) ;
  public: GGS_ExtensionInitializerMapForType & operator = (const GGS_ExtensionInitializerMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionInitializerMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionInitializerMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalInputParameterAST_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParameterListForKey (class GGS__5B_FormalInputParameterAST_5D_ constinArgument0,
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
  public: class GGS_ExtensionInitializerMapForType_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionInitializerMapForType ;
  friend class DownEnumerator_ExtensionInitializerMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionInitializerMapForType_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerMapForType_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_FormalInputParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionInitializerMapForType_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_FormalInputParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionInitializerMapForType_5F_element (const GGS_LocatedString & in_lkey,
                                                         const GGS__5B_FormalInputParameterAST_5D_ & in_mFormalParameterList) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionInitializerMapForType_5F_element (const GGS_ExtensionInitializerMapForType_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionInitializerMapForType_5F_element & operator = (const GGS_ExtensionInitializerMapForType_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionInitializerMapForType_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                             const class GGS__5B_FormalInputParameterAST_5D_ & inOperand1,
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
// Phase 1: ExtensionInitializerMapForType_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerMapForType_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionInitializerMapForType_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionInitializerMapForType_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionInitializerMapForType_5F_element_3F_ (const GGS_ExtensionInitializerMapForType_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionInitializerMapForType_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionInitializerMapForType_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionInitializerForBuildingContext_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerForBuildingContext_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_ExtensionInitializerMapForType mProperty_mExtensionInitializerMapForType ;
  public: inline GGS_ExtensionInitializerMapForType readProperty_mExtensionInitializerMapForType (void) const {
    return mProperty_mExtensionInitializerMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionInitializerForBuildingContext_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionInitializerMapForType (const GGS_ExtensionInitializerMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionInitializerMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionInitializerForBuildingContext_5F_element (const GGS_LocatedString & in_lkey,
                                                                 const GGS_ExtensionInitializerMapForType & in_mExtensionInitializerMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionInitializerForBuildingContext_5F_element (const GGS_ExtensionInitializerForBuildingContext_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionInitializerForBuildingContext_5F_element & operator = (const GGS_ExtensionInitializerForBuildingContext_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionInitializerForBuildingContext_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                     const class GGS_ExtensionInitializerMapForType & inOperand1,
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
// Phase 1: ExtensionInitializerForBuildingContext_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionInitializerForBuildingContext_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ (const GGS_ExtensionInitializerForBuildingContext_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionInitializerForBuildingContext_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionMethodMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionMethodMapForType final {

  public: DownEnumerator_ExtensionMethodMapForType (const class GGS_ExtensionMethodMapForType & inMap) ;

  public: ~ DownEnumerator_ExtensionMethodMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_ExtensionMethodMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionMethodMapForType (const DownEnumerator_ExtensionMethodMapForType &) = delete ;
  private: DownEnumerator_ExtensionMethodMapForType & operator = (const DownEnumerator_ExtensionMethodMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionMethodMapForType final {
  public: UpEnumerator_ExtensionMethodMapForType (const class GGS_ExtensionMethodMapForType & inMap)  ;

  public: ~ UpEnumerator_ExtensionMethodMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_ExtensionMethodMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionMethodMapForType (const UpEnumerator_ExtensionMethodMapForType &) = delete ;
  private: UpEnumerator_ExtensionMethodMapForType & operator = (const UpEnumerator_ExtensionMethodMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionMethodMapForType_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionMethodMapForType (void) ;

//--- Destructor
  public: ~ GGS_ExtensionMethodMapForType (void) ;

//--- Handle copy
  public: GGS_ExtensionMethodMapForType (const GGS_ExtensionMethodMapForType & inSource) ;
  public: GGS_ExtensionMethodMapForType & operator = (const GGS_ExtensionMethodMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionMethodMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterAST_5D_ constinArgument1,
                                 class GGS_MethodQualifier constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParameterListForKey (class GGS__5B_FormalParameterAST_5D_ constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_MethodQualifier constinArgument0,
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
  public: class GGS_ExtensionMethodMapForType_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionMethodMapForType ;
  friend class DownEnumerator_ExtensionMethodMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMethodMapForType_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForType_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_FormalParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

  public: GGS_MethodQualifier mProperty_mQualifier ;
  public: inline GGS_MethodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMethodMapForType_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_FormalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_MethodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionMethodMapForType_5F_element (const GGS_LocatedString & in_lkey,
                                                    const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList,
                                                    const GGS_MethodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionMethodMapForType_5F_element (const GGS_ExtensionMethodMapForType_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionMethodMapForType_5F_element & operator = (const GGS_ExtensionMethodMapForType_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodMapForType_5F_element init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS__5B_FormalParameterAST_5D_ & inOperand1,
                                                                            const class GGS_MethodQualifier & inOperand2,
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
// Phase 1: ExtensionMethodMapForType_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForType_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionMethodMapForType_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMethodMapForType_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionMethodMapForType_5F_element_3F_ (const GGS_ExtensionMethodMapForType_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionMethodMapForType_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionMethodMapForType_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionMethodMapForBuildingContext_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForBuildingContext_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_ExtensionMethodMapForType mProperty_mExtensionMethodMapForType ;
  public: inline GGS_ExtensionMethodMapForType readProperty_mExtensionMethodMapForType (void) const {
    return mProperty_mExtensionMethodMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMethodMapForBuildingContext_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionMethodMapForType (const GGS_ExtensionMethodMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionMethodMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionMethodMapForBuildingContext_5F_element (const GGS_LocatedString & in_lkey,
                                                               const GGS_ExtensionMethodMapForType & in_mExtensionMethodMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionMethodMapForBuildingContext_5F_element (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionMethodMapForBuildingContext_5F_element & operator = (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodMapForBuildingContext_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                   const class GGS_ExtensionMethodMapForType & inOperand1,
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
// Phase 1: ExtensionMethodMapForBuildingContext_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionMethodMapForBuildingContext_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionMethodMapForBuildingContext_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionSetterMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionSetterMapForType final {

  public: DownEnumerator_ExtensionSetterMapForType (const class GGS_ExtensionSetterMapForType & inMap) ;

  public: ~ DownEnumerator_ExtensionSetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_ExtensionSetterMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionSetterMapForType (const DownEnumerator_ExtensionSetterMapForType &) = delete ;
  private: DownEnumerator_ExtensionSetterMapForType & operator = (const DownEnumerator_ExtensionSetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionSetterMapForType final {
  public: UpEnumerator_ExtensionSetterMapForType (const class GGS_ExtensionSetterMapForType & inMap)  ;

  public: ~ UpEnumerator_ExtensionSetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_ExtensionSetterMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionSetterMapForType (const UpEnumerator_ExtensionSetterMapForType &) = delete ;
  private: UpEnumerator_ExtensionSetterMapForType & operator = (const UpEnumerator_ExtensionSetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionSetterMapForType_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionSetterMapForType (void) ;

//--- Destructor
  public: ~ GGS_ExtensionSetterMapForType (void) ;

//--- Handle copy
  public: GGS_ExtensionSetterMapForType (const GGS_ExtensionSetterMapForType & inSource) ;
  public: GGS_ExtensionSetterMapForType & operator = (const GGS_ExtensionSetterMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionSetterMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FormalParameterAST_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParameterListForKey (class GGS__5B_FormalParameterAST_5D_ constinArgument0,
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
  public: class GGS_ExtensionSetterMapForType_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionSetterMapForType ;
  friend class DownEnumerator_ExtensionSetterMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionSetterMapForType_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForType_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_FormalParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionSetterMapForType_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_FormalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionSetterMapForType_5F_element (const GGS_LocatedString & in_lkey,
                                                    const GGS__5B_FormalParameterAST_5D_ & in_mFormalParameterList) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionSetterMapForType_5F_element (const GGS_ExtensionSetterMapForType_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionSetterMapForType_5F_element & operator = (const GGS_ExtensionSetterMapForType_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterMapForType_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: ExtensionSetterMapForType_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForType_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionSetterMapForType_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionSetterMapForType_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionSetterMapForType_5F_element_3F_ (const GGS_ExtensionSetterMapForType_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionSetterMapForType_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionSetterMapForType_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionSetterMapForBuildingContext_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForBuildingContext_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_ExtensionSetterMapForType mProperty_mExtensionSetterMapForType ;
  public: inline GGS_ExtensionSetterMapForType readProperty_mExtensionSetterMapForType (void) const {
    return mProperty_mExtensionSetterMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionSetterMapForBuildingContext_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionSetterMapForType (const GGS_ExtensionSetterMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionSetterMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionSetterMapForBuildingContext_5F_element (const GGS_LocatedString & in_lkey,
                                                               const GGS_ExtensionSetterMapForType & in_mExtensionSetterMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionSetterMapForBuildingContext_5F_element (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionSetterMapForBuildingContext_5F_element & operator = (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterMapForBuildingContext_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                   const class GGS_ExtensionSetterMapForType & inOperand1,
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
// Phase 1: ExtensionSetterMapForBuildingContext_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionSetterMapForBuildingContext_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionSetterMapForBuildingContext_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionGetterMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ExtensionGetterMapForType final {

  public: DownEnumerator_ExtensionGetterMapForType (const class GGS_ExtensionGetterMapForType & inMap) ;

  public: ~ DownEnumerator_ExtensionGetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mResultTypeName (LOCATION_ARGS) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ current_mInputFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_ExtensionGetterMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ExtensionGetterMapForType (const DownEnumerator_ExtensionGetterMapForType &) = delete ;
  private: DownEnumerator_ExtensionGetterMapForType & operator = (const DownEnumerator_ExtensionGetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ExtensionGetterMapForType final {
  public: UpEnumerator_ExtensionGetterMapForType (const class GGS_ExtensionGetterMapForType & inMap)  ;

  public: ~ UpEnumerator_ExtensionGetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mResultTypeName (LOCATION_ARGS) const ;
  public: class GGS__5B_FormalInputParameterAST_5D_ current_mInputFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_MethodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_ExtensionGetterMapForType_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ExtensionGetterMapForType (const UpEnumerator_ExtensionGetterMapForType &) = delete ;
  private: UpEnumerator_ExtensionGetterMapForType & operator = (const UpEnumerator_ExtensionGetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ExtensionGetterMapForType_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ExtensionGetterMapForType (void) ;

//--- Destructor
  public: ~ GGS_ExtensionGetterMapForType (void) ;

//--- Handle copy
  public: GGS_ExtensionGetterMapForType (const GGS_ExtensionGetterMapForType & inSource) ;
  public: GGS_ExtensionGetterMapForType & operator = (const GGS_ExtensionGetterMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ExtensionGetterMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS__5B_FormalInputParameterAST_5D_ constinArgument2,
                                 class GGS_MethodQualifier constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMInputFormalParameterListForKey (class GGS__5B_FormalInputParameterAST_5D_ constinArgument0,
                                                          class GGS_String constinArgument1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_MethodQualifier constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

  public: void setter_setMResultTypeNameForKey (class GGS_LocatedString constinArgument0,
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
  public: class GGS_ExtensionGetterMapForType_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ExtensionGetterMapForType ;
  friend class DownEnumerator_ExtensionGetterMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionGetterMapForType_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForType_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_LocatedString mProperty_mResultTypeName ;
  public: inline GGS_LocatedString readProperty_mResultTypeName (void) const {
    return mProperty_mResultTypeName ;
  }

  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mInputFormalParameterList ;
  public: inline GGS__5B_FormalInputParameterAST_5D_ readProperty_mInputFormalParameterList (void) const {
    return mProperty_mInputFormalParameterList ;
  }

  public: GGS_MethodQualifier mProperty_mQualifier ;
  public: inline GGS_MethodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionGetterMapForType_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMResultTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResultTypeName = inValue ;
  }

  public: inline void setter_setMInputFormalParameterList (const GGS__5B_FormalInputParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputFormalParameterList = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_MethodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionGetterMapForType_5F_element (const GGS_LocatedString & in_lkey,
                                                    const GGS_LocatedString & in_mResultTypeName,
                                                    const GGS__5B_FormalInputParameterAST_5D_ & in_mInputFormalParameterList,
                                                    const GGS_MethodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionGetterMapForType_5F_element (const GGS_ExtensionGetterMapForType_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionGetterMapForType_5F_element & operator = (const GGS_ExtensionGetterMapForType_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterMapForType_5F_element init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                const class GGS_LocatedString & inOperand1,
                                                                                const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                                const class GGS_MethodQualifier & inOperand3,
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
// Phase 1: ExtensionGetterMapForType_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForType_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionGetterMapForType_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionGetterMapForType_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionGetterMapForType_5F_element_3F_ (const GGS_ExtensionGetterMapForType_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionGetterMapForType_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionGetterMapForType_5F_element unwrappedValue (void) const {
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
// Phase 1: @ExtensionGetterMapForBuildingContext_element struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForBuildingContext_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_ExtensionGetterMapForType mProperty_mExtensionGetterMapForType ;
  public: inline GGS_ExtensionGetterMapForType readProperty_mExtensionGetterMapForType (void) const {
    return mProperty_mExtensionGetterMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ExtensionGetterMapForBuildingContext_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionGetterMapForType (const GGS_ExtensionGetterMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionGetterMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ExtensionGetterMapForBuildingContext_5F_element (const GGS_LocatedString & in_lkey,
                                                               const GGS_ExtensionGetterMapForType & in_mExtensionGetterMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_ExtensionGetterMapForBuildingContext_5F_element (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtensionGetterMapForBuildingContext_5F_element & operator = (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterMapForBuildingContext_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                   const class GGS_ExtensionGetterMapForType & inOperand1,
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
// Phase 1: ExtensionGetterMapForBuildingContext_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_ExtensionGetterMapForBuildingContext_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_ExtensionGetterMapForBuildingContext_5F_element unwrappedValue (void) const {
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

