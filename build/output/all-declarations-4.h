#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-3.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringBlockInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringBlockInstructionAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringBlockInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringBlockInstructionAST (const class cPtr_templateStringBlockInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;

  public: class GGS_location readProperty_mLocation (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_mBlockInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringBlockInstructionAST init_21__21__21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                                         const class GGS_location & inOperand1,
                                                                         const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringBlockInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringBlockInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringBlockInstructionAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringBlockInstructionAST_init_21__21__21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                                   const class GGS_location & inOperand1,
                                                                   const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand2,
                                                                   Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;
  public: GGS_location mProperty_mLocation ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_mBlockInstructionList ;


//--- Default constructor
  public: cPtr_templateStringBlockInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringBlockInstructionAST (const GGS_semanticExpressionAST & in_mExpression,
                                                  const GGS_location & in_mLocation,
                                                  const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_mBlockInstructionList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringBlockInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringBlockInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringBlockInstructionForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringBlockInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringBlockInstructionForGeneration (const class cPtr_templateStringBlockInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionForGeneration readProperty_mExpression (void) const ;

  public: class GGS_location readProperty_mLocation (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mBlockInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringBlockInstructionForGeneration init_21__21__21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
                                                                                   const class GGS_location & inOperand1,
                                                                                   const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand2,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringBlockInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringBlockInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringBlockInstructionForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringBlockInstructionForGeneration_init_21__21__21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
                                                                             const class GGS_location & inOperand1,
                                                                             const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand2,
                                                                             Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionForGeneration mProperty_mExpression ;
  public: GGS_location mProperty_mLocation ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mBlockInstructionList ;


//--- Default constructor
  public: cPtr_templateStringBlockInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringBlockInstructionForGeneration (const GGS_semanticExpressionForGeneration & in_mExpression,
                                                            const GGS_location & in_mLocation,
                                                            const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mBlockInstructionList,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringBlockInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [templateStringForInstructionEnumeratedObjectAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ (const DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & operator = (const DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringForInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringForInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ (const UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & operator = (const UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringForInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringForInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_templateStringForInstructionEnumeratedObjectAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inSource) ;
  public: GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & operator = (const GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ ;
 friend class DownEnumerator__5B_templateStringForInstructionEnumeratedObjectAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_templateStringForInstructionEnumeratedObjectAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ add_operation (const GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inOperand,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_templateStringForInstructionEnumeratedObjectAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_templateStringForInstructionEnumeratedObjectAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_templateStringForInstructionEnumeratedObjectAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_templateStringForInstructionEnumeratedObjectAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_templateStringForInstructionEnumeratedObjectAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_templateStringForInstructionEnumeratedObjectAST getter_first (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_templateStringForInstructionEnumeratedObjectAST getter_last (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                            const class GGS_u_33__32_ & constinOperand1,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_templateStringForInstructionEnumeratedObjectAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_templateStringForInstructionEnumeratedObjectAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractTemplateStringEnumeratedCollectionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractTemplateStringEnumeratedCollectionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractTemplateStringEnumeratedCollectionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractTemplateStringEnumeratedCollectionAST (const class cPtr_abstractTemplateStringEnumeratedCollectionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractTemplateStringEnumeratedCollectionAST init (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractTemplateStringEnumeratedCollectionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringForInstructionEnumeratedObjectAST struct
//--------------------------------------------------------------------------------------------------

class GGS_templateStringForInstructionEnumeratedObjectAST final {
//--------------------------------- Properties
  public: GGS_bool mProperty_mAscending ;
  public: inline GGS_bool readProperty_mAscending (void) const {
    return mProperty_mAscending ;
  }

  public: GGS_abstractTemplateStringEnumeratedCollectionAST mProperty_mEnumeratedCollection ;
  public: inline GGS_abstractTemplateStringEnumeratedCollectionAST readProperty_mEnumeratedCollection (void) const {
    return mProperty_mEnumeratedCollection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_templateStringForInstructionEnumeratedObjectAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAscending (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAscending = inValue ;
  }

  public: inline void setter_setMEnumeratedCollection (const GGS_abstractTemplateStringEnumeratedCollectionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedCollection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_templateStringForInstructionEnumeratedObjectAST (const GGS_bool & in_mAscending,
                                                               const GGS_abstractTemplateStringEnumeratedCollectionAST & in_mEnumeratedCollection) ;

//--------------------------------- Copy constructor
  public: GGS_templateStringForInstructionEnumeratedObjectAST (const GGS_templateStringForInstructionEnumeratedObjectAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_templateStringForInstructionEnumeratedObjectAST & operator = (const GGS_templateStringForInstructionEnumeratedObjectAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringForInstructionEnumeratedObjectAST init_21__21_ (const class GGS_bool & inOperand0,
                                                                                   const class GGS_abstractTemplateStringEnumeratedCollectionAST & inOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [templateStringForInstructionEnumeratedElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ (const class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ (const DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ & operator = (const DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringForInstructionEnumeratedElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringForInstructionEnumeratedElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ (const class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ (const UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ & operator = (const UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringForInstructionEnumeratedElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringForInstructionEnumeratedElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_templateStringForInstructionEnumeratedElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ (const GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inSource) ;
  public: GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & operator = (const GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ ;
 friend class DownEnumerator__5B_templateStringForInstructionEnumeratedElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_templateStringForInstructionEnumeratedElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ add_operation (const GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inOperand,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_templateStringForInstructionEnumeratedElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_templateStringForInstructionEnumeratedElementAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_templateStringForInstructionEnumeratedElementAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_templateStringForInstructionEnumeratedElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_templateStringForInstructionEnumeratedElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_templateStringForInstructionEnumeratedElementAST getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_templateStringForInstructionEnumeratedElementAST getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                             const class GGS_u_33__32_ & constinOperand1,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_templateStringForInstructionEnumeratedElementAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_templateStringForInstructionEnumeratedElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringForInstructionEnumeratedElementAST struct
//--------------------------------------------------------------------------------------------------

class GGS_templateStringForInstructionEnumeratedElementAST final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_mOptionalTypeName ;
  public: inline GGS_lstring readProperty_mOptionalTypeName (void) const {
    return mProperty_mOptionalTypeName ;
  }

  public: GGS_bool mProperty_mDeclaredAsUnused ;
  public: inline GGS_bool readProperty_mDeclaredAsUnused (void) const {
    return mProperty_mDeclaredAsUnused ;
  }

  public: GGS_lstring mProperty_mOptionalConstantName ;
  public: inline GGS_lstring readProperty_mOptionalConstantName (void) const {
    return mProperty_mOptionalConstantName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_templateStringForInstructionEnumeratedElementAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMOptionalTypeName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOptionalTypeName = inValue ;
  }

  public: inline void setter_setMDeclaredAsUnused (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDeclaredAsUnused = inValue ;
  }

  public: inline void setter_setMOptionalConstantName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOptionalConstantName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_templateStringForInstructionEnumeratedElementAST (const GGS_lstring & in_mOptionalTypeName,
                                                                const GGS_bool & in_mDeclaredAsUnused,
                                                                const GGS_lstring & in_mOptionalConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_templateStringForInstructionEnumeratedElementAST (const GGS_templateStringForInstructionEnumeratedElementAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_templateStringForInstructionEnumeratedElementAST & operator = (const GGS_templateStringForInstructionEnumeratedElementAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringForInstructionEnumeratedElementAST init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                        const class GGS_bool & inOperand1,
                                                                                        const class GGS_lstring & inOperand2,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @abstractTemplateStringEnumeratedCollectionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_abstractTemplateStringEnumeratedCollectionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void abstractTemplateStringEnumeratedCollectionAST_init (Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_localConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_string & arg_outEnumeratorCppName,
           class GGS_semanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_abstractTemplateStringEnumeratedCollectionAST (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractTemplateStringEnumeratedCollectionAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeEnumeration (class cPtr_abstractTemplateStringEnumeratedCollectionAST * inObject,
                                             const class GGS_lstring constin_inUsefulnessCallerEntityName,
                                             class GGS_usefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                             const class GGS_analysisContext constin_inAnalysisContext,
                                             class GGS_unifiedTypeMap & io_ioTypeMap,
                                             class GGS_localVarManager & io_ioVariableMap,
                                             class GGS__5B_localConstant_5D_ & io_ioLocalConstantListForDoBranch,
                                             class GGS_string & out_outEnumeratorCppName,
                                             class GGS_semanticExpressionForGeneration & out_outEnumerationExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringEnumeratedCollectionVarInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringEnumeratedCollectionVarInExpAST : public GGS_abstractTemplateStringEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringEnumeratedCollectionVarInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringEnumeratedCollectionVarInExpAST (const class cPtr_templateStringEnumeratedCollectionVarInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mEnumerationOptionalTypeName (void) const ;

  public: class GGS_lstring readProperty_mEnumerationVariable (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringEnumeratedCollectionVarInExpAST init_21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                         const class GGS_lstring & inOperand1,
                                                                                         const class GGS_semanticExpressionAST & inOperand2,
                                                                                         const class GGS_location & inOperand3,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringEnumeratedCollectionVarInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringEnumeratedCollectionVarInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringEnumeratedCollectionVarInExpAST : public cPtr_abstractTemplateStringEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void templateStringEnumeratedCollectionVarInExpAST_init_21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                   const class GGS_lstring & inOperand1,
                                                                                   const class GGS_semanticExpressionAST & inOperand2,
                                                                                   const class GGS_location & inOperand3,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_localConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_string & arg_outEnumeratorCppName,
           class GGS_semanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mEnumerationOptionalTypeName ;
  public: GGS_lstring mProperty_mEnumerationVariable ;
  public: GGS_semanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_templateStringEnumeratedCollectionVarInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringEnumeratedCollectionVarInExpAST (const GGS_lstring & in_mEnumerationOptionalTypeName,
                                                              const GGS_lstring & in_mEnumerationVariable,
                                                              const GGS_semanticExpressionAST & in_mEnumeratedExpression,
                                                              const GGS_location & in_mEndOfEnumerationExpression,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringEnumeratedCollectionVarInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringEnumeratedCollectionCstListInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringEnumeratedCollectionCstListInExpAST : public GGS_abstractTemplateStringEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringEnumeratedCollectionCstListInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringEnumeratedCollectionCstListInExpAST (const class cPtr_templateStringEnumeratedCollectionCstListInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ readProperty_mElementList (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringEnumeratedCollectionCstListInExpAST init_21__21__21_ (const class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inOperand0,
                                                                                         const class GGS_semanticExpressionAST & inOperand1,
                                                                                         const class GGS_location & inOperand2,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringEnumeratedCollectionCstListInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringEnumeratedCollectionCstListInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringEnumeratedCollectionCstListInExpAST : public cPtr_abstractTemplateStringEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void templateStringEnumeratedCollectionCstListInExpAST_init_21__21__21_ (const class GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & inOperand0,
                                                                                   const class GGS_semanticExpressionAST & inOperand1,
                                                                                   const class GGS_location & inOperand2,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_localConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_string & arg_outEnumeratorCppName,
           class GGS_semanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ mProperty_mElementList ;
  public: GGS_semanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_templateStringEnumeratedCollectionCstListInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringEnumeratedCollectionCstListInExpAST (const GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & in_mElementList,
                                                                  const GGS_semanticExpressionAST & in_mEnumeratedExpression,
                                                                  const GGS_location & in_mEndOfEnumerationExpression,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringEnumeratedCollectionCstListInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [templateStringForInstructionEnumeratedObjectForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ (const DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringForInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ (const UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringForInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_templateStringForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;
  public: GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ ;
 friend class DownEnumerator__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_templateStringForInstructionEnumeratedObjectForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ add_operation (const GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_templateStringForInstructionEnumeratedObjectForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_templateStringForInstructionEnumeratedObjectForGeneration constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_templateStringForInstructionEnumeratedObjectForGeneration & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_templateStringForInstructionEnumeratedObjectForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_templateStringForInstructionEnumeratedObjectForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_templateStringForInstructionEnumeratedObjectForGeneration getter_first (Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_templateStringForInstructionEnumeratedObjectForGeneration getter_last (Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                                      const class GGS_u_33__32_ & constinOperand1,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_templateStringForInstructionEnumeratedObjectForGeneration readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_templateStringForInstructionEnumeratedObjectForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringForInstructionEnumeratedObjectForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_templateStringForInstructionEnumeratedObjectForGeneration final {
//--------------------------------- Properties
  public: GGS_string mProperty_mEnumerationOrder ;
  public: inline GGS_string readProperty_mEnumerationOrder (void) const {
    return mProperty_mEnumerationOrder ;
  }

  public: GGS_semanticExpressionForGeneration mProperty_mEnumeratedExpression ;
  public: inline GGS_semanticExpressionForGeneration readProperty_mEnumeratedExpression (void) const {
    return mProperty_mEnumeratedExpression ;
  }

  public: GGS_string mProperty_mEnumeratorCppName ;
  public: inline GGS_string readProperty_mEnumeratorCppName (void) const {
    return mProperty_mEnumeratorCppName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_templateStringForInstructionEnumeratedObjectForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMEnumerationOrder (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumerationOrder = inValue ;
  }

  public: inline void setter_setMEnumeratedExpression (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedExpression = inValue ;
  }

  public: inline void setter_setMEnumeratorCppName (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratorCppName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_templateStringForInstructionEnumeratedObjectForGeneration (const GGS_string & in_mEnumerationOrder,
                                                                         const GGS_semanticExpressionForGeneration & in_mEnumeratedExpression,
                                                                         const GGS_string & in_mEnumeratorCppName) ;

//--------------------------------- Copy constructor
  public: GGS_templateStringForInstructionEnumeratedObjectForGeneration (const GGS_templateStringForInstructionEnumeratedObjectForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_templateStringForInstructionEnumeratedObjectForGeneration & operator = (const GGS_templateStringForInstructionEnumeratedObjectForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringForInstructionEnumeratedObjectForGeneration init_21__21__21_ (const class GGS_string & inOperand0,
                                                                                                 const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                                                 const class GGS_string & inOperand2,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringForInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringForInstructionAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringForInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringForInstructionAST (const class cPtr_templateStringForInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_lstring readProperty_mIndexVariableName (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mWhileExpression (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_while_5F_expression (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_before_5F_branch (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_between_5F_branch (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_do_5F_branch (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_mAfterInstructionList (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_after_5F_branch (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_foreach_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringForInstructionAST init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                                                   const class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inOperand1,
                                                                                                                   const class GGS_lstring & inOperand2,
                                                                                                                   const class GGS_semanticExpressionAST & inOperand3,
                                                                                                                   const class GGS_location & inOperand4,
                                                                                                                   const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand5,
                                                                                                                   const class GGS_location & inOperand6,
                                                                                                                   const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand7,
                                                                                                                   const class GGS_location & inOperand8,
                                                                                                                   const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand9,
                                                                                                                   const class GGS_location & inOperand10,
                                                                                                                   const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand11,
                                                                                                                   const class GGS_location & inOperand12,
                                                                                                                   const class GGS_location & inOperand13,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringForInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringForInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringForInstructionAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                                             const class GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & inOperand1,
                                                                                                             const class GGS_lstring & inOperand2,
                                                                                                             const class GGS_semanticExpressionAST & inOperand3,
                                                                                                             const class GGS_location & inOperand4,
                                                                                                             const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand5,
                                                                                                             const class GGS_location & inOperand6,
                                                                                                             const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand7,
                                                                                                             const class GGS_location & inOperand8,
                                                                                                             const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand9,
                                                                                                             const class GGS_location & inOperand10,
                                                                                                             const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand11,
                                                                                                             const class GGS_location & inOperand12,
                                                                                                             const class GGS_location & inOperand13,
                                                                                                             Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_location mProperty_mInstructionLocation ;
  public: GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_lstring mProperty_mIndexVariableName ;
  public: GGS_semanticExpressionAST mProperty_mWhileExpression ;
  public: GGS_location mProperty_mEndOf_5F_while_5F_expression ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_mBeforeInstructionList ;
  public: GGS_location mProperty_mEndOf_5F_before_5F_branch ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_mBetweenInstructionList ;
  public: GGS_location mProperty_mEndOf_5F_between_5F_branch ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_mDoInstructionList ;
  public: GGS_location mProperty_mEndOf_5F_do_5F_branch ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_mAfterInstructionList ;
  public: GGS_location mProperty_mEndOf_5F_after_5F_branch ;
  public: GGS_location mProperty_mEndOf_5F_foreach_5F_instruction ;


//--- Default constructor
  public: cPtr_templateStringForInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringForInstructionAST (const GGS_location & in_mInstructionLocation,
                                                const GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ & in_mEnumeratedObjectList,
                                                const GGS_lstring & in_mIndexVariableName,
                                                const GGS_semanticExpressionAST & in_mWhileExpression,
                                                const GGS_location & in_mEndOf_5F_while_5F_expression,
                                                const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_mBeforeInstructionList,
                                                const GGS_location & in_mEndOf_5F_before_5F_branch,
                                                const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_mBetweenInstructionList,
                                                const GGS_location & in_mEndOf_5F_between_5F_branch,
                                                const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_mDoInstructionList,
                                                const GGS_location & in_mEndOf_5F_do_5F_branch,
                                                const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_mAfterInstructionList,
                                                const GGS_location & in_mEndOf_5F_after_5F_branch,
                                                const GGS_location & in_mEndOf_5F_foreach_5F_instruction,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringForInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringForInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringForInstructionForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringForInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringForInstructionForGeneration (const class cPtr_templateStringForInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_string readProperty_mIndexVariableCppName (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mWhileExpression (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mAfterInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringForInstructionForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                                     const class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                                     const class GGS_string & inOperand2,
                                                                                                     const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                     const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand4,
                                                                                                     const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand5,
                                                                                                     const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand6,
                                                                                                     const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand7,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringForInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringForInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringForInstructionForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                               const class GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                               const class GGS_string & inOperand2,
                                                                                               const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                               const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand4,
                                                                                               const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand5,
                                                                                               const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand6,
                                                                                               const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand7,
                                                                                               Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_location mProperty_mInstructionLocation ;
  public: GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_string mProperty_mIndexVariableCppName ;
  public: GGS_semanticExpressionForGeneration mProperty_mWhileExpression ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mBeforeInstructionList ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mBetweenInstructionList ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mDoInstructionList ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mAfterInstructionList ;


//--- Default constructor
  public: cPtr_templateStringForInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringForInstructionForGeneration (const GGS_location & in_mInstructionLocation,
                                                          const GGS__5B_templateStringForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                                          const GGS_string & in_mIndexVariableCppName,
                                                          const GGS_semanticExpressionForGeneration & in_mWhileExpression,
                                                          const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                                          const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                                          const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mDoInstructionList,
                                                          const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringForInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [templateStringInstructionSwitchBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ (const class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ (const DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ & operator = (const DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringInstructionSwitchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringInstructionSwitchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ (const class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ (const UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ & operator = (const UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringInstructionSwitchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringInstructionSwitchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_templateStringInstructionSwitchBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_templateStringInstructionSwitchBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_templateStringInstructionSwitchBranchAST_5D_ (const GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inSource) ;
  public: GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & operator = (const GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ ;
 friend class DownEnumerator__5B_templateStringInstructionSwitchBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_templateStringInstructionSwitchBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_templateStringInstructionSwitchBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_templateStringInstructionSwitchBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_templateStringInstructionSwitchBranchAST_5D_ add_operation (const GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inOperand,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_templateStringInstructionSwitchBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_templateStringInstructionSwitchBranchAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_templateStringInstructionSwitchBranchAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_templateStringInstructionSwitchBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_templateStringInstructionSwitchBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_templateStringInstructionSwitchBranchAST getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_templateStringInstructionSwitchBranchAST getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                     const class GGS_u_33__32_ & constinOperand1,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_templateStringInstructionSwitchBranchAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_templateStringInstructionSwitchBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionSwitchBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionSwitchBranchAST final {
//--------------------------------- Properties
  public: GGS__5B_lstring_5D_ mProperty_constantList ;
  public: inline GGS__5B_lstring_5D_ readProperty_constantList (void) const {
    return mProperty_constantList ;
  }

  public: GGS__5B_switchExtractedValuesAST_5D_ mProperty_associatedValuesExtraction ;
  public: inline GGS__5B_switchExtractedValuesAST_5D_ readProperty_associatedValuesExtraction (void) const {
    return mProperty_associatedValuesExtraction ;
  }

  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_instructionList ;
  public: inline GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_instructionList (void) const {
    return mProperty_instructionList ;
  }

  public: GGS_location mProperty_endOfBranch ;
  public: inline GGS_location readProperty_endOfBranch (void) const {
    return mProperty_endOfBranch ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_templateStringInstructionSwitchBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setConstantList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_constantList = inValue ;
  }

  public: inline void setter_setAssociatedValuesExtraction (const GGS__5B_switchExtractedValuesAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_associatedValuesExtraction = inValue ;
  }

  public: inline void setter_setInstructionList (const GGS__5B_templateStringAbstractInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_instructionList = inValue ;
  }

  public: inline void setter_setEndOfBranch (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_endOfBranch = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_templateStringInstructionSwitchBranchAST (const GGS__5B_lstring_5D_ & in_constantList,
                                                        const GGS__5B_switchExtractedValuesAST_5D_ & in_associatedValuesExtraction,
                                                        const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_instructionList,
                                                        const GGS_location & in_endOfBranch) ;

//--------------------------------- Copy constructor
  public: GGS_templateStringInstructionSwitchBranchAST (const GGS_templateStringInstructionSwitchBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_templateStringInstructionSwitchBranchAST & operator = (const GGS_templateStringInstructionSwitchBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionSwitchBranchAST init_21__21__21__21_ (const class GGS__5B_lstring_5D_ & inOperand0,
                                                                                    const class GGS__5B_switchExtractedValuesAST_5D_ & inOperand1,
                                                                                    const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand2,
                                                                                    const class GGS_location & inOperand3,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [templateStringInstructionSwitchBranchForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ (const class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ (const DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & operator = (const DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringInstructionSwitchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringInstructionSwitchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ (const class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ (const UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & operator = (const UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_templateStringInstructionSwitchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_templateStringInstructionSwitchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_templateStringInstructionSwitchBranchForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ (const GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inSource) ;
  public: GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & operator = (const GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ ;
 friend class DownEnumerator__5B_templateStringInstructionSwitchBranchForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_templateStringInstructionSwitchBranchForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ add_operation (const GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inOperand,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_templateStringInstructionSwitchBranchForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_templateStringInstructionSwitchBranchForGeneration constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_templateStringInstructionSwitchBranchForGeneration & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_templateStringInstructionSwitchBranchForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_templateStringInstructionSwitchBranchForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_templateStringInstructionSwitchBranchForGeneration getter_first (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_templateStringInstructionSwitchBranchForGeneration getter_last (Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                               const class GGS_u_33__32_ & constinOperand1,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_templateStringInstructionSwitchBranchForGeneration readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_templateStringInstructionSwitchBranchForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionSwitchBranchForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionSwitchBranchForGeneration final {
//--------------------------------- Properties
  public: GGS__5B_lstring_5D_ mProperty_mConstantList ;
  public: inline GGS__5B_lstring_5D_ readProperty_mConstantList (void) const {
    return mProperty_mConstantList ;
  }

  public: GGS__5B_extractedAssociatedValueForGeneration_5D_ mProperty_mExtractedAssociatedValuesForGeneration ;
  public: inline GGS__5B_extractedAssociatedValueForGeneration_5D_ readProperty_mExtractedAssociatedValuesForGeneration (void) const {
    return mProperty_mExtractedAssociatedValuesForGeneration ;
  }

  public: GGS_u_33__32_ mProperty_mEndOfBranchLocationIndex ;
  public: inline GGS_u_33__32_ readProperty_mEndOfBranchLocationIndex (void) const {
    return mProperty_mEndOfBranchLocationIndex ;
  }

  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mInstructionList ;
  public: inline GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mInstructionList (void) const {
    return mProperty_mInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_templateStringInstructionSwitchBranchForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMConstantList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mConstantList = inValue ;
  }

  public: inline void setter_setMExtractedAssociatedValuesForGeneration (const GGS__5B_extractedAssociatedValueForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtractedAssociatedValuesForGeneration = inValue ;
  }

  public: inline void setter_setMEndOfBranchLocationIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBranchLocationIndex = inValue ;
  }

  public: inline void setter_setMInstructionList (const GGS__5B_templateStringInstructionForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_templateStringInstructionSwitchBranchForGeneration (const GGS__5B_lstring_5D_ & in_mConstantList,
                                                                  const GGS__5B_extractedAssociatedValueForGeneration_5D_ & in_mExtractedAssociatedValuesForGeneration,
                                                                  const GGS_u_33__32_ & in_mEndOfBranchLocationIndex,
                                                                  const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_templateStringInstructionSwitchBranchForGeneration (const GGS_templateStringInstructionSwitchBranchForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_templateStringInstructionSwitchBranchForGeneration & operator = (const GGS_templateStringInstructionSwitchBranchForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionSwitchBranchForGeneration init_21__21__21__21_ (const class GGS__5B_lstring_5D_ & inOperand0,
                                                                                              const class GGS__5B_extractedAssociatedValueForGeneration_5D_ & inOperand1,
                                                                                              const class GGS_u_33__32_ & inOperand2,
                                                                                              const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand3,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @associatedValueDescriptor struct
//--------------------------------------------------------------------------------------------------

class GGS_associatedValueDescriptor final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_type ;
  public: inline GGS_unifiedTypeMapEntry readProperty_type (void) const {
    return mProperty_type ;
  }

  public: GGS_string mProperty_name ;
  public: inline GGS_string readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_associatedValueDescriptor (void) ;

//--------------------------------- Property setters
  public: inline void setter_setType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_type = inValue ;
  }

  public: inline void setter_setName (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_associatedValueDescriptor (const GGS_unifiedTypeMapEntry & in_type,
                                         const GGS_string & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_associatedValueDescriptor (const GGS_associatedValueDescriptor & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_associatedValueDescriptor & operator = (const GGS_associatedValueDescriptor & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_associatedValueDescriptor init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                             const class GGS_string & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_associatedValueDescriptor & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionSwitchAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionSwitchAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringInstructionSwitchAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringInstructionSwitchAST (const class cPtr_templateStringInstructionSwitchAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mSwitchExpression (void) const ;

  public: class GGS_location readProperty_switchExpressionEndLocation (void) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ readProperty_templateInstructionSwitchBranchList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionSwitchAST init_21__21__21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                                          const class GGS_location & inOperand1,
                                                                          const class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inOperand2,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringInstructionSwitchAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringInstructionSwitchAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringInstructionSwitchAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringInstructionSwitchAST_init_21__21__21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                                    const class GGS_location & inOperand1,
                                                                    const class GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & inOperand2,
                                                                    Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mSwitchExpression ;
  public: GGS_location mProperty_switchExpressionEndLocation ;
  public: GGS__5B_templateStringInstructionSwitchBranchAST_5D_ mProperty_templateInstructionSwitchBranchList ;


//--- Default constructor
  public: cPtr_templateStringInstructionSwitchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringInstructionSwitchAST (const GGS_semanticExpressionAST & in_mSwitchExpression,
                                                   const GGS_location & in_switchExpressionEndLocation,
                                                   const GGS__5B_templateStringInstructionSwitchBranchAST_5D_ & in_templateInstructionSwitchBranchList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringInstructionSwitchAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionSwitchForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionSwitchForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringInstructionSwitchForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringInstructionSwitchForGeneration (const class cPtr_templateStringInstructionSwitchForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_enumType (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSwitchExpression (void) const ;

  public: class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ readProperty_templateInstructionSwitchBranchList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionSwitchForGeneration init_21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                    const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                                    const class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inOperand2,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringInstructionSwitchForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringInstructionSwitchForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringInstructionSwitchForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringInstructionSwitchForGeneration_init_21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                              const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                              const class GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & inOperand2,
                                                                              Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_enumType ;
  public: GGS_semanticExpressionForGeneration mProperty_mSwitchExpression ;
  public: GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ mProperty_templateInstructionSwitchBranchList ;


//--- Default constructor
  public: cPtr_templateStringInstructionSwitchForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringInstructionSwitchForGeneration (const GGS_unifiedTypeMapEntry & in_enumType,
                                                             const GGS_semanticExpressionForGeneration & in_mSwitchExpression,
                                                             const GGS__5B_templateStringInstructionSwitchBranchForGeneration_5D_ & in_templateInstructionSwitchBranchList,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringInstructionSwitchForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateEmitExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateEmitExpressionAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateEmitExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateEmitExpressionAST (const class cPtr_templateEmitExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionAST readProperty_mExpression (void) const ;

  public: class GGS_location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateEmitExpressionAST init_21__21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                             const class GGS_location & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateEmitExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateEmitExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateEmitExpressionAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateEmitExpressionAST_init_21__21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                       const class GGS_location & inOperand1,
                                                       Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionAST mProperty_mExpression ;
  public: GGS_location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_templateEmitExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateEmitExpressionAST (const GGS_semanticExpressionAST & in_mExpression,
                                          const GGS_location & in_mLocation,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateEmitExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateEmitExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateEmitExpressionForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateEmitExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateEmitExpressionForGeneration (const class cPtr_templateEmitExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_semanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateEmitExpressionForGeneration init_21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateEmitExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateEmitExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateEmitExpressionForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateEmitExpressionForGeneration_init_21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
                                                             Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_semanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_templateEmitExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateEmitExpressionForGeneration (const GGS_semanticExpressionForGeneration & in_mExpression,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateEmitExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringExpressionAST : public GGS_semanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringExpressionAST (const class cPtr_templateStringExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mOpeningString (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_lstring readProperty_mClosingString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringExpressionAST init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                   const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand1,
                                                                   const class GGS_lstring & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringExpressionAST : public cPtr_semanticExpressionAST {

//--------------------------------- Initializers
  public: void templateStringExpressionAST_init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                             const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand1,
                                                             const class GGS_lstring & inOperand2,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_unifiedTypeMapEntry arg_inType,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS_semanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mOpeningString ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_mInstructionList ;
  public: GGS_lstring mProperty_mClosingString ;


//--- Default constructor
  public: cPtr_templateStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringExpressionAST (const GGS_lstring & in_mOpeningString,
                                            const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_mInstructionList,
                                            const GGS_lstring & in_mClosingString,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringExpressionForGeneration : public GGS_semanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringExpressionForGeneration (const class cPtr_templateStringExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_string readProperty_mOpeningString (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_string readProperty_mClosingString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringExpressionForGeneration init_21__21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                     const class GGS_location & inOperand1,
                                                                                     const class GGS_string & inOperand2,
                                                                                     const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand3,
                                                                                     const class GGS_string & inOperand4,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringExpressionForGeneration : public cPtr_semanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void templateStringExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_location & inOperand1,
                                                                               const class GGS_string & inOperand2,
                                                                               const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand3,
                                                                               const class GGS_string & inOperand4,
                                                                               Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_string & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_string mProperty_mOpeningString ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_mInstructionList ;
  public: GGS_string mProperty_mClosingString ;


//--- Default constructor
  public: cPtr_templateStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringExpressionForGeneration (const GGS_unifiedTypeMapEntry & in_mResultType,
                                                      const GGS_location & in_mLocation,
                                                      const GGS_string & in_mOpeningString,
                                                      const GGS__5B_templateStringInstructionForGeneration_5D_ & in_mInstructionList,
                                                      const GGS_string & in_mClosingString,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @templateStringAbstractInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterExpressionInSemanticContext (class cPtr_templateStringAbstractInstructionAST * inObject,
                                                           class GGS_unifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @templateStringAbstractInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_templateInstructionAnalysis (class cPtr_templateStringAbstractInstructionAST * inObject,
                                                      const class GGS_lstring constin_inUsefulnessCallerEntityName,
                                                      class GGS_usefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                      const class GGS_analysisContext constin_inAnalysisContext,
                                                      class GGS_unifiedTypeMap & io_ioTypeMap,
                                                      class GGS_localVarManager & io_ioVariableMap,
                                                      class GGS__5B_templateStringInstructionForGeneration_5D_ & io_ioInstructionList,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @templateStringInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_templateCodeGeneration (class cPtr_templateStringInstructionForGeneration * inObject,
                                                 const class GGS_string constin_inTargetVarCppName,
                                                 const class GGS_string constin_inColumnVarCppName,
                                                 class GGS_string & io_ioGeneratedCode,
                                                 class GGS_StringSet & io_ioInclusionSet,
                                                 class GGS_u_33__32_ & io__5F_ioTemporaryVariableIndex,
                                                 class GGS_StringSet & io__5F_ioUnusedVariableCppNameSet,
                                                 class GGS_bool & io__5F_ioUseColumnMarker,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[templateStringInstructionForGeneration].generateTemplateCode
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateTemplateCode (const class GGS__5B_templateStringInstructionForGeneration_5D_ inObject,
                                           const class GGS_string constin_inTargetVarCppName,
                                           const class GGS_string constin_inColumnVarCppName,
                                           class GGS_string & io_ioGeneratedCode,
                                           class GGS_StringSet & io_ioInclusionSet,
                                           class GGS_u_33__32_ & io_ioTemporaryVariableIndex,
                                           class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                           class GGS_bool & io_ioUseColumnMarker,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionAcquireColumnAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionAcquireColumnAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringInstructionAcquireColumnAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringInstructionAcquireColumnAST (const class cPtr_templateStringInstructionAcquireColumnAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionAcquireColumnAST init (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringInstructionAcquireColumnAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringInstructionAcquireColumnAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringInstructionAcquireColumnAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringInstructionAcquireColumnAST_init (Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_templateStringInstructionAcquireColumnAST (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringInstructionAcquireColumnAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionAcquireColumnForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionAcquireColumnForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringInstructionAcquireColumnForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringInstructionAcquireColumnForGeneration (const class cPtr_templateStringInstructionAcquireColumnForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionAcquireColumnForGeneration init (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringInstructionAcquireColumnForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringInstructionAcquireColumnForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringInstructionAcquireColumnForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringInstructionAcquireColumnForGeneration_init (Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_templateStringInstructionAcquireColumnForGeneration (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringInstructionAcquireColumnForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionApplyColumnAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionApplyColumnAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringInstructionApplyColumnAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringInstructionApplyColumnAST (const class cPtr_templateStringInstructionApplyColumnAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionApplyColumnAST init (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringInstructionApplyColumnAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringInstructionApplyColumnAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringInstructionApplyColumnAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringInstructionApplyColumnAST_init (Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_templateStringInstructionApplyColumnAST (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringInstructionApplyColumnAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringInstructionApplyColumnForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringInstructionApplyColumnForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringInstructionApplyColumnForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringInstructionApplyColumnForGeneration (const class cPtr_templateStringInstructionApplyColumnForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringInstructionApplyColumnForGeneration init (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringInstructionApplyColumnForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringInstructionApplyColumnForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringInstructionApplyColumnForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringInstructionApplyColumnForGeneration_init (Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_templateStringInstructionApplyColumnForGeneration (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringInstructionApplyColumnForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringIfInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringIfInstructionAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringIfInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringIfInstructionAST (const class cPtr_templateStringIfInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_then_5F_branch (void) const ;

  public: class GGS__5B_templateStringAbstractInstructionAST_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;

  public: class GGS_location readProperty_mEndOf_5F_if_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringIfInstructionAST init_21__21__21__21__21_ (const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand0,
                                                                              const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand1,
                                                                              const class GGS_location & inOperand2,
                                                                              const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand3,
                                                                              const class GGS_location & inOperand4,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringIfInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringIfInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringIfInstructionAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringIfInstructionAST_init_21__21__21__21__21_ (const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand0,
                                                                        const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand1,
                                                                        const class GGS_location & inOperand2,
                                                                        const class GGS__5B_templateStringAbstractInstructionAST_5D_ & inOperand3,
                                                                        const class GGS_location & inOperand4,
                                                                        Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ mProperty_mExpressions ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS_location mProperty_mEndOf_5F_then_5F_branch ;
  public: GGS__5B_templateStringAbstractInstructionAST_5D_ mProperty_m_5F_else_5F_instructionList ;
  public: GGS_location mProperty_mEndOf_5F_if_5F_instruction ;


//--- Default constructor
  public: cPtr_templateStringIfInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringIfInstructionAST (const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                               const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                               const GGS_location & in_mEndOf_5F_then_5F_branch,
                                               const GGS__5B_templateStringAbstractInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                               const GGS_location & in_mEndOf_5F_if_5F_instruction,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringIfInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringIfInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringIfInstructionForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringIfInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringIfInstructionForGeneration (const class cPtr_templateStringIfInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS__5B_templateStringInstructionForGeneration_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringIfInstructionForGeneration init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                                    const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                                    const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand2,
                                                                                    const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand3,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringIfInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringIfInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringIfInstructionForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringIfInstructionForGeneration_init_21__21__21__21_ (const class GGS_location & inOperand0,
                                                                              const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                              const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand2,
                                                                              const class GGS__5B_templateStringInstructionForGeneration_5D_ & inOperand3,
                                                                              Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_location mProperty_mInstructionLocation ;
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ mProperty_mExpressions ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS__5B_templateStringInstructionForGeneration_5D_ mProperty_m_5F_else_5F_instructionList ;


//--- Default constructor
  public: cPtr_templateStringIfInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringIfInstructionForGeneration (const GGS_location & in_mInstructionLocation,
                                                         const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                                         const GGS__5B_templateStringInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                                         const GGS__5B_templateStringInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringIfInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringEmitStringAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringEmitStringAST : public GGS_templateStringAbstractInstructionAST {
//--------------------------------- Default constructor
  public: GGS_templateStringEmitStringAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringEmitStringAST (const class cPtr_templateStringEmitStringAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringEmitStringAST init_21_ (const class GGS_lstring & inOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringEmitStringAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringEmitStringAST class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringEmitStringAST : public cPtr_templateStringAbstractInstructionAST {

//--------------------------------- Initializers
  public: void templateStringEmitStringAST_init_21_ (const class GGS_lstring & inOperand0,
                                                     Compiler * inCompiler) ;


//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc templateInstructionAnalysis
  public: virtual void method_templateInstructionAnalysis (const class GGS_lstring arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_templateStringInstructionForGeneration_5D_ & arg_ioInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mString ;


//--- Default constructor
  public: cPtr_templateStringEmitStringAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringEmitStringAST (const GGS_lstring & in_mString,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringEmitStringAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @templateStringEmitStringForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_templateStringEmitStringForGeneration : public GGS_templateStringInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_templateStringEmitStringForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_templateStringEmitStringForGeneration (const class cPtr_templateStringEmitStringForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_string readProperty_mString (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_templateStringEmitStringForGeneration init_21_ (const class GGS_string & inOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_templateStringEmitStringForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @templateStringEmitStringForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_templateStringEmitStringForGeneration : public cPtr_templateStringInstructionForGeneration {

//--------------------------------- Initializers
  public: void templateStringEmitStringForGeneration_init_21_ (const class GGS_string & inOperand0,
                                                               Compiler * inCompiler) ;


//--- Extension proc templateCodeGeneration
  public: virtual void method_templateCodeGeneration (const class GGS_string arg_inTargetVarCppName,
           const class GGS_string arg_inColumnVarCppName,
           class GGS_string & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_u_33__32_ & arg__ioTemporaryVariableIndex,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_bool & arg__ioUseColumnMarker,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_string mProperty_mString ;


//--- Default constructor
  public: cPtr_templateStringEmitStringForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_templateStringEmitStringForGeneration (const GGS_string & in_mString,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@templateStringEmitStringForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @[functionSignatureElement].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_initializerSignature (const class GGS__5B_functionSignatureElement_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[functionSignatureElement].subcriptSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_subcriptSignature (const class GGS__5B_functionSignatureElement_5D_ & inObject,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @initializerMap.enter
//--------------------------------------------------------------------------------------------------

void extensionSetter_enter (class GGS_initializerMap & ioObject,
                            const class GGS__5B_formalInputParameterAST_5D_ constin_inFormalArguments,
                            const class GGS_bool constin_inHasCompilerArg,
                            class GGS_unifiedTypeMap & io_ioTypeMap,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[formalInputParameterAST].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_initializerSignature (const class GGS__5B_formalInputParameterAST_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @unifiedTypeMap.typeMapEntryForLKey (as function)
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeMapEntry extensionGetter_typeMapEntryForLKey (const class GGS_unifiedTypeMap & inObject,
                                                                   const class GGS_lstring & constinArgument0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @optionalMethodSignatureElement struct
//--------------------------------------------------------------------------------------------------

class GGS_optionalMethodSignatureElement final {
//--------------------------------- Properties
  public: GGS_bool mProperty_mInputArgument ;
  public: inline GGS_bool readProperty_mInputArgument (void) const {
    return mProperty_mInputArgument ;
  }

  public: GGS_lstring mProperty_mFormalSelector ;
  public: inline GGS_lstring readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_string mProperty_mFormalArgumentName ;
  public: inline GGS_string readProperty_mFormalArgumentName (void) const {
    return mProperty_mFormalArgumentName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_optionalMethodSignatureElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInputArgument (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputArgument = inValue ;
  }

  public: inline void setter_setMFormalSelector (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_string & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_optionalMethodSignatureElement (const GGS_bool & in_mInputArgument,
                                              const GGS_lstring & in_mFormalSelector,
                                              const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                              const GGS_string & in_mFormalArgumentName) ;

//--------------------------------- Copy constructor
  public: GGS_optionalMethodSignatureElement (const GGS_optionalMethodSignatureElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_optionalMethodSignatureElement & operator = (const GGS_optionalMethodSignatureElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_optionalMethodSignatureElement init_21__21__21__21_ (const class GGS_bool & inOperand0,
                                                                          const class GGS_lstring & inOperand1,
                                                                          const class GGS_unifiedTypeMapEntry & inOperand2,
                                                                          const class GGS_string & inOperand3,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @propertyInCollectionInitializationAST-some struct
//--------------------------------------------------------------------------------------------------

class GGS_propertyInCollectionInitializationAST_2D_some final {
//--------------------------------- Properties
  public: GGS_semanticExpressionAST mProperty_expression ;
  public: inline GGS_semanticExpressionAST readProperty_expression (void) const {
    return mProperty_expression ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_propertyInCollectionInitializationAST_2D_some (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExpression (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_propertyInCollectionInitializationAST_2D_some (const GGS_semanticExpressionAST & in_expression) ;

//--------------------------------- Copy constructor
  public: GGS_propertyInCollectionInitializationAST_2D_some (const GGS_propertyInCollectionInitializationAST_2D_some & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_propertyInCollectionInitializationAST_2D_some & operator = (const GGS_propertyInCollectionInitializationAST_2D_some & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_propertyInCollectionInitializationAST_2D_some init_21_ (const class GGS_semanticExpressionAST & inOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_propertyInCollectionInitializationAST_2D_some & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: propertyInCollectionInitializationAST-some? optional
//--------------------------------------------------------------------------------------------------

class GGS_propertyInCollectionInitializationAST_2D_some_3F_ {
//--------------------------------- Private property
  private: GGS_propertyInCollectionInitializationAST_2D_some mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_propertyInCollectionInitializationAST_2D_some_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_propertyInCollectionInitializationAST_2D_some_3F_ (const GGS_propertyInCollectionInitializationAST_2D_some & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_propertyInCollectionInitializationAST_2D_some_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_propertyInCollectionInitializationAST_2D_some unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_propertyInCollectionInitializationAST_2D_some_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Extension func @[typedProperty].initializerSignature (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_initializerSignature (const class GGS__5B_typedProperty_5D_ & inObject,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl-fileprivateAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_fileprivateAccess final {
//--------------------------------- Properties
  public: GGS_location mProperty_declarationLocation ;
  public: inline GGS_location readProperty_declarationLocation (void) const {
    return mProperty_declarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_fileprivateAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclarationLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_2D_fileprivateAccess (const GGS_location & in_declarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_2D_fileprivateAccess (const GGS_AccessControl_2D_fileprivateAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_2D_fileprivateAccess & operator = (const GGS_AccessControl_2D_fileprivateAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_2D_fileprivateAccess init_21_ (const class GGS_location & inOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: AccessControl-fileprivateAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_fileprivateAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_2D_fileprivateAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_fileprivateAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_2D_fileprivateAccess_3F_ (const GGS_AccessControl_2D_fileprivateAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_2D_fileprivateAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_2D_fileprivateAccess unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl-fileprivateSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_fileprivateSetAccess final {
//--------------------------------- Properties
  public: GGS_location mProperty_declarationLocation ;
  public: inline GGS_location readProperty_declarationLocation (void) const {
    return mProperty_declarationLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_fileprivateSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclarationLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declarationLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_2D_fileprivateSetAccess (const GGS_location & in_declarationLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_2D_fileprivateSetAccess (const GGS_AccessControl_2D_fileprivateSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_2D_fileprivateSetAccess & operator = (const GGS_AccessControl_2D_fileprivateSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_2D_fileprivateSetAccess init_21_ (const class GGS_location & inOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: AccessControl-fileprivateSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_fileprivateSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_2D_fileprivateSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_fileprivateSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_2D_fileprivateSetAccess_3F_ (const GGS_AccessControl_2D_fileprivateSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_2D_fileprivateSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_2D_fileprivateSetAccess unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl-privateAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_privateAccess final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_privateAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_2D_privateAccess (const GGS_unifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_2D_privateAccess (const GGS_AccessControl_2D_privateAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_2D_privateAccess & operator = (const GGS_AccessControl_2D_privateAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_2D_privateAccess init_21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: AccessControl-privateAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_privateAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_2D_privateAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_privateAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_2D_privateAccess_3F_ (const GGS_AccessControl_2D_privateAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_2D_privateAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_2D_privateAccess unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl-privateSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_privateSetAccess final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_privateSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_2D_privateSetAccess (const GGS_unifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_2D_privateSetAccess (const GGS_AccessControl_2D_privateSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_2D_privateSetAccess & operator = (const GGS_AccessControl_2D_privateSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_2D_privateSetAccess init_21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: AccessControl-privateSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_privateSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_2D_privateSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_privateSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_2D_privateSetAccess_3F_ (const GGS_AccessControl_2D_privateSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_2D_privateSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_2D_privateSetAccess unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl-protectedAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_protectedAccess final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_protectedAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_2D_protectedAccess (const GGS_unifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_2D_protectedAccess (const GGS_AccessControl_2D_protectedAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_2D_protectedAccess & operator = (const GGS_AccessControl_2D_protectedAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_2D_protectedAccess init_21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: AccessControl-protectedAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_protectedAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_2D_protectedAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_protectedAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_2D_protectedAccess_3F_ (const GGS_AccessControl_2D_protectedAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_2D_protectedAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_2D_protectedAccess unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AccessControl-protectedSetAccess struct
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_protectedSetAccess final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_declaringType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_declaringType (void) const {
    return mProperty_declaringType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_protectedSetAccess (void) ;

//--------------------------------- Property setters
  public: inline void setter_setDeclaringType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_declaringType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AccessControl_2D_protectedSetAccess (const GGS_unifiedTypeMapEntry & in_declaringType) ;

//--------------------------------- Copy constructor
  public: GGS_AccessControl_2D_protectedSetAccess (const GGS_AccessControl_2D_protectedSetAccess & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AccessControl_2D_protectedSetAccess & operator = (const GGS_AccessControl_2D_protectedSetAccess & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AccessControl_2D_protectedSetAccess init_21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: AccessControl-protectedSetAccess? optional
//--------------------------------------------------------------------------------------------------

class GGS_AccessControl_2D_protectedSetAccess_3F_ {
//--------------------------------- Private property
  private: GGS_AccessControl_2D_protectedSetAccess mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AccessControl_2D_protectedSetAccess_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AccessControl_2D_protectedSetAccess_3F_ (const GGS_AccessControl_2D_protectedSetAccess & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AccessControl_2D_protectedSetAccess_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AccessControl_2D_protectedSetAccess unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalSendSearchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalSendSearchAST final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_mAttributeName ;
  public: inline GGS_lstring readProperty_mAttributeName (void) const {
    return mProperty_mAttributeName ;
  }

  public: GGS_lstring mProperty_mSearchListName ;
  public: inline GGS_lstring readProperty_mSearchListName (void) const {
    return mProperty_mSearchListName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalSendSearchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAttributeName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAttributeName = inValue ;
  }

  public: inline void setter_setMSearchListName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSearchListName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalSendSearchAST (const GGS_lstring & in_mAttributeName,
                                    const GGS_lstring & in_mSearchListName) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalSendSearchAST (const GGS_lexicalSendSearchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalSendSearchAST & operator = (const GGS_lexicalSendSearchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalSendSearchAST init_21__21_ (const class GGS_lstring & inOperand0,
                                                        const class GGS_lstring & inOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @lexicalSendDefaultActionAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalDefaultAction (class cPtr_lexicalSendDefaultActionAST * inObject,
                                                    class GGS_lexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalSendTerminalByDefaultAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalSendTerminalByDefaultAST : public GGS_lexicalSendDefaultActionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalSendTerminalByDefaultAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalSendTerminalByDefaultAST (const class cPtr_lexicalSendTerminalByDefaultAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mDefaultSentTerminal (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalSendTerminalByDefaultAST init_21_ (const class GGS_lstring & inOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalSendTerminalByDefaultAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalSendTerminalByDefaultAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalSendTerminalByDefaultAST : public cPtr_lexicalSendDefaultActionAST {

//--------------------------------- Initializers
  public: void lexicalSendTerminalByDefaultAST_init_21_ (const class GGS_lstring & inOperand0,
                                                         Compiler * inCompiler) ;


//--- Extension func generateDefaultSendCode
  public: virtual class GGS_string getter_generateDefaultSendCode (const class GGS_string inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaDefaultSendCode
  public: virtual class GGS_string getter_generateSwiftCocoaDefaultSendCode (const class GGS_string inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalDefaultAction
  public: virtual void method_checkLexicalDefaultAction (class GGS_lexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mDefaultSentTerminal ;


//--- Default constructor
  public: cPtr_lexicalSendTerminalByDefaultAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalSendTerminalByDefaultAST (const GGS_lstring & in_mDefaultSentTerminal,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalSendTerminalByDefaultAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalErrorByDefaultAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalErrorByDefaultAST : public GGS_lexicalSendDefaultActionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalErrorByDefaultAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalErrorByDefaultAST (const class cPtr_lexicalErrorByDefaultAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mDefaultErrorMessageName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalErrorByDefaultAST init_21_ (const class GGS_lstring & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalErrorByDefaultAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalErrorByDefaultAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalErrorByDefaultAST : public cPtr_lexicalSendDefaultActionAST {

//--------------------------------- Initializers
  public: void lexicalErrorByDefaultAST_init_21_ (const class GGS_lstring & inOperand0,
                                                  Compiler * inCompiler) ;


//--- Extension func generateDefaultSendCode
  public: virtual class GGS_string getter_generateDefaultSendCode (const class GGS_string inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaDefaultSendCode
  public: virtual class GGS_string getter_generateSwiftCocoaDefaultSendCode (const class GGS_string inScannerClassName,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalDefaultAction
  public: virtual void method_checkLexicalDefaultAction (class GGS_lexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mDefaultErrorMessageName ;


//--- Default constructor
  public: cPtr_lexicalErrorByDefaultAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalErrorByDefaultAST (const GGS_lstring & in_mDefaultErrorMessageName,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalErrorByDefaultAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalWhileBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalWhileBranchAST final {
//--------------------------------- Properties
  public: GGS_lexicalExpressionAST mProperty_mWhileExpression ;
  public: inline GGS_lexicalExpressionAST readProperty_mWhileExpression (void) const {
    return mProperty_mWhileExpression ;
  }

  public: GGS__5B_lexicalInstructionAST_5D_ mProperty_mWhileInstructionList ;
  public: inline GGS__5B_lexicalInstructionAST_5D_ readProperty_mWhileInstructionList (void) const {
    return mProperty_mWhileInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalWhileBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMWhileExpression (const GGS_lexicalExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWhileExpression = inValue ;
  }

  public: inline void setter_setMWhileInstructionList (const GGS__5B_lexicalInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mWhileInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalWhileBranchAST (const GGS_lexicalExpressionAST & in_mWhileExpression,
                                     const GGS__5B_lexicalInstructionAST_5D_ & in_mWhileInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalWhileBranchAST (const GGS_lexicalWhileBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalWhileBranchAST & operator = (const GGS_lexicalWhileBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalWhileBranchAST init_21__21_ (const class GGS_lexicalExpressionAST & inOperand0,
                                                         const class GGS__5B_lexicalInstructionAST_5D_ & inOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalSelectBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalSelectBranchAST final {
//--------------------------------- Properties
  public: GGS_lexicalExpressionAST mProperty_mSelectExpression ;
  public: inline GGS_lexicalExpressionAST readProperty_mSelectExpression (void) const {
    return mProperty_mSelectExpression ;
  }

  public: GGS__5B_lexicalInstructionAST_5D_ mProperty_mSelectInstructionList ;
  public: inline GGS__5B_lexicalInstructionAST_5D_ readProperty_mSelectInstructionList (void) const {
    return mProperty_mSelectInstructionList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalSelectBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSelectExpression (const GGS_lexicalExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSelectExpression = inValue ;
  }

  public: inline void setter_setMSelectInstructionList (const GGS__5B_lexicalInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSelectInstructionList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalSelectBranchAST (const GGS_lexicalExpressionAST & in_mSelectExpression,
                                      const GGS__5B_lexicalInstructionAST_5D_ & in_mSelectInstructionList) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalSelectBranchAST (const GGS_lexicalSelectBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalSelectBranchAST & operator = (const GGS_lexicalSelectBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalSelectBranchAST init_21__21_ (const class GGS_lexicalExpressionAST & inOperand0,
                                                          const class GGS__5B_lexicalInstructionAST_5D_ & inOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalTypeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalTypeMap final {

  public: DownEnumerator_lexicalTypeMap (const class GGS_lexicalTypeMap & inMap) ;

  public: ~ DownEnumerator_lexicalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;

  public: class GGS_lexicalTypeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalTypeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalTypeMap (const DownEnumerator_lexicalTypeMap &) = delete ;
  private: DownEnumerator_lexicalTypeMap & operator = (const DownEnumerator_lexicalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalTypeMap final {
  public: UpEnumerator_lexicalTypeMap (const class GGS_lexicalTypeMap & inMap)  ;

  public: ~ UpEnumerator_lexicalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lexicalTypeEnum current_mLexicalType (LOCATION_ARGS) const ;
  public: class GGS_lexicalTypeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalTypeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalTypeMap (const UpEnumerator_lexicalTypeMap &) = delete ;
  private: UpEnumerator_lexicalTypeMap & operator = (const UpEnumerator_lexicalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalTypeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalTypeMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalTypeMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalTypeMap (void) ;

//--- Handle copy
  public: GGS_lexicalTypeMap (const GGS_lexicalTypeMap & inSource) ;
  public: GGS_lexicalTypeMap & operator = (const GGS_lexicalTypeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalTypeMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalTypeMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalTypeMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalTypeMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_lexicalTypeEnum constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalTypeForKey (class GGS_lexicalTypeEnum constinArgument0,
                                             class GGS_string constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_lexicalTypeEnum & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalTypeMap_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalTypeMap ;
  friend class DownEnumerator_lexicalTypeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalTypeMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalTypeMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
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
  public: GGS_lexicalTypeMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexicalType (const GGS_lexicalTypeEnum & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalTypeMap_2D_element (const GGS_lstring & in_lkey,
                                         const GGS_lexicalTypeEnum & in_mLexicalType) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalTypeMap_2D_element (const GGS_lexicalTypeMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalTypeMap_2D_element & operator = (const GGS_lexicalTypeMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalTypeMap_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                             const class GGS_lexicalTypeEnum & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: lexicalTypeMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexicalTypeMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexicalTypeMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexicalTypeMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexicalTypeMap_2D_element_3F_ (const GGS_lexicalTypeMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexicalTypeMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexicalTypeMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [syntaxComponentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_syntaxComponentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_syntaxComponentAST_5D_ (const class GGS__5B_syntaxComponentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_syntaxComponentAST_5D_ (const DownEnumerator__5B_syntaxComponentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_syntaxComponentAST_5D_ & operator = (const DownEnumerator__5B_syntaxComponentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_syntaxComponentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_syntaxComponentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_syntaxComponentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_syntaxComponentAST_5D_ (const class GGS__5B_syntaxComponentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_syntaxComponentAST_5D_ (const UpEnumerator__5B_syntaxComponentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_syntaxComponentAST_5D_ & operator = (const UpEnumerator__5B_syntaxComponentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_syntaxComponentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_syntaxComponentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_syntaxComponentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_syntaxComponentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_syntaxComponentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_syntaxComponentAST_5D_ (const GGS__5B_syntaxComponentAST_5D_ & inSource) ;
  public: GGS__5B_syntaxComponentAST_5D_ & operator = (const GGS__5B_syntaxComponentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_syntaxComponentAST_5D_ ;
 friend class DownEnumerator__5B_syntaxComponentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_syntaxComponentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_syntaxComponentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_syntaxComponentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_syntaxComponentAST_5D_ add_operation (const GGS__5B_syntaxComponentAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_syntaxComponentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_syntaxComponentAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_syntaxComponentAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_syntaxComponentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_syntaxComponentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_syntaxComponentAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_syntaxComponentAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxComponentAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxComponentAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxComponentAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                               const class GGS_u_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_syntaxComponentAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_syntaxComponentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxComponentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_syntaxComponentAST final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_mSyntaxComponentName ;
  public: inline GGS_lstring readProperty_mSyntaxComponentName (void) const {
    return mProperty_mSyntaxComponentName ;
  }

  public: GGS_lstring mProperty_mImportedLexiqueFilePath ;
  public: inline GGS_lstring readProperty_mImportedLexiqueFilePath (void) const {
    return mProperty_mImportedLexiqueFilePath ;
  }

  public: GGS__5B_nonterminalDeclarationAST_5D_ mProperty_mNonterminalDeclarationList ;
  public: inline GGS__5B_nonterminalDeclarationAST_5D_ readProperty_mNonterminalDeclarationList (void) const {
    return mProperty_mNonterminalDeclarationList ;
  }

  public: GGS__5B_syntaxRuleAST_5D_ mProperty_mRuleList ;
  public: inline GGS__5B_syntaxRuleAST_5D_ readProperty_mRuleList (void) const {
    return mProperty_mRuleList ;
  }

  public: GGS_bool mProperty_mHasTranslateFeature ;
  public: inline GGS_bool readProperty_mHasTranslateFeature (void) const {
    return mProperty_mHasTranslateFeature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_syntaxComponentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSyntaxComponentName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentName = inValue ;
  }

  public: inline void setter_setMImportedLexiqueFilePath (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mImportedLexiqueFilePath = inValue ;
  }

  public: inline void setter_setMNonterminalDeclarationList (const GGS__5B_nonterminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalDeclarationList = inValue ;
  }

  public: inline void setter_setMRuleList (const GGS__5B_syntaxRuleAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleList = inValue ;
  }

  public: inline void setter_setMHasTranslateFeature (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasTranslateFeature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_syntaxComponentAST (const GGS_lstring & in_mSyntaxComponentName,
                                  const GGS_lstring & in_mImportedLexiqueFilePath,
                                  const GGS__5B_nonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                  const GGS__5B_syntaxRuleAST_5D_ & in_mRuleList,
                                  const GGS_bool & in_mHasTranslateFeature) ;

//--------------------------------- Copy constructor
  public: GGS_syntaxComponentAST (const GGS_syntaxComponentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_syntaxComponentAST & operator = (const GGS_syntaxComponentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxComponentAST init_21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                  const class GGS_lstring & inOperand1,
                                                                  const class GGS__5B_nonterminalDeclarationAST_5D_ & inOperand2,
                                                                  const class GGS__5B_syntaxRuleAST_5D_ & inOperand3,
                                                                  const class GGS_bool & inOperand4,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @semanticInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSyntaxSignature (class cPtr_semanticInstructionForGeneration * inObject,
                                                const class GGS_string constin__5F_inPosfix,
                                                class GGS__5B_semanticInstructionForGeneration_5D_ & io__5F_ioInstructionListForGeneration,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension func @semanticInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

class GGS_bool callExtensionGetter_compareInstructionSyntaxSignature (const cPtr_semanticInstructionForGeneration * inObject,
                                                                      const class GGS_semanticInstructionForGeneration constin__5F_inTestedInstruction,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [lexicalSendSearchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lexicalSendSearchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lexicalSendSearchAST_5D_ (const class GGS__5B_lexicalSendSearchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lexicalSendSearchAST_5D_ (const DownEnumerator__5B_lexicalSendSearchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_lexicalSendSearchAST_5D_ & operator = (const DownEnumerator__5B_lexicalSendSearchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalSendSearchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalSendSearchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lexicalSendSearchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lexicalSendSearchAST_5D_ (const class GGS__5B_lexicalSendSearchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lexicalSendSearchAST_5D_ (const UpEnumerator__5B_lexicalSendSearchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_lexicalSendSearchAST_5D_ & operator = (const UpEnumerator__5B_lexicalSendSearchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalSendSearchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalSendSearchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lexicalSendSearchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_lexicalSendSearchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lexicalSendSearchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lexicalSendSearchAST_5D_ (const GGS__5B_lexicalSendSearchAST_5D_ & inSource) ;
  public: GGS__5B_lexicalSendSearchAST_5D_ & operator = (const GGS__5B_lexicalSendSearchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lexicalSendSearchAST_5D_ ;
 friend class DownEnumerator__5B_lexicalSendSearchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lexicalSendSearchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lexicalSendSearchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lexicalSendSearchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lexicalSendSearchAST_5D_ add_operation (const GGS__5B_lexicalSendSearchAST_5D_ & inOperand,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lexicalSendSearchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lexicalSendSearchAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lexicalSendSearchAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lexicalSendSearchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lexicalSendSearchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lexicalSendSearchAST getter_first (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalSendSearchAST getter_last (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSendSearchAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSendSearchAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSendSearchAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                 const class GGS_u_33__32_ & constinOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalSendSearchAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_lexicalSendSearchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalStructuredSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalStructuredSendInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalStructuredSendInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalStructuredSendInstructionAST (const class cPtr_lexicalStructuredSendInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_lexicalSendSearchAST_5D_ readProperty_mLexicalSendSearchList (void) const ;

  public: class GGS_lexicalSendDefaultActionAST readProperty_mLexicalSendDefaultAction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalStructuredSendInstructionAST init_21__21_ (const class GGS__5B_lexicalSendSearchAST_5D_ & inOperand0,
                                                                       const class GGS_lexicalSendDefaultActionAST & inOperand1,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalStructuredSendInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalStructuredSendInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalStructuredSendInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalStructuredSendInstructionAST_init_21__21_ (const class GGS__5B_lexicalSendSearchAST_5D_ & inOperand0,
                                                                 const class GGS_lexicalSendDefaultActionAST & inOperand1,
                                                                 Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_lexicalSendSearchAST_5D_ mProperty_mLexicalSendSearchList ;
  public: GGS_lexicalSendDefaultActionAST mProperty_mLexicalSendDefaultAction ;


//--- Default constructor
  public: cPtr_lexicalStructuredSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalStructuredSendInstructionAST (const GGS__5B_lexicalSendSearchAST_5D_ & in_mLexicalSendSearchList,
                                                    const GGS_lexicalSendDefaultActionAST & in_mLexicalSendDefaultAction,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalStructuredSendInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [abstractLexicalRoutineActualArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ (const class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ (const DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ & operator = (const DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_abstractLexicalRoutineActualArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_abstractLexicalRoutineActualArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ (const class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ (const UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ & operator = (const UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_abstractLexicalRoutineActualArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_abstractLexicalRoutineActualArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_abstractLexicalRoutineActualArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ (const GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inSource) ;
  public: GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & operator = (const GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ ;
 friend class DownEnumerator__5B_abstractLexicalRoutineActualArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_abstractLexicalRoutineActualArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ add_operation (const GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inOperand,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_abstractLexicalRoutineActualArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_abstractLexicalRoutineActualArgumentAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_abstractLexicalRoutineActualArgumentAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_abstractLexicalRoutineActualArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_abstractLexicalRoutineActualArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_abstractLexicalRoutineActualArgumentAST getter_first (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_abstractLexicalRoutineActualArgumentAST getter_last (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                    const class GGS_u_33__32_ & constinOperand1,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_abstractLexicalRoutineActualArgumentAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_abstractLexicalRoutineActualArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractLexicalRoutineActualArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractLexicalRoutineActualArgumentAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractLexicalRoutineActualArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractLexicalRoutineActualArgumentAST (const class cPtr_abstractLexicalRoutineActualArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_location readProperty_mActualPassingModeLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractLexicalRoutineActualArgumentAST init_21_ (const class GGS_location & inOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractLexicalRoutineActualArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @abstractLexicalRoutineActualArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_abstractLexicalRoutineActualArgumentAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void abstractLexicalRoutineActualArgumentAST_init_21_ (const class GGS_location & inOperand0,
                                                                 Compiler * inCompiler) ;


//--- Extension func generateRoutineArgument
  public: virtual class GGS_string getter_generateRoutineArgument (Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension func generateSwiftCocoaRoutineArgument
  public: virtual class GGS_string getter_generateSwiftCocoaRoutineArgument (const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkLexicalRoutineCallArgument
  public: virtual void method_checkLexicalRoutineCallArgument (class GGS_lexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           const class GGS_lexicalArgumentModeAST arg__inLexicalRoutineFormalArgumentMode,
           const class GGS_lexicalTypeEnum arg__inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_location mProperty_mActualPassingModeLocation ;


//--- Default constructor
  public: cPtr_abstractLexicalRoutineActualArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_abstractLexicalRoutineActualArgumentAST (const GGS_location & in_mActualPassingModeLocation,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractLexicalRoutineActualArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRoutineCallArgument (class cPtr_abstractLexicalRoutineActualArgumentAST * inObject,
                                                          class GGS_lexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                          const class GGS_lexicalArgumentModeAST constin__5F_inLexicalRoutineFormalArgumentMode,
                                                          const class GGS_lexicalTypeEnum constin__5F_inLexicalRoutineFormalArgumentType,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @abstractLexicalRoutineActualArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_generateSwiftCocoaRoutineArgument (const class cPtr_abstractLexicalRoutineActualArgumentAST * inObject,
                                                                        const class GGS_lexiqueAnalysisContext constin_inLexiqueAnalysisContext,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @abstractLexicalRoutineActualArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_generateRoutineArgument (const class cPtr_abstractLexicalRoutineActualArgumentAST * inObject,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalAttributeInputOutputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalAttributeInputOutputArgumentAST : public GGS_abstractLexicalRoutineActualArgumentAST {
//--------------------------------- Default constructor
  public: GGS_lexicalAttributeInputOutputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalAttributeInputOutputArgumentAST (const class cPtr_lexicalAttributeInputOutputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mAttributeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalAttributeInputOutputArgumentAST init_21__21_ (const class GGS_location & inOperand0,
                                                                          const class GGS_lstring & inOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalAttributeInputOutputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalAttributeInputOutputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalAttributeInputOutputArgumentAST : public cPtr_abstractLexicalRoutineActualArgumentAST {

//--------------------------------- Initializers
  public: void lexicalAttributeInputOutputArgumentAST_init_21__21_ (const class GGS_location & inOperand0,
                                                                    const class GGS_lstring & inOperand1,
                                                                    Compiler * inCompiler) ;


//--- Extension func generateRoutineArgument
  public: virtual class GGS_string getter_generateRoutineArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineArgument
  public: virtual class GGS_string getter_generateSwiftCocoaRoutineArgument (const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalRoutineCallArgument
  public: virtual void method_checkLexicalRoutineCallArgument (class GGS_lexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           const class GGS_lexicalArgumentModeAST arg__inLexicalRoutineFormalArgumentMode,
           const class GGS_lexicalTypeEnum arg__inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mAttributeName ;


//--- Default constructor
  public: cPtr_lexicalAttributeInputOutputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalAttributeInputOutputArgumentAST (const GGS_location & in_mActualPassingModeLocation,
                                                       const GGS_lstring & in_mAttributeName,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalAttributeInputOutputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalFormalInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalFormalInputArgumentAST : public GGS_abstractLexicalRoutineActualArgumentAST {
//--------------------------------- Default constructor
  public: GGS_lexicalFormalInputArgumentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalFormalInputArgumentAST (const class cPtr_lexicalFormalInputArgumentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lexicalRoutineOrFunctionFormalInputArgumentAST readProperty_mRoutineOrFunctionFormalInputArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalFormalInputArgumentAST init_21__21_ (const class GGS_location & inOperand0,
                                                                 const class GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & inOperand1,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalFormalInputArgumentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalFormalInputArgumentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalFormalInputArgumentAST : public cPtr_abstractLexicalRoutineActualArgumentAST {

//--------------------------------- Initializers
  public: void lexicalFormalInputArgumentAST_init_21__21_ (const class GGS_location & inOperand0,
                                                           const class GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & inOperand1,
                                                           Compiler * inCompiler) ;


//--- Extension func generateRoutineArgument
  public: virtual class GGS_string getter_generateRoutineArgument (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftCocoaRoutineArgument
  public: virtual class GGS_string getter_generateSwiftCocoaRoutineArgument (const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalRoutineCallArgument
  public: virtual void method_checkLexicalRoutineCallArgument (class GGS_lexiqueAnalysisContext & arg__ioLexiqueAnalysisContext,
           const class GGS_lexicalArgumentModeAST arg__inLexicalRoutineFormalArgumentMode,
           const class GGS_lexicalTypeEnum arg__inLexicalRoutineFormalArgumentType,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lexicalRoutineOrFunctionFormalInputArgumentAST mProperty_mRoutineOrFunctionFormalInputArgument ;


//--- Default constructor
  public: cPtr_lexicalFormalInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalFormalInputArgumentAST (const GGS_location & in_mActualPassingModeLocation,
                                              const GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & in_mRoutineOrFunctionFormalInputArgument,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalFormalInputArgumentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalRoutineCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalRoutineCallInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalRoutineCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalRoutineCallInstructionAST (const class cPtr_lexicalRoutineCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mRoutineName (void) const ;

  public: class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ readProperty_mActualArgumentList (void) const ;

  public: class GGS__5B_lstring_5D_ readProperty_mErrorMessageList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalRoutineCallInstructionAST init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                        const class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inOperand1,
                                                                        const class GGS__5B_lstring_5D_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalRoutineCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalRoutineCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalRoutineCallInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalRoutineCallInstructionAST_init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                  const class GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & inOperand1,
                                                                  const class GGS__5B_lstring_5D_ & inOperand2,
                                                                  Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mRoutineName ;
  public: GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ mProperty_mActualArgumentList ;
  public: GGS__5B_lstring_5D_ mProperty_mErrorMessageList ;


//--- Default constructor
  public: cPtr_lexicalRoutineCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalRoutineCallInstructionAST (const GGS_lstring & in_mRoutineName,
                                                 const GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ & in_mActualArgumentList,
                                                 const GGS__5B_lstring_5D_ & in_mErrorMessageList,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalRoutineCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @lexicalInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalInstruction (class cPtr_lexicalInstructionAST * inObject,
                                                  class GGS_lexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                  class GGS_lexicalTagMap & io__5F_ioTagMap,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @lexicalInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_generateLexicalInstructionCode (const class cPtr_lexicalInstructionAST * inObject,
                                                                     const class GGS_string constin_inScannerClassName,
                                                                     const class GGS_lexiqueAnalysisContext constin_inLexiqueAnalysisContext,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @lexicalInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

class GGS_bool callExtensionGetter_lexicalInstructionUsesLoopLocalVariable (const class cPtr_lexicalInstructionAST * inObject,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension func @lexicalInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

class GGS_string callExtensionGetter_generateSwiftInstructionCode (const class cPtr_lexicalInstructionAST * inObject,
                                                                   const class GGS_string constin_inScannerClassName,
                                                                   const class GGS_lexiqueAnalysisContext constin_inLexiqueAnalysisContext,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalTagInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalTagInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalTagInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalTagInstructionAST (const class cPtr_lexicalTagInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mLexicalTagName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalTagInstructionAST init_21_ (const class GGS_lstring & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalTagInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalTagInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalTagInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalTagInstructionAST_init_21_ (const class GGS_lstring & inOperand0,
                                                  Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mLexicalTagName ;


//--- Default constructor
  public: cPtr_lexicalTagInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalTagInstructionAST (const GGS_lstring & in_mLexicalTagName,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalTagInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [lexicalSelectBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lexicalSelectBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lexicalSelectBranchAST_5D_ (const class GGS__5B_lexicalSelectBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lexicalSelectBranchAST_5D_ (const DownEnumerator__5B_lexicalSelectBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_lexicalSelectBranchAST_5D_ & operator = (const DownEnumerator__5B_lexicalSelectBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalSelectBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalSelectBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lexicalSelectBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lexicalSelectBranchAST_5D_ (const class GGS__5B_lexicalSelectBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lexicalSelectBranchAST_5D_ (const UpEnumerator__5B_lexicalSelectBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_lexicalSelectBranchAST_5D_ & operator = (const UpEnumerator__5B_lexicalSelectBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalSelectBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalSelectBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lexicalSelectBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_lexicalSelectBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lexicalSelectBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lexicalSelectBranchAST_5D_ (const GGS__5B_lexicalSelectBranchAST_5D_ & inSource) ;
  public: GGS__5B_lexicalSelectBranchAST_5D_ & operator = (const GGS__5B_lexicalSelectBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lexicalSelectBranchAST_5D_ ;
 friend class DownEnumerator__5B_lexicalSelectBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lexicalSelectBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lexicalSelectBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lexicalSelectBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lexicalSelectBranchAST_5D_ add_operation (const GGS__5B_lexicalSelectBranchAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lexicalSelectBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lexicalSelectBranchAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lexicalSelectBranchAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lexicalSelectBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lexicalSelectBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lexicalSelectBranchAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalSelectBranchAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSelectBranchAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSelectBranchAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalSelectBranchAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                   const class GGS_u_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalSelectBranchAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_lexicalSelectBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalSelectInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalSelectInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalSelectInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalSelectInstructionAST (const class cPtr_lexicalSelectInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_lexicalSelectBranchAST_5D_ readProperty_mLexicalSelectBranchList (void) const ;

  public: class GGS__5B_lexicalInstructionAST_5D_ readProperty_mDefaultInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalSelectInstructionAST init_21__21_ (const class GGS__5B_lexicalSelectBranchAST_5D_ & inOperand0,
                                                               const class GGS__5B_lexicalInstructionAST_5D_ & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalSelectInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalSelectInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalSelectInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalSelectInstructionAST_init_21__21_ (const class GGS__5B_lexicalSelectBranchAST_5D_ & inOperand0,
                                                         const class GGS__5B_lexicalInstructionAST_5D_ & inOperand1,
                                                         Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_lexicalSelectBranchAST_5D_ mProperty_mLexicalSelectBranchList ;
  public: GGS__5B_lexicalInstructionAST_5D_ mProperty_mDefaultInstructionList ;


//--- Default constructor
  public: cPtr_lexicalSelectInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalSelectInstructionAST (const GGS__5B_lexicalSelectBranchAST_5D_ & in_mLexicalSelectBranchList,
                                            const GGS__5B_lexicalInstructionAST_5D_ & in_mDefaultInstructionList,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalSelectInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalSimpleSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalSimpleSendInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalSimpleSendInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalSimpleSendInstructionAST (const class cPtr_lexicalSimpleSendInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mSentTerminal (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalSimpleSendInstructionAST init_21_ (const class GGS_lstring & inOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalSimpleSendInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalSimpleSendInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalSimpleSendInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalSimpleSendInstructionAST_init_21_ (const class GGS_lstring & inOperand0,
                                                         Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mSentTerminal ;


//--- Default constructor
  public: cPtr_lexicalSimpleSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalSimpleSendInstructionAST (const GGS_lstring & in_mSentTerminal,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalSimpleSendInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalRewindInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalRewindInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalRewindInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalRewindInstructionAST (const class cPtr_lexicalRewindInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mLexicalTagName (void) const ;

  public: class GGS_lstring readProperty_mTerminalName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalRewindInstructionAST init_21__21_ (const class GGS_lstring & inOperand0,
                                                               const class GGS_lstring & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalRewindInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalRewindInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalRewindInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalRewindInstructionAST_init_21__21_ (const class GGS_lstring & inOperand0,
                                                         const class GGS_lstring & inOperand1,
                                                         Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mLexicalTagName ;
  public: GGS_lstring mProperty_mTerminalName ;


//--- Default constructor
  public: cPtr_lexicalRewindInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalRewindInstructionAST (const GGS_lstring & in_mLexicalTagName,
                                            const GGS_lstring & in_mTerminalName,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalRewindInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [lexicalWhileBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lexicalWhileBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lexicalWhileBranchAST_5D_ (const class GGS__5B_lexicalWhileBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lexicalWhileBranchAST_5D_ (const DownEnumerator__5B_lexicalWhileBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_lexicalWhileBranchAST_5D_ & operator = (const DownEnumerator__5B_lexicalWhileBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalWhileBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalWhileBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lexicalWhileBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lexicalWhileBranchAST_5D_ (const class GGS__5B_lexicalWhileBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lexicalWhileBranchAST_5D_ (const UpEnumerator__5B_lexicalWhileBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_lexicalWhileBranchAST_5D_ & operator = (const UpEnumerator__5B_lexicalWhileBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalWhileBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalWhileBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lexicalWhileBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_lexicalWhileBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lexicalWhileBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lexicalWhileBranchAST_5D_ (const GGS__5B_lexicalWhileBranchAST_5D_ & inSource) ;
  public: GGS__5B_lexicalWhileBranchAST_5D_ & operator = (const GGS__5B_lexicalWhileBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lexicalWhileBranchAST_5D_ ;
 friend class DownEnumerator__5B_lexicalWhileBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lexicalWhileBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lexicalWhileBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lexicalWhileBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lexicalWhileBranchAST_5D_ add_operation (const GGS__5B_lexicalWhileBranchAST_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lexicalWhileBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lexicalWhileBranchAST constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lexicalWhileBranchAST & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lexicalWhileBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lexicalWhileBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lexicalWhileBranchAST getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalWhileBranchAST getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalWhileBranchAST_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalWhileBranchAST_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalWhileBranchAST_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                  const class GGS_u_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalWhileBranchAST readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_lexicalWhileBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalRepeatInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalRepeatInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalRepeatInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalRepeatInstructionAST (const class cPtr_lexicalRepeatInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_lexicalInstructionAST_5D_ readProperty_mRepeatedInstructionList (void) const ;

  public: class GGS__5B_lexicalWhileBranchAST_5D_ readProperty_mLexicalWhileBranchList (void) const ;

  public: class GGS_location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalRepeatInstructionAST init_21__21__21_ (const class GGS__5B_lexicalInstructionAST_5D_ & inOperand0,
                                                                   const class GGS__5B_lexicalWhileBranchAST_5D_ & inOperand1,
                                                                   const class GGS_location & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalRepeatInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalRepeatInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalRepeatInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalRepeatInstructionAST_init_21__21__21_ (const class GGS__5B_lexicalInstructionAST_5D_ & inOperand0,
                                                             const class GGS__5B_lexicalWhileBranchAST_5D_ & inOperand1,
                                                             const class GGS_location & inOperand2,
                                                             Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_lexicalInstructionAST_5D_ mProperty_mRepeatedInstructionList ;
  public: GGS__5B_lexicalWhileBranchAST_5D_ mProperty_mLexicalWhileBranchList ;
  public: GGS_location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_lexicalRepeatInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalRepeatInstructionAST (const GGS__5B_lexicalInstructionAST_5D_ & in_mRepeatedInstructionList,
                                            const GGS__5B_lexicalWhileBranchAST_5D_ & in_mLexicalWhileBranchList,
                                            const GGS_location & in_mLocation,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalRepeatInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalWarningInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalWarningInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalWarningInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalWarningInstructionAST (const class cPtr_lexicalWarningInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mWarningMessageName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalWarningInstructionAST init_21_ (const class GGS_lstring & inOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalWarningInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalWarningInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalWarningInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalWarningInstructionAST_init_21_ (const class GGS_lstring & inOperand0,
                                                      Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mWarningMessageName ;


//--- Default constructor
  public: cPtr_lexicalWarningInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalWarningInstructionAST (const GGS_lstring & in_mWarningMessageName,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalWarningInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalDropInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalDropInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalDropInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalDropInstructionAST (const class cPtr_lexicalDropInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mTerminalName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalDropInstructionAST init_21_ (const class GGS_lstring & inOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalDropInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalDropInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalDropInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalDropInstructionAST_init_21_ (const class GGS_lstring & inOperand0,
                                                   Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mTerminalName ;


//--- Default constructor
  public: cPtr_lexicalDropInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalDropInstructionAST (const GGS_lstring & in_mTerminalName,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalDropInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalErrorInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_lexicalErrorInstructionAST : public GGS_lexicalInstructionAST {
//--------------------------------- Default constructor
  public: GGS_lexicalErrorInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_lexicalErrorInstructionAST (const class cPtr_lexicalErrorInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mErrorMessageName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalErrorInstructionAST init_21_ (const class GGS_lstring & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_lexicalErrorInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @lexicalErrorInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_lexicalErrorInstructionAST : public cPtr_lexicalInstructionAST {

//--------------------------------- Initializers
  public: void lexicalErrorInstructionAST_init_21_ (const class GGS_lstring & inOperand0,
                                                    Compiler * inCompiler) ;


//--- Extension func generateLexicalInstructionCode
  public: virtual class GGS_string getter_generateLexicalInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func generateSwiftInstructionCode
  public: virtual class GGS_string getter_generateSwiftInstructionCode (const class GGS_string inScannerClassName,
           const class GGS_lexiqueAnalysisContext inLexiqueAnalysisContext,
           Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func lexicalInstructionUsesLoopLocalVariable
  public: virtual class GGS_bool getter_lexicalInstructionUsesLoopLocalVariable (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc checkLexicalInstruction
  public: virtual void method_checkLexicalInstruction (class GGS_lexiqueAnalysisContext & arg_ioLexiqueAnalysisContext,
           class GGS_lexicalTagMap & arg__ioTagMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_lstring mProperty_mErrorMessageName ;


//--- Default constructor
  public: cPtr_lexicalErrorInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_lexicalErrorInstructionAST (const GGS_lstring & in_mErrorMessageName,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@lexicalErrorInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @location.sourceFile (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_sourceFile (const class GGS_location & inObject,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @location.commaSourceFile (as function)
//--------------------------------------------------------------------------------------------------

class GGS_string extensionGetter_commaSourceFile (const class GGS_location & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[semanticInstructionAST].enterInstructionListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInstructionListInSemanticContext (const class GGS__5B_semanticInstructionAST_5D_ inObject,
                                                            class GGS_unifiedTypeMap & io_ioTypeMap,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @semanticInstructionAST.enterInstructionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInstructionInSemanticContext (class cPtr_semanticInstructionAST * inObject,
                                                            class GGS_unifiedTypeMap & io_ioTypeMap,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarLabelMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_grammarLabelMap final {

  public: DownEnumerator_grammarLabelMap (const class GGS_grammarLabelMap & inMap) ;

  public: ~ DownEnumerator_grammarLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterSignatureElement_5D_ current_mLabelSignature (LOCATION_ARGS) const ;

  public: class GGS_grammarLabelMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_grammarLabelMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_grammarLabelMap (const DownEnumerator_grammarLabelMap &) = delete ;
  private: DownEnumerator_grammarLabelMap & operator = (const DownEnumerator_grammarLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_grammarLabelMap final {
  public: UpEnumerator_grammarLabelMap (const class GGS_grammarLabelMap & inMap)  ;

  public: ~ UpEnumerator_grammarLabelMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_formalParameterSignatureElement_5D_ current_mLabelSignature (LOCATION_ARGS) const ;
  public: class GGS_grammarLabelMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_grammarLabelMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_grammarLabelMap (const UpEnumerator_grammarLabelMap &) = delete ;
  private: UpEnumerator_grammarLabelMap & operator = (const UpEnumerator_grammarLabelMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_grammarLabelMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_grammarLabelMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_grammarLabelMap (void) ;

//--- Destructor
  public: ~ GGS_grammarLabelMap (void) ;

//--- Handle copy
  public: GGS_grammarLabelMap (const GGS_grammarLabelMap & inSource) ;
  public: GGS_grammarLabelMap & operator = (const GGS_grammarLabelMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_grammarLabelMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_grammarLabelMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_grammarLabelMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarLabelMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_formalParameterSignatureElement_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLabelSignatureForKey (class GGS__5B_formalParameterSignatureElement_5D_ constinArgument0,
                                                class GGS_string constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_formalParameterSignatureElement_5D_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_grammarLabelMap_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_grammarLabelMap ;
  friend class DownEnumerator_grammarLabelMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarLabelMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_grammarLabelMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_formalParameterSignatureElement_5D_ mProperty_mLabelSignature ;
  public: inline GGS__5B_formalParameterSignatureElement_5D_ readProperty_mLabelSignature (void) const {
    return mProperty_mLabelSignature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_grammarLabelMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelSignature (const GGS__5B_formalParameterSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelSignature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_grammarLabelMap_2D_element (const GGS_lstring & in_lkey,
                                          const GGS__5B_formalParameterSignatureElement_5D_ & in_mLabelSignature) ;

//--------------------------------- Copy constructor
  public: GGS_grammarLabelMap_2D_element (const GGS_grammarLabelMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_grammarLabelMap_2D_element & operator = (const GGS_grammarLabelMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarLabelMap_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                              const class GGS__5B_formalParameterSignatureElement_5D_ & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: grammarLabelMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_grammarLabelMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_grammarLabelMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_grammarLabelMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_grammarLabelMap_2D_element_3F_ (const GGS_grammarLabelMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_grammarLabelMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_grammarLabelMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_grammarMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_grammarLabelMap mProperty_mLabelMap ;
  public: inline GGS_grammarLabelMap readProperty_mLabelMap (void) const {
    return mProperty_mLabelMap ;
  }

  public: GGS_bool mProperty_mHasIndexing ;
  public: inline GGS_bool readProperty_mHasIndexing (void) const {
    return mProperty_mHasIndexing ;
  }

  public: GGS_bool mProperty_mHasTranslateFeature ;
  public: inline GGS_bool readProperty_mHasTranslateFeature (void) const {
    return mProperty_mHasTranslateFeature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_grammarMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLabelMap (const GGS_grammarLabelMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLabelMap = inValue ;
  }

  public: inline void setter_setMHasIndexing (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasIndexing = inValue ;
  }

  public: inline void setter_setMHasTranslateFeature (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasTranslateFeature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_grammarMap_2D_element (const GGS_lstring & in_lkey,
                                     const GGS_grammarLabelMap & in_mLabelMap,
                                     const GGS_bool & in_mHasIndexing,
                                     const GGS_bool & in_mHasTranslateFeature) ;

//--------------------------------- Copy constructor
  public: GGS_grammarMap_2D_element (const GGS_grammarMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_grammarMap_2D_element & operator = (const GGS_grammarMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarMap_2D_element init_21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                 const class GGS_grammarLabelMap & inOperand1,
                                                                 const class GGS_bool & inOperand2,
                                                                 const class GGS_bool & inOperand3,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: grammarMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_grammarMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_grammarMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_grammarMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_grammarMap_2D_element_3F_ (const GGS_grammarMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_grammarMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_grammarMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @functionMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_functionMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_functionSignatureElement_5D_ mProperty_mFunctionSignature ;
  public: inline GGS__5B_functionSignatureElement_5D_ readProperty_mFunctionSignature (void) const {
    return mProperty_mFunctionSignature ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mResultType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mResultType (void) const {
    return mProperty_mResultType ;
  }

  public: GGS_bool mProperty_mIsInternal ;
  public: inline GGS_bool readProperty_mIsInternal (void) const {
    return mProperty_mIsInternal ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_functionMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFunctionSignature (const GGS__5B_functionSignatureElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFunctionSignature = inValue ;
  }

  public: inline void setter_setMResultType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResultType = inValue ;
  }

  public: inline void setter_setMIsInternal (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsInternal = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_functionMap_2D_element (const GGS_lstring & in_lkey,
                                      const GGS__5B_functionSignatureElement_5D_ & in_mFunctionSignature,
                                      const GGS_unifiedTypeMapEntry & in_mResultType,
                                      const GGS_bool & in_mIsInternal) ;

//--------------------------------- Copy constructor
  public: GGS_functionMap_2D_element (const GGS_functionMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_functionMap_2D_element & operator = (const GGS_functionMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_functionMap_2D_element init_21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                  const class GGS__5B_functionSignatureElement_5D_ & inOperand1,
                                                                  const class GGS_unifiedTypeMapEntry & inOperand2,
                                                                  const class GGS_bool & inOperand3,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: functionMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_functionMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_functionMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_functionMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_functionMap_2D_element_3F_ (const GGS_functionMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_functionMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_functionMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexiqueComponentMapForSemanticAnalysis-element struct
//--------------------------------------------------------------------------------------------------

class GGS_lexiqueComponentMapForSemanticAnalysis_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_terminalMap mProperty_mTerminalMap ;
  public: inline GGS_terminalMap readProperty_mTerminalMap (void) const {
    return mProperty_mTerminalMap ;
  }

  public: GGS__5B_indexingAST_5D_ mProperty_mIndexingListAST ;
  public: inline GGS__5B_indexingAST_5D_ readProperty_mIndexingListAST (void) const {
    return mProperty_mIndexingListAST ;
  }

  public: GGS__5B_terminalDeclarationAST_5D_ mProperty_mTerminalListAST ;
  public: inline GGS__5B_terminalDeclarationAST_5D_ readProperty_mTerminalListAST (void) const {
    return mProperty_mTerminalListAST ;
  }

  public: GGS__5B_lexicalAttributeAST_5D_ mProperty_mLexicalAttributeListAST ;
  public: inline GGS__5B_lexicalAttributeAST_5D_ readProperty_mLexicalAttributeListAST (void) const {
    return mProperty_mLexicalAttributeListAST ;
  }

  public: GGS__5B_lexicalListDeclarationAST_5D_ mProperty_mLexicalListDeclarationListAST ;
  public: inline GGS__5B_lexicalListDeclarationAST_5D_ readProperty_mLexicalListDeclarationListAST (void) const {
    return mProperty_mLexicalListDeclarationListAST ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMTerminalMap (const GGS_terminalMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalMap = inValue ;
  }

  public: inline void setter_setMIndexingListAST (const GGS__5B_indexingAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndexingListAST = inValue ;
  }

  public: inline void setter_setMTerminalListAST (const GGS__5B_terminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTerminalListAST = inValue ;
  }

  public: inline void setter_setMLexicalAttributeListAST (const GGS__5B_lexicalAttributeAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalAttributeListAST = inValue ;
  }

  public: inline void setter_setMLexicalListDeclarationListAST (const GGS__5B_lexicalListDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexicalListDeclarationListAST = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element (const GGS_lstring & in_lkey,
                                                                 const GGS_terminalMap & in_mTerminalMap,
                                                                 const GGS__5B_indexingAST_5D_ & in_mIndexingListAST,
                                                                 const GGS__5B_terminalDeclarationAST_5D_ & in_mTerminalListAST,
                                                                 const GGS__5B_lexicalAttributeAST_5D_ & in_mLexicalAttributeListAST,
                                                                 const GGS__5B_lexicalListDeclarationAST_5D_ & in_mLexicalListDeclarationListAST) ;

//--------------------------------- Copy constructor
  public: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element (const GGS_lexiqueComponentMapForSemanticAnalysis_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element & operator = (const GGS_lexiqueComponentMapForSemanticAnalysis_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexiqueComponentMapForSemanticAnalysis_2D_element init_21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                                     const class GGS_terminalMap & inOperand1,
                                                                                                     const class GGS__5B_indexingAST_5D_ & inOperand2,
                                                                                                     const class GGS__5B_terminalDeclarationAST_5D_ & inOperand3,
                                                                                                     const class GGS__5B_lexicalAttributeAST_5D_ & inOperand4,
                                                                                                     const class GGS__5B_lexicalListDeclarationAST_5D_ & inOperand5,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: lexiqueComponentMapForSemanticAnalysis-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_lexiqueComponentMapForSemanticAnalysis_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_lexiqueComponentMapForSemanticAnalysis_2D_element_3F_ (const GGS_lexiqueComponentMapForSemanticAnalysis_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_lexiqueComponentMapForSemanticAnalysis_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_lexiqueComponentMapForSemanticAnalysis_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxComponentMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_syntaxComponentMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lstring mProperty_mLexiqueName ;
  public: inline GGS_lstring readProperty_mLexiqueName (void) const {
    return mProperty_mLexiqueName ;
  }

  public: GGS__5B_nonterminalDeclarationAST_5D_ mProperty_mNonterminalDeclarationList ;
  public: inline GGS__5B_nonterminalDeclarationAST_5D_ readProperty_mNonterminalDeclarationList (void) const {
    return mProperty_mNonterminalDeclarationList ;
  }

  public: GGS__5B_syntaxRuleAST_5D_ mProperty_mRuleList ;
  public: inline GGS__5B_syntaxRuleAST_5D_ readProperty_mRuleList (void) const {
    return mProperty_mRuleList ;
  }

  public: GGS_bool mProperty_mHasTranslateFeature ;
  public: inline GGS_bool readProperty_mHasTranslateFeature (void) const {
    return mProperty_mHasTranslateFeature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_syntaxComponentMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMLexiqueName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueName = inValue ;
  }

  public: inline void setter_setMNonterminalDeclarationList (const GGS__5B_nonterminalDeclarationAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNonterminalDeclarationList = inValue ;
  }

  public: inline void setter_setMRuleList (const GGS__5B_syntaxRuleAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRuleList = inValue ;
  }

  public: inline void setter_setMHasTranslateFeature (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mHasTranslateFeature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_syntaxComponentMap_2D_element (const GGS_lstring & in_lkey,
                                             const GGS_lstring & in_mLexiqueName,
                                             const GGS__5B_nonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                             const GGS__5B_syntaxRuleAST_5D_ & in_mRuleList,
                                             const GGS_bool & in_mHasTranslateFeature) ;

//--------------------------------- Copy constructor
  public: GGS_syntaxComponentMap_2D_element (const GGS_syntaxComponentMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_syntaxComponentMap_2D_element & operator = (const GGS_syntaxComponentMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxComponentMap_2D_element init_21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                             const class GGS_lstring & inOperand1,
                                                                             const class GGS__5B_nonterminalDeclarationAST_5D_ & inOperand2,
                                                                             const class GGS__5B_syntaxRuleAST_5D_ & inOperand3,
                                                                             const class GGS_bool & inOperand4,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: syntaxComponentMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_syntaxComponentMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_syntaxComponentMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_syntaxComponentMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_syntaxComponentMap_2D_element_3F_ (const GGS_syntaxComponentMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_syntaxComponentMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_syntaxComponentMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @globalConstantMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_globalConstantMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mType (void) const {
    return mProperty_mType ;
  }

  public: GGS_bool mProperty_mIsPrivate ;
  public: inline GGS_bool readProperty_mIsPrivate (void) const {
    return mProperty_mIsPrivate ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_globalConstantMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mType = inValue ;
  }

  public: inline void setter_setMIsPrivate (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsPrivate = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_globalConstantMap_2D_element (const GGS_lstring & in_lkey,
                                            const GGS_unifiedTypeMapEntry & in_mType,
                                            const GGS_bool & in_mIsPrivate) ;

//--------------------------------- Copy constructor
  public: GGS_globalConstantMap_2D_element (const GGS_globalConstantMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_globalConstantMap_2D_element & operator = (const GGS_globalConstantMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_globalConstantMap_2D_element init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                    const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                    const class GGS_bool & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: globalConstantMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_globalConstantMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_globalConstantMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_globalConstantMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_globalConstantMap_2D_element_3F_ (const GGS_globalConstantMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_globalConstantMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_globalConstantMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @wrapperDirectoryMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_wrapperDirectoryMap final {

  public: DownEnumerator_wrapperDirectoryMap (const class GGS_wrapperDirectoryMap & inMap) ;

  public: ~ DownEnumerator_wrapperDirectoryMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_wrapperFileMap current_mRegularFileMap (LOCATION_ARGS) const ;

  public: class GGS_wrapperDirectoryMap current_mDirectoryMap (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;

  public: class GGS_wrapperDirectoryMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_wrapperDirectoryMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_wrapperDirectoryMap (const DownEnumerator_wrapperDirectoryMap &) = delete ;
  private: DownEnumerator_wrapperDirectoryMap & operator = (const DownEnumerator_wrapperDirectoryMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_wrapperDirectoryMap final {
  public: UpEnumerator_wrapperDirectoryMap (const class GGS_wrapperDirectoryMap & inMap)  ;

  public: ~ UpEnumerator_wrapperDirectoryMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_wrapperFileMap current_mRegularFileMap (LOCATION_ARGS) const ;
  public: class GGS_wrapperDirectoryMap current_mDirectoryMap (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;
  public: class GGS_wrapperDirectoryMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_wrapperDirectoryMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_wrapperDirectoryMap (const UpEnumerator_wrapperDirectoryMap &) = delete ;
  private: UpEnumerator_wrapperDirectoryMap & operator = (const UpEnumerator_wrapperDirectoryMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_wrapperDirectoryMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_wrapperDirectoryMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_wrapperDirectoryMap (void) ;

//--- Destructor
  public: ~ GGS_wrapperDirectoryMap (void) ;

//--- Handle copy
  public: GGS_wrapperDirectoryMap (const GGS_wrapperDirectoryMap & inSource) ;
  public: GGS_wrapperDirectoryMap & operator = (const GGS_wrapperDirectoryMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_wrapperDirectoryMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_wrapperDirectoryMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_wrapperDirectoryMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_wrapperDirectoryMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_wrapperFileMap constinArgument1,
                                 class GGS_wrapperDirectoryMap constinArgument2,
                                 class GGS_u_33__32_ constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMDirectoryMapForKey (class GGS_wrapperDirectoryMap constinArgument0,
                                              class GGS_string constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMRegularFileMapForKey (class GGS_wrapperFileMap constinArgument0,
                                                class GGS_string constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

  public: void setter_setMWrapperDirectoryIndexForKey (class GGS_u_33__32_ constinArgument0,
                                                       class GGS_string constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_wrapperFileMap & outArgument1,
                                 class GGS_wrapperDirectoryMap & outArgument2,
                                 class GGS_u_33__32_ & outArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_wrapperDirectoryMap_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_wrapperDirectoryMap ;
  friend class DownEnumerator_wrapperDirectoryMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @wrapperFileMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_wrapperFileMap final {

  public: DownEnumerator_wrapperFileMap (const class GGS_wrapperFileMap & inMap) ;

  public: ~ DownEnumerator_wrapperFileMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_string current_mAbsoluteFilePath (LOCATION_ARGS) const ;

  public: class GGS_bool current_mIsTextFile (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mWrapperFileIndex (LOCATION_ARGS) const ;

  public: class GGS_wrapperFileMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_wrapperFileMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_wrapperFileMap (const DownEnumerator_wrapperFileMap &) = delete ;
  private: DownEnumerator_wrapperFileMap & operator = (const DownEnumerator_wrapperFileMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_wrapperFileMap final {
  public: UpEnumerator_wrapperFileMap (const class GGS_wrapperFileMap & inMap)  ;

  public: ~ UpEnumerator_wrapperFileMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_string current_mAbsoluteFilePath (LOCATION_ARGS) const ;
  public: class GGS_bool current_mIsTextFile (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mWrapperDirectoryIndex (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mWrapperFileIndex (LOCATION_ARGS) const ;
  public: class GGS_wrapperFileMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_wrapperFileMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_wrapperFileMap (const UpEnumerator_wrapperFileMap &) = delete ;
  private: UpEnumerator_wrapperFileMap & operator = (const UpEnumerator_wrapperFileMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_wrapperFileMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_wrapperFileMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_wrapperFileMap (void) ;

//--- Destructor
  public: ~ GGS_wrapperFileMap (void) ;

//--- Handle copy
  public: GGS_wrapperFileMap (const GGS_wrapperFileMap & inSource) ;
  public: GGS_wrapperFileMap & operator = (const GGS_wrapperFileMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_wrapperFileMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_wrapperFileMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_wrapperFileMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_wrapperFileMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_string constinArgument1,
                                 class GGS_bool constinArgument2,
                                 class GGS_u_33__32_ constinArgument3,
                                 class GGS_u_33__32_ constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMAbsoluteFilePathForKey (class GGS_string constinArgument0,
                                                  class GGS_string constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsTextFileForKey (class GGS_bool constinArgument0,
                                            class GGS_string constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMWrapperDirectoryIndexForKey (class GGS_u_33__32_ constinArgument0,
                                                       class GGS_string constinArgument1,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMWrapperFileIndexForKey (class GGS_u_33__32_ constinArgument0,
                                                  class GGS_string constinArgument1,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_string & outArgument1,
                                 class GGS_bool & outArgument2,
                                 class GGS_u_33__32_ & outArgument3,
                                 class GGS_u_33__32_ & outArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_wrapperFileMap_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_wrapperFileMap ;
  friend class DownEnumerator_wrapperFileMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @filewrapperMap-element struct
//--------------------------------------------------------------------------------------------------

class GGS_filewrapperMap_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lstring mProperty_mFilewrapperPath ;
  public: inline GGS_lstring readProperty_mFilewrapperPath (void) const {
    return mProperty_mFilewrapperPath ;
  }

  public: GGS__5B_lstring_5D_ mProperty_mFilewrapperExtensionList ;
  public: inline GGS__5B_lstring_5D_ readProperty_mFilewrapperExtensionList (void) const {
    return mProperty_mFilewrapperExtensionList ;
  }

  public: GGS_wrapperFileMap mProperty_mFilewrapperFileMap ;
  public: inline GGS_wrapperFileMap readProperty_mFilewrapperFileMap (void) const {
    return mProperty_mFilewrapperFileMap ;
  }

  public: GGS_wrapperDirectoryMap mProperty_mFilewrapperDirectoryMap ;
  public: inline GGS_wrapperDirectoryMap readProperty_mFilewrapperDirectoryMap (void) const {
    return mProperty_mFilewrapperDirectoryMap ;
  }

  public: GGS_bool mProperty_mIsInternal ;
  public: inline GGS_bool readProperty_mIsInternal (void) const {
    return mProperty_mIsInternal ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_filewrapperMap_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFilewrapperPath (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperPath = inValue ;
  }

  public: inline void setter_setMFilewrapperExtensionList (const GGS__5B_lstring_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperExtensionList = inValue ;
  }

  public: inline void setter_setMFilewrapperFileMap (const GGS_wrapperFileMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperFileMap = inValue ;
  }

  public: inline void setter_setMFilewrapperDirectoryMap (const GGS_wrapperDirectoryMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperDirectoryMap = inValue ;
  }

  public: inline void setter_setMIsInternal (const GGS_bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIsInternal = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_filewrapperMap_2D_element (const GGS_lstring & in_lkey,
                                         const GGS_lstring & in_mFilewrapperPath,
                                         const GGS__5B_lstring_5D_ & in_mFilewrapperExtensionList,
                                         const GGS_wrapperFileMap & in_mFilewrapperFileMap,
                                         const GGS_wrapperDirectoryMap & in_mFilewrapperDirectoryMap,
                                         const GGS_bool & in_mIsInternal) ;

//--------------------------------- Copy constructor
  public: GGS_filewrapperMap_2D_element (const GGS_filewrapperMap_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_filewrapperMap_2D_element & operator = (const GGS_filewrapperMap_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_filewrapperMap_2D_element init_21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                             const class GGS_lstring & inOperand1,
                                                                             const class GGS__5B_lstring_5D_ & inOperand2,
                                                                             const class GGS_wrapperFileMap & inOperand3,
                                                                             const class GGS_wrapperDirectoryMap & inOperand4,
                                                                             const class GGS_bool & inOperand5,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: filewrapperMap-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_filewrapperMap_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_filewrapperMap_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_filewrapperMap_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_filewrapperMap_2D_element_3F_ (const GGS_filewrapperMap_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_filewrapperMap_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_filewrapperMap_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionInitializerMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_extensionInitializerMapForType final {

  public: DownEnumerator_extensionInitializerMapForType (const class GGS_extensionInitializerMapForType & inMap) ;

  public: ~ DownEnumerator_extensionInitializerMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_formalInputParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_extensionInitializerMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionInitializerMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_extensionInitializerMapForType (const DownEnumerator_extensionInitializerMapForType &) = delete ;
  private: DownEnumerator_extensionInitializerMapForType & operator = (const DownEnumerator_extensionInitializerMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_extensionInitializerMapForType final {
  public: UpEnumerator_extensionInitializerMapForType (const class GGS_extensionInitializerMapForType & inMap)  ;

  public: ~ UpEnumerator_extensionInitializerMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_formalInputParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_extensionInitializerMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionInitializerMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_extensionInitializerMapForType (const UpEnumerator_extensionInitializerMapForType &) = delete ;
  private: UpEnumerator_extensionInitializerMapForType & operator = (const UpEnumerator_extensionInitializerMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_extensionInitializerMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_extensionInitializerMapForType_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_extensionInitializerMapForType (void) ;

//--- Destructor
  public: ~ GGS_extensionInitializerMapForType (void) ;

//--- Handle copy
  public: GGS_extensionInitializerMapForType (const GGS_extensionInitializerMapForType & inSource) ;
  public: GGS_extensionInitializerMapForType & operator = (const GGS_extensionInitializerMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_extensionInitializerMapForType_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_extensionInitializerMapForType_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionInitializerMapForType_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionInitializerMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_formalInputParameterAST_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParameterListForKey (class GGS__5B_formalInputParameterAST_5D_ constinArgument0,
                                                     class GGS_string constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_extensionInitializerMapForType_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_extensionInitializerMapForType ;
  friend class DownEnumerator_extensionInitializerMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionInitializerMapForType-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionInitializerMapForType_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_formalInputParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_formalInputParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionInitializerMapForType_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_formalInputParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionInitializerMapForType_2D_element (const GGS_lstring & in_lkey,
                                                         const GGS__5B_formalInputParameterAST_5D_ & in_mFormalParameterList) ;

//--------------------------------- Copy constructor
  public: GGS_extensionInitializerMapForType_2D_element (const GGS_extensionInitializerMapForType_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionInitializerMapForType_2D_element & operator = (const GGS_extensionInitializerMapForType_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionInitializerMapForType_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                             const class GGS__5B_formalInputParameterAST_5D_ & inOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionInitializerMapForType-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionInitializerMapForType_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionInitializerMapForType_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionInitializerMapForType_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionInitializerMapForType_2D_element_3F_ (const GGS_extensionInitializerMapForType_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionInitializerMapForType_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionInitializerMapForType_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionInitializerForBuildingContext-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionInitializerForBuildingContext_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_extensionInitializerMapForType mProperty_mExtensionInitializerMapForType ;
  public: inline GGS_extensionInitializerMapForType readProperty_mExtensionInitializerMapForType (void) const {
    return mProperty_mExtensionInitializerMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionInitializerForBuildingContext_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionInitializerMapForType (const GGS_extensionInitializerMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionInitializerMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionInitializerForBuildingContext_2D_element (const GGS_lstring & in_lkey,
                                                                 const GGS_extensionInitializerMapForType & in_mExtensionInitializerMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_extensionInitializerForBuildingContext_2D_element (const GGS_extensionInitializerForBuildingContext_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionInitializerForBuildingContext_2D_element & operator = (const GGS_extensionInitializerForBuildingContext_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionInitializerForBuildingContext_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                                     const class GGS_extensionInitializerMapForType & inOperand1,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionInitializerForBuildingContext-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionInitializerForBuildingContext_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionInitializerForBuildingContext_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionInitializerForBuildingContext_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionInitializerForBuildingContext_2D_element_3F_ (const GGS_extensionInitializerForBuildingContext_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionInitializerForBuildingContext_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionInitializerForBuildingContext_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionMethodMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_extensionMethodMapForType final {

  public: DownEnumerator_extensionMethodMapForType (const class GGS_extensionMethodMapForType & inMap) ;

  public: ~ DownEnumerator_extensionMethodMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_methodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_extensionMethodMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionMethodMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_extensionMethodMapForType (const DownEnumerator_extensionMethodMapForType &) = delete ;
  private: DownEnumerator_extensionMethodMapForType & operator = (const DownEnumerator_extensionMethodMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_extensionMethodMapForType final {
  public: UpEnumerator_extensionMethodMapForType (const class GGS_extensionMethodMapForType & inMap)  ;

  public: ~ UpEnumerator_extensionMethodMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_formalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_methodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_extensionMethodMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionMethodMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_extensionMethodMapForType (const UpEnumerator_extensionMethodMapForType &) = delete ;
  private: UpEnumerator_extensionMethodMapForType & operator = (const UpEnumerator_extensionMethodMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_extensionMethodMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_extensionMethodMapForType_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_extensionMethodMapForType (void) ;

//--- Destructor
  public: ~ GGS_extensionMethodMapForType (void) ;

//--- Handle copy
  public: GGS_extensionMethodMapForType (const GGS_extensionMethodMapForType & inSource) ;
  public: GGS_extensionMethodMapForType & operator = (const GGS_extensionMethodMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_extensionMethodMapForType_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_extensionMethodMapForType_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionMethodMapForType_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionMethodMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_formalParameterAST_5D_ constinArgument1,
                                 class GGS_methodQualifier constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParameterListForKey (class GGS__5B_formalParameterAST_5D_ constinArgument0,
                                                     class GGS_string constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_methodQualifier constinArgument0,
                                           class GGS_string constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_extensionMethodMapForType_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_extensionMethodMapForType ;
  friend class DownEnumerator_extensionMethodMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionMethodMapForType-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionMethodMapForType_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_formalParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_formalParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

  public: GGS_methodQualifier mProperty_mQualifier ;
  public: inline GGS_methodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionMethodMapForType_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_formalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_methodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionMethodMapForType_2D_element (const GGS_lstring & in_lkey,
                                                    const GGS__5B_formalParameterAST_5D_ & in_mFormalParameterList,
                                                    const GGS_methodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_extensionMethodMapForType_2D_element (const GGS_extensionMethodMapForType_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionMethodMapForType_2D_element & operator = (const GGS_extensionMethodMapForType_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionMethodMapForType_2D_element init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                            const class GGS__5B_formalParameterAST_5D_ & inOperand1,
                                                                            const class GGS_methodQualifier & inOperand2,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionMethodMapForType-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionMethodMapForType_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionMethodMapForType_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionMethodMapForType_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionMethodMapForType_2D_element_3F_ (const GGS_extensionMethodMapForType_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionMethodMapForType_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionMethodMapForType_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionMethodMapForBuildingContext-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionMethodMapForBuildingContext_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_extensionMethodMapForType mProperty_mExtensionMethodMapForType ;
  public: inline GGS_extensionMethodMapForType readProperty_mExtensionMethodMapForType (void) const {
    return mProperty_mExtensionMethodMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionMethodMapForBuildingContext_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionMethodMapForType (const GGS_extensionMethodMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionMethodMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionMethodMapForBuildingContext_2D_element (const GGS_lstring & in_lkey,
                                                               const GGS_extensionMethodMapForType & in_mExtensionMethodMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_extensionMethodMapForBuildingContext_2D_element (const GGS_extensionMethodMapForBuildingContext_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionMethodMapForBuildingContext_2D_element & operator = (const GGS_extensionMethodMapForBuildingContext_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionMethodMapForBuildingContext_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                                   const class GGS_extensionMethodMapForType & inOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionMethodMapForBuildingContext-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionMethodMapForBuildingContext_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionMethodMapForBuildingContext_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionMethodMapForBuildingContext_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionMethodMapForBuildingContext_2D_element_3F_ (const GGS_extensionMethodMapForBuildingContext_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionMethodMapForBuildingContext_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionMethodMapForBuildingContext_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionSetterMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_extensionSetterMapForType final {

  public: DownEnumerator_extensionSetterMapForType (const class GGS_extensionSetterMapForType & inMap) ;

  public: ~ DownEnumerator_extensionSetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_extensionSetterMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionSetterMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_extensionSetterMapForType (const DownEnumerator_extensionSetterMapForType &) = delete ;
  private: DownEnumerator_extensionSetterMapForType & operator = (const DownEnumerator_extensionSetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_extensionSetterMapForType final {
  public: UpEnumerator_extensionSetterMapForType (const class GGS_extensionSetterMapForType & inMap)  ;

  public: ~ UpEnumerator_extensionSetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_formalParameterAST_5D_ current_mFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_extensionSetterMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionSetterMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_extensionSetterMapForType (const UpEnumerator_extensionSetterMapForType &) = delete ;
  private: UpEnumerator_extensionSetterMapForType & operator = (const UpEnumerator_extensionSetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_extensionSetterMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_extensionSetterMapForType_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_extensionSetterMapForType (void) ;

//--- Destructor
  public: ~ GGS_extensionSetterMapForType (void) ;

//--- Handle copy
  public: GGS_extensionSetterMapForType (const GGS_extensionSetterMapForType & inSource) ;
  public: GGS_extensionSetterMapForType & operator = (const GGS_extensionSetterMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_extensionSetterMapForType_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_extensionSetterMapForType_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionSetterMapForType_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionSetterMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS__5B_formalParameterAST_5D_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFormalParameterListForKey (class GGS__5B_formalParameterAST_5D_ constinArgument0,
                                                     class GGS_string constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_extensionSetterMapForType_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_extensionSetterMapForType ;
  friend class DownEnumerator_extensionSetterMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionSetterMapForType-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionSetterMapForType_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS__5B_formalParameterAST_5D_ mProperty_mFormalParameterList ;
  public: inline GGS__5B_formalParameterAST_5D_ readProperty_mFormalParameterList (void) const {
    return mProperty_mFormalParameterList ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionSetterMapForType_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMFormalParameterList (const GGS__5B_formalParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalParameterList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionSetterMapForType_2D_element (const GGS_lstring & in_lkey,
                                                    const GGS__5B_formalParameterAST_5D_ & in_mFormalParameterList) ;

//--------------------------------- Copy constructor
  public: GGS_extensionSetterMapForType_2D_element (const GGS_extensionSetterMapForType_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionSetterMapForType_2D_element & operator = (const GGS_extensionSetterMapForType_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionSetterMapForType_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                        const class GGS__5B_formalParameterAST_5D_ & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionSetterMapForType-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionSetterMapForType_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionSetterMapForType_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionSetterMapForType_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionSetterMapForType_2D_element_3F_ (const GGS_extensionSetterMapForType_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionSetterMapForType_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionSetterMapForType_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionSetterMapForBuildingContext-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionSetterMapForBuildingContext_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_extensionSetterMapForType mProperty_mExtensionSetterMapForType ;
  public: inline GGS_extensionSetterMapForType readProperty_mExtensionSetterMapForType (void) const {
    return mProperty_mExtensionSetterMapForType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionSetterMapForBuildingContext_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtensionSetterMapForType (const GGS_extensionSetterMapForType & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtensionSetterMapForType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionSetterMapForBuildingContext_2D_element (const GGS_lstring & in_lkey,
                                                               const GGS_extensionSetterMapForType & in_mExtensionSetterMapForType) ;

//--------------------------------- Copy constructor
  public: GGS_extensionSetterMapForBuildingContext_2D_element (const GGS_extensionSetterMapForBuildingContext_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionSetterMapForBuildingContext_2D_element & operator = (const GGS_extensionSetterMapForBuildingContext_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionSetterMapForBuildingContext_2D_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                                   const class GGS_extensionSetterMapForType & inOperand1,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionSetterMapForBuildingContext-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionSetterMapForBuildingContext_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionSetterMapForBuildingContext_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionSetterMapForBuildingContext_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionSetterMapForBuildingContext_2D_element_3F_ (const GGS_extensionSetterMapForBuildingContext_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionSetterMapForBuildingContext_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionSetterMapForBuildingContext_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionGetterMapForType map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_extensionGetterMapForType final {

  public: DownEnumerator_extensionGetterMapForType (const class GGS_extensionGetterMapForType & inMap) ;

  public: ~ DownEnumerator_extensionGetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_lstring current_mResultTypeName (LOCATION_ARGS) const ;

  public: class GGS__5B_formalInputParameterAST_5D_ current_mInputFormalParameterList (LOCATION_ARGS) const ;

  public: class GGS_methodQualifier current_mQualifier (LOCATION_ARGS) const ;

  public: class GGS_extensionGetterMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionGetterMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_extensionGetterMapForType (const DownEnumerator_extensionGetterMapForType &) = delete ;
  private: DownEnumerator_extensionGetterMapForType & operator = (const DownEnumerator_extensionGetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_extensionGetterMapForType final {
  public: UpEnumerator_extensionGetterMapForType (const class GGS_extensionGetterMapForType & inMap)  ;

  public: ~ UpEnumerator_extensionGetterMapForType (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_lstring current_mResultTypeName (LOCATION_ARGS) const ;
  public: class GGS__5B_formalInputParameterAST_5D_ current_mInputFormalParameterList (LOCATION_ARGS) const ;
  public: class GGS_methodQualifier current_mQualifier (LOCATION_ARGS) const ;
  public: class GGS_extensionGetterMapForType_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionGetterMapForType_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_extensionGetterMapForType (const UpEnumerator_extensionGetterMapForType &) = delete ;
  private: UpEnumerator_extensionGetterMapForType & operator = (const UpEnumerator_extensionGetterMapForType &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_extensionGetterMapForType final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_extensionGetterMapForType_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_extensionGetterMapForType (void) ;

//--- Destructor
  public: ~ GGS_extensionGetterMapForType (void) ;

//--- Handle copy
  public: GGS_extensionGetterMapForType (const GGS_extensionGetterMapForType & inSource) ;
  public: GGS_extensionGetterMapForType & operator = (const GGS_extensionGetterMapForType & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_extensionGetterMapForType_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_extensionGetterMapForType_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_extensionGetterMapForType_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionGetterMapForType init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_lstring constinArgument1,
                                 class GGS__5B_formalInputParameterAST_5D_ constinArgument2,
                                 class GGS_methodQualifier constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMInputFormalParameterListForKey (class GGS__5B_formalInputParameterAST_5D_ constinArgument0,
                                                          class GGS_string constinArgument1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMQualifierForKey (class GGS_methodQualifier constinArgument0,
                                           class GGS_string constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

  public: void setter_setMResultTypeNameForKey (class GGS_lstring constinArgument0,
                                                class GGS_string constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (LOCATION_ARGS) const ;

  public: class GGS_StringSet getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_extensionGetterMapForType_2D_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_extensionGetterMapForType ;
  friend class DownEnumerator_extensionGetterMapForType ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @extensionGetterMapForType-element struct
//--------------------------------------------------------------------------------------------------

class GGS_extensionGetterMapForType_2D_element final {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_lstring mProperty_mResultTypeName ;
  public: inline GGS_lstring readProperty_mResultTypeName (void) const {
    return mProperty_mResultTypeName ;
  }

  public: GGS__5B_formalInputParameterAST_5D_ mProperty_mInputFormalParameterList ;
  public: inline GGS__5B_formalInputParameterAST_5D_ readProperty_mInputFormalParameterList (void) const {
    return mProperty_mInputFormalParameterList ;
  }

  public: GGS_methodQualifier mProperty_mQualifier ;
  public: inline GGS_methodQualifier readProperty_mQualifier (void) const {
    return mProperty_mQualifier ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extensionGetterMapForType_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMResultTypeName (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mResultTypeName = inValue ;
  }

  public: inline void setter_setMInputFormalParameterList (const GGS__5B_formalInputParameterAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputFormalParameterList = inValue ;
  }

  public: inline void setter_setMQualifier (const GGS_methodQualifier & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mQualifier = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extensionGetterMapForType_2D_element (const GGS_lstring & in_lkey,
                                                    const GGS_lstring & in_mResultTypeName,
                                                    const GGS__5B_formalInputParameterAST_5D_ & in_mInputFormalParameterList,
                                                    const GGS_methodQualifier & in_mQualifier) ;

//--------------------------------- Copy constructor
  public: GGS_extensionGetterMapForType_2D_element (const GGS_extensionGetterMapForType_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extensionGetterMapForType_2D_element & operator = (const GGS_extensionGetterMapForType_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extensionGetterMapForType_2D_element init_21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                const class GGS_lstring & inOperand1,
                                                                                const class GGS__5B_formalInputParameterAST_5D_ & inOperand2,
                                                                                const class GGS_methodQualifier & inOperand3,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: extensionGetterMapForType-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_extensionGetterMapForType_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_extensionGetterMapForType_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_extensionGetterMapForType_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_extensionGetterMapForType_2D_element_3F_ (const GGS_extensionGetterMapForType_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_extensionGetterMapForType_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_extensionGetterMapForType_2D_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: bool isValid (void) const ;
  
  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- 'description' getter
  public: GGS_string getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

