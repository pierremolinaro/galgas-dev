#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
// Phase 1: [actualParameterAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_actualParameterAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_actualParameterAST_5D_ (const class GGS__5B_actualParameterAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_actualParameterAST_5D_ (const DownEnumerator__5B_actualParameterAST_5D_ &) = delete ;
  private: DownEnumerator__5B_actualParameterAST_5D_ & operator = (const DownEnumerator__5B_actualParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_actualParameterAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_actualParameterAST_5D_ (const class GGS__5B_actualParameterAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_actualParameterAST_5D_ (const UpEnumerator__5B_actualParameterAST_5D_ &) = delete ;
  private: UpEnumerator__5B_actualParameterAST_5D_ & operator = (const UpEnumerator__5B_actualParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_actualParameterAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_actualParameterAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_actualParameterAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_actualParameterAST_5D_ (const GGS__5B_actualParameterAST_5D_ & inSource) ;
  public: GGS__5B_actualParameterAST_5D_ & operator = (const GGS__5B_actualParameterAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_actualParameterAST_5D_ ;
 friend class DownEnumerator__5B_actualParameterAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_actualParameterAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_actualParameterAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_actualParameterAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_actualParameterAST_5D_ add_operation (const GGS__5B_actualParameterAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_actualParameterAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_actualParameterAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_actualParameterAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_actualParameterAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_actualParameterAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_actualParameterAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_actualParameterAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualParameterAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualParameterAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualParameterAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_actualParameterAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_actualParameterAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @actualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_actualParameterAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_actualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_actualParameterAST (const class cPtr_actualParameterAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_actualParameterAST init (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_actualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @actualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_actualParameterAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void actualParameterAST_init (Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_formalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

//--- Extension proc checkAgainstFormalArgument
  public: virtual void method_checkAgainstFormalArgument (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_LocatedString arg_inFormalSelector,
           const class GGS_unifiedTypeMapEntry arg_inFormalArgumentType,
           const class GGS_formalArgumentPassingModeAST arg_inFormalArgumentPassingMode,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_actualParameterForGeneration_5D_ & arg_ioActualParameterListForGeneration,
           class GGS_StringSet & arg_ioExclusiveVariableSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_actualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_actualParameterAST (Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [semanticInstructionForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_semanticInstructionForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_semanticInstructionForGeneration_5D_ (const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_semanticInstructionForGeneration_5D_ (const DownEnumerator__5B_semanticInstructionForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_semanticInstructionForGeneration_5D_ & operator = (const DownEnumerator__5B_semanticInstructionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_semanticInstructionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_semanticInstructionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_semanticInstructionForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_semanticInstructionForGeneration_5D_ (const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_semanticInstructionForGeneration_5D_ (const UpEnumerator__5B_semanticInstructionForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_semanticInstructionForGeneration_5D_ & operator = (const UpEnumerator__5B_semanticInstructionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_semanticInstructionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_semanticInstructionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_semanticInstructionForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_semanticInstructionForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_semanticInstructionForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_semanticInstructionForGeneration_5D_ (const GGS__5B_semanticInstructionForGeneration_5D_ & inSource) ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ & operator = (const GGS__5B_semanticInstructionForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_semanticInstructionForGeneration_5D_ ;
 friend class DownEnumerator__5B_semanticInstructionForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_semanticInstructionForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_semanticInstructionForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_semanticInstructionForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_semanticInstructionForGeneration_5D_ add_operation (const GGS__5B_semanticInstructionForGeneration_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_semanticInstructionForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_semanticInstructionForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_semanticInstructionForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_semanticInstructionForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_semanticInstructionForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_semanticInstructionForGeneration getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_semanticInstructionForGeneration getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_semanticInstructionForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_semanticInstructionForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticInstructionForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_semanticInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticInstructionForGeneration (const class cPtr_semanticInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticInstructionForGeneration init (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticInstructionForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void semanticInstructionForGeneration_init (Compiler * inCompiler) ;


//--- Extension func compareInstructionSyntaxSignature
  public: virtual class GGS_Bool getter_compareInstructionSyntaxSignature (const class GGS_semanticInstructionForGeneration _inTestedInstruction,
           Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension proc appendSyntaxSignature
  public: virtual void method_appendSyntaxSignature (const class GGS_String arg__inPosfix,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg__ioInstructionListForGeneration,
           Compiler * COMMA_LOCATION_ARGS) ;

//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_semanticInstructionForGeneration (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [actualParameterForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_actualParameterForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_actualParameterForGeneration_5D_ (const class GGS__5B_actualParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_actualParameterForGeneration_5D_ (const DownEnumerator__5B_actualParameterForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_actualParameterForGeneration_5D_ & operator = (const DownEnumerator__5B_actualParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_actualParameterForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_actualParameterForGeneration_5D_ (const class GGS__5B_actualParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_actualParameterForGeneration_5D_ (const UpEnumerator__5B_actualParameterForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_actualParameterForGeneration_5D_ & operator = (const UpEnumerator__5B_actualParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_actualParameterForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_actualParameterForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_actualParameterForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_actualParameterForGeneration_5D_ (const GGS__5B_actualParameterForGeneration_5D_ & inSource) ;
  public: GGS__5B_actualParameterForGeneration_5D_ & operator = (const GGS__5B_actualParameterForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_actualParameterForGeneration_5D_ ;
 friend class DownEnumerator__5B_actualParameterForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_actualParameterForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_actualParameterForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_actualParameterForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_actualParameterForGeneration_5D_ add_operation (const GGS__5B_actualParameterForGeneration_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_actualParameterForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_actualParameterForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_actualParameterForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_actualParameterForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_actualParameterForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_actualParameterForGeneration getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_actualParameterForGeneration getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_actualParameterForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_actualParameterForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @actualParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_actualParameterForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_actualParameterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_actualParameterForGeneration (const class cPtr_actualParameterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mFormalArgumentType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_actualParameterForGeneration init_21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_actualParameterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @unifiedTypeMapEntry (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeMapEntry final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_null = 1,
    enum_element = 2
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_unifiedTypeMapEntry (void) ;
  
//--------------------------------- Handle copy
  public: GGS_unifiedTypeMapEntry (const GGS_unifiedTypeMapEntry & inSource) ;
  public: GGS_unifiedTypeMapEntry & operator = (const GGS_unifiedTypeMapEntry & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_unifiedTypeMapEntry (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_unifiedTypeMapEntry_2D_element_3F_ getOptional_element (void) const ;
  public: void getAssociatedValuesFor_element (class GGS_unifiedTypeMapElementClass & out_weakElement) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_unifiedTypeMapEntry class_func_element (const class GGS_unifiedTypeMapElementClass & inOperand0
                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_unifiedTypeMapEntry class_func_null (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_unifiedTypeMapEntry & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @actualParameterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_actualParameterForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void actualParameterForGeneration_init_21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                      Compiler * inCompiler) ;


//--- Extension proc generateActualParameter
  public: virtual void method_generateActualParameter (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_String & arg_ioImplementation,
           class GGS__5B_String_5D_ & arg_ioJokerParametersToReleaseList,
           class GGS__5B_String_5D_ & arg_ioOutputVariableList,
           class GGS_StringSet & arg__ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppName,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc generatePoisonedVariables
  public: virtual void method_generatePoisonedVariables (class GGS_String & arg_ioImplementation,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mFormalArgumentType ;


//--- Default constructor
  public: cPtr_actualParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_actualParameterForGeneration (const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @unifiedTypeMapElementClass reference class
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeMapElementClass : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_unifiedTypeMapElementClass (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_unifiedTypeMapElementClass (const class cPtr_unifiedTypeMapElementClass * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_typeDefinition readProperty_mDefinition (void) const ;
  public: void setProperty_mDefinition (const GGS_typeDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_unifiedTypeMapElementClass init_21_ (const class GGS_typeDefinition & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_unifiedTypeMapElementClass & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @unifiedTypeMapEntry-element struct
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeMapEntry_2D_element final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapElementClass mProperty_weakElement ;
  public: inline GGS_unifiedTypeMapElementClass readProperty_weakElement (void) const {
    return mProperty_weakElement ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_unifiedTypeMapEntry_2D_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setWeakElement (const GGS_unifiedTypeMapElementClass & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_weakElement = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_unifiedTypeMapEntry_2D_element (const GGS_unifiedTypeMapElementClass & in_weakElement) ;

//--------------------------------- Copy constructor
  public: GGS_unifiedTypeMapEntry_2D_element (const GGS_unifiedTypeMapEntry_2D_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_unifiedTypeMapEntry_2D_element & operator = (const GGS_unifiedTypeMapEntry_2D_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_unifiedTypeMapEntry_2D_element init_21_ (const class GGS_unifiedTypeMapElementClass & inOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_unifiedTypeMapEntry_2D_element & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: unifiedTypeMapEntry-element? optional
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeMapEntry_2D_element_3F_ {
//--------------------------------- Private property
  private: GGS_unifiedTypeMapEntry_2D_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_unifiedTypeMapEntry_2D_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_unifiedTypeMapEntry_2D_element_3F_ (const GGS_unifiedTypeMapEntry_2D_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_unifiedTypeMapEntry_2D_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_unifiedTypeMapEntry_2D_element unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_unifiedTypeMapEntry_2D_element_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [abstractSyntaxInstructionForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ (const class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ (const DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_abstractSyntaxInstructionForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_abstractSyntaxInstructionForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ (const class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ (const UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_abstractSyntaxInstructionForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_abstractSyntaxInstructionForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_abstractSyntaxInstructionForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ (const GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & operator = (const GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_abstractSyntaxInstructionForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ add_operation (const GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_abstractSyntaxInstructionForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_abstractSyntaxInstructionForGrammarAnalysis constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_abstractSyntaxInstructionForGrammarAnalysis & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_abstractSyntaxInstructionForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_abstractSyntaxInstructionForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_abstractSyntaxInstructionForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_abstractSyntaxInstructionForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_abstractSyntaxInstructionForGrammarAnalysis readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_abstractSyntaxInstructionForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractSyntaxInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractSyntaxInstructionForGrammarAnalysis : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractSyntaxInstructionForGrammarAnalysis (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractSyntaxInstructionForGrammarAnalysis (const class cPtr_abstractSyntaxInstructionForGrammarAnalysis * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mStartLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractSyntaxInstructionForGrammarAnalysis init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractSyntaxInstructionForGrammarAnalysis & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_abstractSyntaxInstructionForGrammarAnalysis.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_syntaxInstructionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_syntaxInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_syntaxInstructionAST (const class cPtr_syntaxInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxInstructionAST init_21_ (const class GGS_Location & inOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_syntaxInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @syntaxInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_syntaxInstructionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void syntaxInstructionAST_init_21_ (const class GGS_Location & inOperand0,
                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_terminalMap arg_inTerminalMap,
           const class GGS_String arg_inLexiqueName,
           const class GGS_nonterminalMap arg_inNonterminalMap,
           const class GGS_String arg_inComponentName,
           const class GGS_StringSet arg_inIndexNameSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS_U_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_terminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_nonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_syntaxInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_syntaxInstructionAST (const GGS_Location & in_mInstructionLocation,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticExpressionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_semanticExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticExpressionAST (const class cPtr_semanticExpressionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticExpressionAST init (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticExpressionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void semanticExpressionAST_init (Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_unifiedTypeMapEntry arg_inType,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS_semanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_semanticExpressionAST (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_syntaxInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_syntaxInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_syntaxInstructionForGeneration (const class cPtr_syntaxInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxInstructionForGeneration init_21_ (const class GGS_Location & inOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_syntaxInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @syntaxInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_syntaxInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void syntaxInstructionForGeneration_init_21_ (const class GGS_Location & inOperand0,
                                                        Compiler * inCompiler) ;



//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_syntaxInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_syntaxInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticExpressionForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_semanticExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticExpressionForGeneration (const class cPtr_semanticExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mResultType (void) const ;

  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticExpressionForGeneration init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticExpressionForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void semanticExpressionForGeneration_init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                             const class GGS_Location & inOperand1,
                                                             Compiler * inCompiler) ;


//--- Extension func isTrueExpression
  public: virtual class GGS_Bool getter_isTrueExpression (Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mResultType ;
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_semanticExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_semanticExpressionForGeneration (const GGS_unifiedTypeMapEntry & in_mResultType,
                                                const GGS_Location & in_mLocation,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   enum @fixitElementAST (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_fixItRemove = 1,
    enum_fixItReplace = 2,
    enum_fixItInsertAfter = 3,
    enum_fixItInsertBefore = 4
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST (void) ;
  
//--------------------------------- Handle copy
  public: GGS_fixitElementAST (const GGS_fixitElementAST & inSource) ;
  public: GGS_fixitElementAST & operator = (const GGS_fixitElementAST & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_fixitElementAST (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_fixitElementAST_2D_fixItReplace_3F_ getOptional_fixItReplace (void) const ;
  public: void getAssociatedValuesFor_fixItReplace (class GGS_semanticExpressionAST & out_exp,
                                                    class GGS_Location & out_errorLocation) const ;

  public: class GGS_fixitElementAST_2D_fixItInsertAfter_3F_ getOptional_fixItInsertAfter (void) const ;
  public: void getAssociatedValuesFor_fixItInsertAfter (class GGS_semanticExpressionAST & out_exp,
                                                        class GGS_Location & out_errorLocation) const ;

  public: class GGS_fixitElementAST_2D_fixItInsertBefore_3F_ getOptional_fixItInsertBefore (void) const ;
  public: void getAssociatedValuesFor_fixItInsertBefore (class GGS_semanticExpressionAST & out_exp,
                                                         class GGS_Location & out_errorLocation) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_fixitElementAST class_func_fixItInsertAfter (const class GGS_semanticExpressionAST & inOperand0,
                                                                        const class GGS_Location & inOperand1
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_fixitElementAST class_func_fixItInsertBefore (const class GGS_semanticExpressionAST & inOperand0,
                                                                         const class GGS_Location & inOperand1
                                                                         COMMA_LOCATION_ARGS) ;

  public: static class GGS_fixitElementAST class_func_fixItRemove (LOCATION_ARGS) ;

  public: static class GGS_fixitElementAST class_func_fixItReplace (const class GGS_semanticExpressionAST & inOperand0,
                                                                    const class GGS_Location & inOperand1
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
// Phase 1: @fixitElementAST-fixItInsertAfter struct
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST_2D_fixItInsertAfter final {
//--------------------------------- Properties
  public: GGS_semanticExpressionAST mProperty_exp ;
  public: inline GGS_semanticExpressionAST readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_Location mProperty_errorLocation ;
  public: inline GGS_Location readProperty_errorLocation (void) const {
    return mProperty_errorLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST_2D_fixItInsertAfter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_fixitElementAST_2D_fixItInsertAfter (const GGS_semanticExpressionAST & in_exp,
                                                   const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_fixitElementAST_2D_fixItInsertAfter (const GGS_fixitElementAST_2D_fixItInsertAfter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fixitElementAST_2D_fixItInsertAfter & operator = (const GGS_fixitElementAST_2D_fixItInsertAfter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fixitElementAST_2D_fixItInsertAfter init_21__21_ (const class GGS_semanticExpressionAST & inOperand0,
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
// Phase 1: fixitElementAST-fixItInsertAfter? optional
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST_2D_fixItInsertAfter_3F_ {
//--------------------------------- Private property
  private: GGS_fixitElementAST_2D_fixItInsertAfter mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST_2D_fixItInsertAfter_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fixitElementAST_2D_fixItInsertAfter_3F_ (const GGS_fixitElementAST_2D_fixItInsertAfter & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fixitElementAST_2D_fixItInsertAfter_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fixitElementAST_2D_fixItInsertAfter unwrappedValue (void) const {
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
// Phase 1: @fixitElementAST-fixItInsertBefore struct
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST_2D_fixItInsertBefore final {
//--------------------------------- Properties
  public: GGS_semanticExpressionAST mProperty_exp ;
  public: inline GGS_semanticExpressionAST readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_Location mProperty_errorLocation ;
  public: inline GGS_Location readProperty_errorLocation (void) const {
    return mProperty_errorLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST_2D_fixItInsertBefore (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_fixitElementAST_2D_fixItInsertBefore (const GGS_semanticExpressionAST & in_exp,
                                                    const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_fixitElementAST_2D_fixItInsertBefore (const GGS_fixitElementAST_2D_fixItInsertBefore & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fixitElementAST_2D_fixItInsertBefore & operator = (const GGS_fixitElementAST_2D_fixItInsertBefore & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fixitElementAST_2D_fixItInsertBefore init_21__21_ (const class GGS_semanticExpressionAST & inOperand0,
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
// Phase 1: fixitElementAST-fixItInsertBefore? optional
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST_2D_fixItInsertBefore_3F_ {
//--------------------------------- Private property
  private: GGS_fixitElementAST_2D_fixItInsertBefore mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST_2D_fixItInsertBefore_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fixitElementAST_2D_fixItInsertBefore_3F_ (const GGS_fixitElementAST_2D_fixItInsertBefore & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fixitElementAST_2D_fixItInsertBefore_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fixitElementAST_2D_fixItInsertBefore unwrappedValue (void) const {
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
// Phase 1: @fixitElementAST-fixItReplace struct
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST_2D_fixItReplace final {
//--------------------------------- Properties
  public: GGS_semanticExpressionAST mProperty_exp ;
  public: inline GGS_semanticExpressionAST readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_Location mProperty_errorLocation ;
  public: inline GGS_Location readProperty_errorLocation (void) const {
    return mProperty_errorLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST_2D_fixItReplace (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_fixitElementAST_2D_fixItReplace (const GGS_semanticExpressionAST & in_exp,
                                               const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_fixitElementAST_2D_fixItReplace (const GGS_fixitElementAST_2D_fixItReplace & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fixitElementAST_2D_fixItReplace & operator = (const GGS_fixitElementAST_2D_fixItReplace & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fixitElementAST_2D_fixItReplace init_21__21_ (const class GGS_semanticExpressionAST & inOperand0,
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
// Phase 1: fixitElementAST-fixItReplace? optional
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementAST_2D_fixItReplace_3F_ {
//--------------------------------- Private property
  private: GGS_fixitElementAST_2D_fixItReplace mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fixitElementAST_2D_fixItReplace_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fixitElementAST_2D_fixItReplace_3F_ (const GGS_fixitElementAST_2D_fixItReplace & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fixitElementAST_2D_fixItReplace_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fixitElementAST_2D_fixItReplace unwrappedValue (void) const {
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
// Phase 1: [fixitElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_fixitElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_fixitElementAST_5D_ (const class GGS__5B_fixitElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_fixitElementAST_5D_ (const DownEnumerator__5B_fixitElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_fixitElementAST_5D_ & operator = (const DownEnumerator__5B_fixitElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_fixitElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_fixitElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_fixitElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_fixitElementAST_5D_ (const class GGS__5B_fixitElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_fixitElementAST_5D_ (const UpEnumerator__5B_fixitElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_fixitElementAST_5D_ & operator = (const UpEnumerator__5B_fixitElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_fixitElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_fixitElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_fixitElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_fixitElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_fixitElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_fixitElementAST_5D_ (const GGS__5B_fixitElementAST_5D_ & inSource) ;
  public: GGS__5B_fixitElementAST_5D_ & operator = (const GGS__5B_fixitElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_fixitElementAST_5D_ ;
 friend class DownEnumerator__5B_fixitElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_fixitElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_fixitElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_fixitElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_fixitElementAST_5D_ add_operation (const GGS__5B_fixitElementAST_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_fixitElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_fixitElementAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_fixitElementAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_fixitElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_fixitElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_fixitElementAST getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_fixitElementAST getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_fixitElementAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_fixitElementAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_fixitElementAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_fixitElementAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_fixitElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[fixitElementAST].enterFixItListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterFixItListInSemanticContext (const class GGS__5B_fixitElementAST_5D_ inObject,
                                                      class GGS_unifiedTypeMap & io_ioTypeMap,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @semanticExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterExpressionInSemanticContext (class cPtr_semanticExpressionAST * inObject,
                                                           class GGS_unifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @internalTypeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_internalTypeMap final {

  public: DownEnumerator_internalTypeMap (const class GGS_internalTypeMap & inMap) ;

  public: ~ DownEnumerator_internalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_type current_mType (LOCATION_ARGS) const ;

  public: class GGS_internalTypeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalTypeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_internalTypeMap (const DownEnumerator_internalTypeMap &) = delete ;
  private: DownEnumerator_internalTypeMap & operator = (const DownEnumerator_internalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_internalTypeMap final {
  public: UpEnumerator_internalTypeMap (const class GGS_internalTypeMap & inMap)  ;

  public: ~ UpEnumerator_internalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_type current_mType (LOCATION_ARGS) const ;
  public: class GGS_internalTypeMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalTypeMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_internalTypeMap (const UpEnumerator_internalTypeMap &) = delete ;
  private: UpEnumerator_internalTypeMap & operator = (const UpEnumerator_internalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_internalTypeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_internalTypeMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_internalTypeMap (void) ;

//--- Destructor
  public: ~ GGS_internalTypeMap (void) ;

//--- Handle copy
  public: GGS_internalTypeMap (const GGS_internalTypeMap & inSource) ;
  public: GGS_internalTypeMap & operator = (const GGS_internalTypeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_internalTypeMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_internalTypeMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalTypeMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_internalTypeMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_internalInsertType (class GGS_LocatedString constinArgument0,
                                          class GGS_type constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMTypeForKey (class GGS_type constinArgument0,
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
  public: class GGS_internalTypeMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_internalTypeMap ;
  friend class DownEnumerator_internalTypeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @internalTypeMapEx map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_internalTypeMapEx final {

  public: DownEnumerator_internalTypeMapEx (const class GGS_internalTypeMapEx & inMap) ;

  public: ~ DownEnumerator_internalTypeMapEx (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_unifiedTypeMapElementClass current_mElement (LOCATION_ARGS) const ;

  public: class GGS_internalTypeMapEx_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalTypeMapEx_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_internalTypeMapEx (const DownEnumerator_internalTypeMapEx &) = delete ;
  private: DownEnumerator_internalTypeMapEx & operator = (const DownEnumerator_internalTypeMapEx &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_internalTypeMapEx final {
  public: UpEnumerator_internalTypeMapEx (const class GGS_internalTypeMapEx & inMap)  ;

  public: ~ UpEnumerator_internalTypeMapEx (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_unifiedTypeMapElementClass current_mElement (LOCATION_ARGS) const ;
  public: class GGS_internalTypeMapEx_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalTypeMapEx_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_internalTypeMapEx (const UpEnumerator_internalTypeMapEx &) = delete ;
  private: UpEnumerator_internalTypeMapEx & operator = (const UpEnumerator_internalTypeMapEx &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_internalTypeMapEx final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_internalTypeMapEx_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_internalTypeMapEx (void) ;

//--- Destructor
  public: ~ GGS_internalTypeMapEx (void) ;

//--- Handle copy
  public: GGS_internalTypeMapEx (const GGS_internalTypeMapEx & inSource) ;
  public: GGS_internalTypeMapEx & operator = (const GGS_internalTypeMapEx & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_internalTypeMapEx_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_internalTypeMapEx_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalTypeMapEx_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_internalTypeMapEx init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_internalInsertKey (class GGS_LocatedString constinArgument0,
                                         class GGS_unifiedTypeMapElementClass constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMElementForKey (class GGS_unifiedTypeMapElementClass constinArgument0,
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
  public: class GGS_internalTypeMapEx_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_internalTypeMapEx ;
  friend class DownEnumerator_internalTypeMapEx ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @unifiedTypeMap struct
//--------------------------------------------------------------------------------------------------

class GGS_unifiedTypeMap final {
//--------------------------------- Properties
  public: GGS_internalTypeMap mProperty_mMap ;
  public: inline GGS_internalTypeMap readProperty_mMap (void) const {
    return mProperty_mMap ;
  }

  public: GGS_internalTypeMapEx mProperty_mMapEx ;
  public: inline GGS_internalTypeMapEx readProperty_mMapEx (void) const {
    return mProperty_mMapEx ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_unifiedTypeMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMMap (const GGS_internalTypeMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMap = inValue ;
  }

  public: inline void setter_setMMapEx (const GGS_internalTypeMapEx & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMapEx = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_unifiedTypeMap (const GGS_internalTypeMap & in_mMap,
                              const GGS_internalTypeMapEx & in_mMapEx) ;

//--------------------------------- Copy constructor
  public: GGS_unifiedTypeMap (const GGS_unifiedTypeMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_unifiedTypeMap & operator = (const GGS_unifiedTypeMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_unifiedTypeMap init (Compiler * inCompiler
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
//   enum @fixitElementForGeneration (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_fixItRemove = 1,
    enum_fixItReplace = 2,
    enum_fixItInsertBefore = 3,
    enum_fixItInsertAfter = 4
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration (void) ;
  
//--------------------------------- Handle copy
  public: GGS_fixitElementForGeneration (const GGS_fixitElementForGeneration & inSource) ;
  public: GGS_fixitElementForGeneration & operator = (const GGS_fixitElementForGeneration & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_fixitElementForGeneration (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_fixitElementForGeneration_2D_fixItReplace_3F_ getOptional_fixItReplace (void) const ;
  public: void getAssociatedValuesFor_fixItReplace (class GGS_semanticExpressionForGeneration & out_exp) const ;

  public: class GGS_fixitElementForGeneration_2D_fixItInsertBefore_3F_ getOptional_fixItInsertBefore (void) const ;
  public: void getAssociatedValuesFor_fixItInsertBefore (class GGS_semanticExpressionForGeneration & out_exp) const ;

  public: class GGS_fixitElementForGeneration_2D_fixItInsertAfter_3F_ getOptional_fixItInsertAfter (void) const ;
  public: void getAssociatedValuesFor_fixItInsertAfter (class GGS_semanticExpressionForGeneration & out_exp) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_fixitElementForGeneration class_func_fixItInsertAfter (const class GGS_semanticExpressionForGeneration & inOperand0
                                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_fixitElementForGeneration class_func_fixItInsertBefore (const class GGS_semanticExpressionForGeneration & inOperand0
                                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_fixitElementForGeneration class_func_fixItRemove (LOCATION_ARGS) ;

  public: static class GGS_fixitElementForGeneration class_func_fixItReplace (const class GGS_semanticExpressionForGeneration & inOperand0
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
// Phase 1: @fixitElementForGeneration-fixItInsertAfter struct
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration_2D_fixItInsertAfter final {
//--------------------------------- Properties
  public: GGS_semanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_semanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertAfter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertAfter (const GGS_semanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertAfter (const GGS_fixitElementForGeneration_2D_fixItInsertAfter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fixitElementForGeneration_2D_fixItInsertAfter & operator = (const GGS_fixitElementForGeneration_2D_fixItInsertAfter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fixitElementForGeneration_2D_fixItInsertAfter init_21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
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
// Phase 1: fixitElementForGeneration-fixItInsertAfter? optional
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration_2D_fixItInsertAfter_3F_ {
//--------------------------------- Private property
  private: GGS_fixitElementForGeneration_2D_fixItInsertAfter mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertAfter_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fixitElementForGeneration_2D_fixItInsertAfter_3F_ (const GGS_fixitElementForGeneration_2D_fixItInsertAfter & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fixitElementForGeneration_2D_fixItInsertAfter_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fixitElementForGeneration_2D_fixItInsertAfter unwrappedValue (void) const {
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
// Phase 1: @fixitElementForGeneration-fixItInsertBefore struct
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration_2D_fixItInsertBefore final {
//--------------------------------- Properties
  public: GGS_semanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_semanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertBefore (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertBefore (const GGS_semanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertBefore (const GGS_fixitElementForGeneration_2D_fixItInsertBefore & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fixitElementForGeneration_2D_fixItInsertBefore & operator = (const GGS_fixitElementForGeneration_2D_fixItInsertBefore & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fixitElementForGeneration_2D_fixItInsertBefore init_21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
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
// Phase 1: fixitElementForGeneration-fixItInsertBefore? optional
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration_2D_fixItInsertBefore_3F_ {
//--------------------------------- Private property
  private: GGS_fixitElementForGeneration_2D_fixItInsertBefore mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration_2D_fixItInsertBefore_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fixitElementForGeneration_2D_fixItInsertBefore_3F_ (const GGS_fixitElementForGeneration_2D_fixItInsertBefore & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fixitElementForGeneration_2D_fixItInsertBefore_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fixitElementForGeneration_2D_fixItInsertBefore unwrappedValue (void) const {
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
// Phase 1: @fixitElementForGeneration-fixItReplace struct
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration_2D_fixItReplace final {
//--------------------------------- Properties
  public: GGS_semanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_semanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration_2D_fixItReplace (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_fixitElementForGeneration_2D_fixItReplace (const GGS_semanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_fixitElementForGeneration_2D_fixItReplace (const GGS_fixitElementForGeneration_2D_fixItReplace & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_fixitElementForGeneration_2D_fixItReplace & operator = (const GGS_fixitElementForGeneration_2D_fixItReplace & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_fixitElementForGeneration_2D_fixItReplace init_21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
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
// Phase 1: fixitElementForGeneration-fixItReplace? optional
//--------------------------------------------------------------------------------------------------

class GGS_fixitElementForGeneration_2D_fixItReplace_3F_ {
//--------------------------------- Private property
  private: GGS_fixitElementForGeneration_2D_fixItReplace mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_fixitElementForGeneration_2D_fixItReplace_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_fixitElementForGeneration_2D_fixItReplace_3F_ (const GGS_fixitElementForGeneration_2D_fixItReplace & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_fixitElementForGeneration_2D_fixItReplace_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_fixitElementForGeneration_2D_fixItReplace unwrappedValue (void) const {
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
// Phase 1: [fixitElementForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_fixitElementForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_fixitElementForGeneration_5D_ (const class GGS__5B_fixitElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_fixitElementForGeneration_5D_ (const DownEnumerator__5B_fixitElementForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_fixitElementForGeneration_5D_ & operator = (const DownEnumerator__5B_fixitElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_fixitElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_fixitElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_fixitElementForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_fixitElementForGeneration_5D_ (const class GGS__5B_fixitElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_fixitElementForGeneration_5D_ (const UpEnumerator__5B_fixitElementForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_fixitElementForGeneration_5D_ & operator = (const UpEnumerator__5B_fixitElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_fixitElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_fixitElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_fixitElementForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_fixitElementForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_fixitElementForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_fixitElementForGeneration_5D_ (const GGS__5B_fixitElementForGeneration_5D_ & inSource) ;
  public: GGS__5B_fixitElementForGeneration_5D_ & operator = (const GGS__5B_fixitElementForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_fixitElementForGeneration_5D_ ;
 friend class DownEnumerator__5B_fixitElementForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_fixitElementForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_fixitElementForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_fixitElementForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_fixitElementForGeneration_5D_ add_operation (const GGS__5B_fixitElementForGeneration_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_fixitElementForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_fixitElementForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_fixitElementForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_fixitElementForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_fixitElementForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_fixitElementForGeneration getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_fixitElementForGeneration getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_fixitElementForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_fixitElementForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_fixitElementForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_fixitElementForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_fixitElementForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[fixitElementForGeneration].generateFixIt
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateFixIt (const class GGS__5B_fixitElementForGeneration_5D_ inObject,
                                    class GGS_StringSet & io_ioInclusionSet,
                                    class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                    class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                    const class GGS_Bool constin__5F_inGenerateSyntaxDirectedTranslationString,
                                    class GGS_String & io_ioGeneratedCode,
                                    class GGS_String & out_outFixItArrayCppName,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @semanticExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateExpression (class cPtr_semanticExpressionForGeneration * inObject,
                                             class GGS_String & io_ioGeneratedCode,
                                             class GGS_StringSet & io_ioInclusionSet,
                                             class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                             class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                             class GGS_String & out_outCppExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @errorInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_errorInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_errorInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_errorInstructionForGeneration (const class cPtr_errorInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mErrorExpression (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mBuiltVariableCppNameList (void) const ;

  public: class GGS__5B_fixitElementForGeneration_5D_ readProperty_mFixitListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_errorInstructionForGeneration init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                             const class GGS_semanticExpressionForGeneration & inOperand2,
                                                                             const class GGS__5B_String_5D_ & inOperand3,
                                                                             const class GGS__5B_fixitElementForGeneration_5D_ & inOperand4,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_errorInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @errorInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_errorInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void errorInstructionForGeneration_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                       const class GGS_semanticExpressionForGeneration & inOperand2,
                                                                       const class GGS__5B_String_5D_ & inOperand3,
                                                                       const class GGS__5B_fixitElementForGeneration_5D_ & inOperand4,
                                                                       Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_semanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_semanticExpressionForGeneration mProperty_mErrorExpression ;
  public: GGS__5B_String_5D_ mProperty_mBuiltVariableCppNameList ;
  public: GGS__5B_fixitElementForGeneration_5D_ mProperty_mFixitListForGeneration ;


//--- Default constructor
  public: cPtr_errorInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_errorInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                              const GGS_semanticExpressionForGeneration & in_mReceiverExpression,
                                              const GGS_semanticExpressionForGeneration & in_mErrorExpression,
                                              const GGS__5B_String_5D_ & in_mBuiltVariableCppNameList,
                                              const GGS__5B_fixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@errorInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [formalParameterSignatureElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_formalParameterSignatureElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_formalParameterSignatureElement_5D_ (const class GGS__5B_formalParameterSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_formalParameterSignatureElement_5D_ (const DownEnumerator__5B_formalParameterSignatureElement_5D_ &) = delete ;
  private: DownEnumerator__5B_formalParameterSignatureElement_5D_ & operator = (const DownEnumerator__5B_formalParameterSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_formalParameterSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_formalParameterSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_formalParameterSignatureElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_formalParameterSignatureElement_5D_ (const class GGS__5B_formalParameterSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_formalParameterSignatureElement_5D_ (const UpEnumerator__5B_formalParameterSignatureElement_5D_ &) = delete ;
  private: UpEnumerator__5B_formalParameterSignatureElement_5D_ & operator = (const UpEnumerator__5B_formalParameterSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_formalParameterSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_formalParameterSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_formalParameterSignatureElement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_formalParameterSignatureElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_formalParameterSignatureElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_formalParameterSignatureElement_5D_ (const GGS__5B_formalParameterSignatureElement_5D_ & inSource) ;
  public: GGS__5B_formalParameterSignatureElement_5D_ & operator = (const GGS__5B_formalParameterSignatureElement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_formalParameterSignatureElement_5D_ ;
 friend class DownEnumerator__5B_formalParameterSignatureElement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_formalParameterSignatureElement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_formalParameterSignatureElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_formalParameterSignatureElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_formalParameterSignatureElement_5D_ add_operation (const GGS__5B_formalParameterSignatureElement_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_formalParameterSignatureElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_formalParameterSignatureElement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_formalParameterSignatureElement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_formalParameterSignatureElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_formalParameterSignatureElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_formalParameterSignatureElement getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_formalParameterSignatureElement getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterSignatureElement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterSignatureElement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_formalParameterSignatureElement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_formalParameterSignatureElement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_formalParameterSignatureElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @formalArgumentPassingModeAST (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_formalArgumentPassingModeAST final {
//--------------------------------- Default constructor
  public: GGS_formalArgumentPassingModeAST (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_argumentVarIn = 1,
    enum_argumentOut = 2,
    enum_argumentInOut = 3,
    enum_argumentConstantIn = 4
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
  public: static class GGS_formalArgumentPassingModeAST class_func_argumentConstantIn (LOCATION_ARGS) ;

  public: static class GGS_formalArgumentPassingModeAST class_func_argumentInOut (LOCATION_ARGS) ;

  public: static class GGS_formalArgumentPassingModeAST class_func_argumentOut (LOCATION_ARGS) ;

  public: static class GGS_formalArgumentPassingModeAST class_func_argumentVarIn (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_formalArgumentPassingModeAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @formalParameterSignatureElement struct
//--------------------------------------------------------------------------------------------------

class GGS_formalParameterSignatureElement final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_formalArgumentPassingModeAST mProperty_mFormalArgumentPassingMode ;
  public: inline GGS_formalArgumentPassingModeAST readProperty_mFormalArgumentPassingMode (void) const {
    return mProperty_mFormalArgumentPassingMode ;
  }

  public: GGS_String mProperty_mFormalArgumentName ;
  public: inline GGS_String readProperty_mFormalArgumentName (void) const {
    return mProperty_mFormalArgumentName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_formalParameterSignatureElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentPassingMode (const GGS_formalArgumentPassingModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentPassingMode = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_formalParameterSignatureElement (const GGS_LocatedString & in_mFormalSelector,
                                               const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                               const GGS_formalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                               const GGS_String & in_mFormalArgumentName) ;

//--------------------------------- Copy constructor
  public: GGS_formalParameterSignatureElement (const GGS_formalParameterSignatureElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_formalParameterSignatureElement & operator = (const GGS_formalParameterSignatureElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_formalParameterSignatureElement init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                           const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                           const class GGS_formalArgumentPassingModeAST & inOperand2,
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
// Phase 1: @procCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_procCallInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_procCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_procCallInstructionForGeneration (const class cPtr_procCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_routineMangledName (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_procCallInstructionForGeneration init_21_routineMangledName_21_ (const class GGS_LocatedString & inOperand0,
                                                                                      const class GGS__5B_actualParameterForGeneration_5D_ & inOperand1,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_procCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @procCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_procCallInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void procCallInstructionForGeneration_init_21_routineMangledName_21_ (const class GGS_LocatedString & inOperand0,
                                                                                const class GGS__5B_actualParameterForGeneration_5D_ & inOperand1,
                                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_routineMangledName ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_procCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_procCallInstructionForGeneration (const GGS_LocatedString & in_routineMangledName,
                                                 const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@procCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @opAssignmentOperator (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_opAssignmentOperator final {
//--------------------------------- Default constructor
  public: GGS_opAssignmentOperator (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_andAssign = 1,
    enum_orAssign = 2,
    enum_xorAssign = 3,
    enum_plusAssign = 4,
    enum_minusAssign = 5,
    enum_mulAssign = 6,
    enum_divAssign = 7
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
  public: static class GGS_opAssignmentOperator class_func_andAssign (LOCATION_ARGS) ;

  public: static class GGS_opAssignmentOperator class_func_divAssign (LOCATION_ARGS) ;

  public: static class GGS_opAssignmentOperator class_func_minusAssign (LOCATION_ARGS) ;

  public: static class GGS_opAssignmentOperator class_func_mulAssign (LOCATION_ARGS) ;

  public: static class GGS_opAssignmentOperator class_func_orAssign (LOCATION_ARGS) ;

  public: static class GGS_opAssignmentOperator class_func_plusAssign (LOCATION_ARGS) ;

  public: static class GGS_opAssignmentOperator class_func_xorAssign (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Extension func @opAssignmentOperator.string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_string (const class GGS_opAssignmentOperator & inObject,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @opAssignmentOperator.cppFunctionName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cppFunctionName (const class GGS_opAssignmentOperator & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @opAssignInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_opAssignInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_opAssignInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_opAssignInstructionForGeneration (const class cPtr_opAssignInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mTargetVariableCppName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSourceExpression (void) const ;

  public: class GGS_String readProperty_mGeneratedMethod (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_opAssignInstructionForGeneration init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                        const class GGS_String & inOperand2,
                                                                                        const class GGS_String & inOperand3,
                                                                                        const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                        const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                        const class GGS_String & inOperand6,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_opAssignInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @opAssignInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_opAssignInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void opAssignInstructionForGeneration_init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                  const class GGS_String & inOperand2,
                                                                                  const class GGS_String & inOperand3,
                                                                                  const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                  const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                  const class GGS_String & inOperand6,
                                                                                  Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_unifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mTargetVariableCppName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS_semanticExpressionForGeneration mProperty_mSourceExpression ;
  public: GGS_String mProperty_mGeneratedMethod ;


//--- Default constructor
  public: cPtr_opAssignInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_opAssignInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_unifiedTypeMapEntry & in_mTargetType,
                                                 const GGS_String & in_mTargetVariableCppName,
                                                 const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                 const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                 const GGS_semanticExpressionForGeneration & in_mSourceExpression,
                                                 const GGS_String & in_mGeneratedMethod,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@opAssignInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @plusPlusAssignInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_plusPlusAssignInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_plusPlusAssignInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_plusPlusAssignInstructionForGeneration (const class cPtr_plusPlusAssignInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mTargetVariableCppName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_plusPlusAssignInstructionForGeneration init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                          const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_String & inOperand2,
                                                                                          const class GGS_String & inOperand3,
                                                                                          const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                          const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_plusPlusAssignInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @plusPlusAssignInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_plusPlusAssignInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void plusPlusAssignInstructionForGeneration_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS_String & inOperand2,
                                                                                    const class GGS_String & inOperand3,
                                                                                    const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                    const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                    Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_unifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mTargetVariableCppName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS_semanticExpressionForGeneration mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_plusPlusAssignInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_plusPlusAssignInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_unifiedTypeMapEntry & in_mTargetType,
                                                       const GGS_String & in_mTargetVariableCppName,
                                                       const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                       const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                       const GGS_semanticExpressionForGeneration & in_mSourceExpression,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@plusPlusAssignInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @warningInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_warningInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_warningInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_warningInstructionForGeneration (const class cPtr_warningInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mWarningExpression (void) const ;

  public: class GGS__5B_fixitElementForGeneration_5D_ readProperty_mFixitListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_warningInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                           const class GGS_semanticExpressionForGeneration & inOperand2,
                                                                           const class GGS__5B_fixitElementForGeneration_5D_ & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_warningInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @warningInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_warningInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void warningInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                     const class GGS_semanticExpressionForGeneration & inOperand2,
                                                                     const class GGS__5B_fixitElementForGeneration_5D_ & inOperand3,
                                                                     Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_semanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_semanticExpressionForGeneration mProperty_mWarningExpression ;
  public: GGS__5B_fixitElementForGeneration_5D_ mProperty_mFixitListForGeneration ;


//--- Default constructor
  public: cPtr_warningInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_warningInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                const GGS_semanticExpressionForGeneration & in_mReceiverExpression,
                                                const GGS_semanticExpressionForGeneration & in_mWarningExpression,
                                                const GGS__5B_fixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@warningInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractGrammarInstructionSyntaxDirectedTranslationResult reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult (const class cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult init (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @abstractGrammarInstructionSyntaxDirectedTranslationResult class
//--------------------------------------------------------------------------------------------------

class cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void abstractGrammarInstructionSyntaxDirectedTranslationResult_init (Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @abstractGrammarInstructionSyntaxDirectedTranslationResult.analyzeSDT
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSDT (class cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                     const class GGS_analysisContext constin_inAnalysisContext,
                                     class GGS_unifiedTypeMap & io__5F_ioTypeMap,
                                     const class GGS_Bool constin_inHasTranslateFeature,
                                     class GGS_localVarManager & io_ioVariableMap,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   enum @selfAvailability (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_selfAvailability final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_available = 2
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_selfAvailability (void) ;
  
//--------------------------------- Handle copy
  public: GGS_selfAvailability (const GGS_selfAvailability & inSource) ;
  public: GGS_selfAvailability & operator = (const GGS_selfAvailability & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_selfAvailability (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_selfAvailability_2D_available_3F_ getOptional_available (void) const ;
  public: void getAssociatedValuesFor_available (class GGS_unifiedTypeMapEntry & out_type,
                                                 class GGS_selfMutability & out_selfMutability) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_selfAvailability class_func_available (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                  const class GGS_selfMutability & inOperand1
                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_selfAvailability class_func_none (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_selfAvailability & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @predefinedTypes struct
//--------------------------------------------------------------------------------------------------

class GGS_predefinedTypes final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mLocationType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLocationType (void) const {
    return mProperty_mLocationType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mBoolType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mBoolType (void) const {
    return mProperty_mBoolType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mCharType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mCharType (void) const {
    return mProperty_mCharType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mStringType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mStringType (void) const {
    return mProperty_mStringType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mUIntType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mUIntType (void) const {
    return mProperty_mUIntType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mSIntType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mSIntType (void) const {
    return mProperty_mSIntType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mUInt_36__34_Type ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mUInt_36__34_Type (void) const {
    return mProperty_mUInt_36__34_Type ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mSInt_36__34_Type ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mSInt_36__34_Type (void) const {
    return mProperty_mSInt_36__34_Type ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mDoubleType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mDoubleType (void) const {
    return mProperty_mDoubleType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLBoolType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLBoolType (void) const {
    return mProperty_mLBoolType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLCharType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLCharType (void) const {
    return mProperty_mLCharType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLStringType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLStringType (void) const {
    return mProperty_mLStringType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLUIntType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLUIntType (void) const {
    return mProperty_mLUIntType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLSIntType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLSIntType (void) const {
    return mProperty_mLSIntType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLUInt_36__34_Type ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLUInt_36__34_Type (void) const {
    return mProperty_mLUInt_36__34_Type ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLSInt_36__34_Type ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLSInt_36__34_Type (void) const {
    return mProperty_mLSInt_36__34_Type ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLDoubleType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLDoubleType (void) const {
    return mProperty_mLDoubleType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLBigIntType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLBigIntType (void) const {
    return mProperty_mLBigIntType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mBigIntType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mBigIntType (void) const {
    return mProperty_mBigIntType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mStringSetType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mStringSetType (void) const {
    return mProperty_mStringSetType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mStringArrayType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mStringArrayType (void) const {
    return mProperty_mStringArrayType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_mLStringArrayType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mLStringArrayType (void) const {
    return mProperty_mLStringArrayType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_predefinedTypes (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLocationType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLocationType = inValue ;
  }

  public: inline void setter_setMBoolType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBoolType = inValue ;
  }

  public: inline void setter_setMCharType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCharType = inValue ;
  }

  public: inline void setter_setMStringType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStringType = inValue ;
  }

  public: inline void setter_setMUIntType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUIntType = inValue ;
  }

  public: inline void setter_setMSIntType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSIntType = inValue ;
  }

  public: inline void setter_setMUInt_36__34_Type (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMSInt_36__34_Type (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMDoubleType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDoubleType = inValue ;
  }

  public: inline void setter_setMLBoolType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLBoolType = inValue ;
  }

  public: inline void setter_setMLCharType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLCharType = inValue ;
  }

  public: inline void setter_setMLStringType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLStringType = inValue ;
  }

  public: inline void setter_setMLUIntType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLUIntType = inValue ;
  }

  public: inline void setter_setMLSIntType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLSIntType = inValue ;
  }

  public: inline void setter_setMLUInt_36__34_Type (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLUInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMLSInt_36__34_Type (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLSInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMLDoubleType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLDoubleType = inValue ;
  }

  public: inline void setter_setMLBigIntType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLBigIntType = inValue ;
  }

  public: inline void setter_setMBigIntType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBigIntType = inValue ;
  }

  public: inline void setter_setMStringSetType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStringSetType = inValue ;
  }

  public: inline void setter_setMStringArrayType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStringArrayType = inValue ;
  }

  public: inline void setter_setMLStringArrayType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLStringArrayType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_predefinedTypes (const GGS_unifiedTypeMapEntry & in_mLocationType,
                               const GGS_unifiedTypeMapEntry & in_mBoolType,
                               const GGS_unifiedTypeMapEntry & in_mCharType,
                               const GGS_unifiedTypeMapEntry & in_mStringType,
                               const GGS_unifiedTypeMapEntry & in_mUIntType,
                               const GGS_unifiedTypeMapEntry & in_mSIntType,
                               const GGS_unifiedTypeMapEntry & in_mUInt_36__34_Type,
                               const GGS_unifiedTypeMapEntry & in_mSInt_36__34_Type,
                               const GGS_unifiedTypeMapEntry & in_mDoubleType,
                               const GGS_unifiedTypeMapEntry & in_mLBoolType,
                               const GGS_unifiedTypeMapEntry & in_mLCharType,
                               const GGS_unifiedTypeMapEntry & in_mLStringType,
                               const GGS_unifiedTypeMapEntry & in_mLUIntType,
                               const GGS_unifiedTypeMapEntry & in_mLSIntType,
                               const GGS_unifiedTypeMapEntry & in_mLUInt_36__34_Type,
                               const GGS_unifiedTypeMapEntry & in_mLSInt_36__34_Type,
                               const GGS_unifiedTypeMapEntry & in_mLDoubleType,
                               const GGS_unifiedTypeMapEntry & in_mLBigIntType,
                               const GGS_unifiedTypeMapEntry & in_mBigIntType,
                               const GGS_unifiedTypeMapEntry & in_mStringSetType,
                               const GGS_unifiedTypeMapEntry & in_mStringArrayType,
                               const GGS_unifiedTypeMapEntry & in_mLStringArrayType) ;

//--------------------------------- Copy constructor
  public: GGS_predefinedTypes (const GGS_predefinedTypes & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_predefinedTypes & operator = (const GGS_predefinedTypes & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_predefinedTypes init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand2,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand3,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand5,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand6,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand7,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand8,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand9,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand10,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand11,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand12,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand13,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand14,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand15,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand16,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand17,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand18,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand19,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand20,
                                                                                                                                   const class GGS_unifiedTypeMapEntry & inOperand21,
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
// Phase 1: @filewrapperMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_filewrapperMap final {

  public: DownEnumerator_filewrapperMap (const class GGS_filewrapperMap & inMap) ;

  public: ~ DownEnumerator_filewrapperMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mFilewrapperPath (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ current_mFilewrapperExtensionList (LOCATION_ARGS) const ;

  public: class GGS_wrapperFileMap current_mFilewrapperFileMap (LOCATION_ARGS) const ;

  public: class GGS_wrapperDirectoryMap current_mFilewrapperDirectoryMap (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;

  public: class GGS_filewrapperMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_filewrapperMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_filewrapperMap (const DownEnumerator_filewrapperMap &) = delete ;
  private: DownEnumerator_filewrapperMap & operator = (const DownEnumerator_filewrapperMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_filewrapperMap final {
  public: UpEnumerator_filewrapperMap (const class GGS_filewrapperMap & inMap)  ;

  public: ~ UpEnumerator_filewrapperMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mFilewrapperPath (LOCATION_ARGS) const ;
  public: class GGS__5B_LocatedString_5D_ current_mFilewrapperExtensionList (LOCATION_ARGS) const ;
  public: class GGS_wrapperFileMap current_mFilewrapperFileMap (LOCATION_ARGS) const ;
  public: class GGS_wrapperDirectoryMap current_mFilewrapperDirectoryMap (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;
  public: class GGS_filewrapperMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_filewrapperMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_filewrapperMap (const UpEnumerator_filewrapperMap &) = delete ;
  private: UpEnumerator_filewrapperMap & operator = (const UpEnumerator_filewrapperMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_filewrapperMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_filewrapperMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_filewrapperMap (void) ;

//--- Destructor
  public: ~ GGS_filewrapperMap (void) ;

//--- Handle copy
  public: GGS_filewrapperMap (const GGS_filewrapperMap & inSource) ;
  public: GGS_filewrapperMap & operator = (const GGS_filewrapperMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_filewrapperMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_filewrapperMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_filewrapperMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_filewrapperMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS__5B_LocatedString_5D_ constinArgument2,
                                 class GGS_wrapperFileMap constinArgument3,
                                 class GGS_wrapperDirectoryMap constinArgument4,
                                 class GGS_Bool constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperDirectoryMapForKey (class GGS_wrapperDirectoryMap constinArgument0,
                                                         class GGS_String constinArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperExtensionListForKey (class GGS__5B_LocatedString_5D_ constinArgument0,
                                                          class GGS_String constinArgument1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperFileMapForKey (class GGS_wrapperFileMap constinArgument0,
                                                    class GGS_String constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperPathForKey (class GGS_LocatedString constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsInternalForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString & outArgument1,
                                 class GGS__5B_LocatedString_5D_ & outArgument2,
                                 class GGS_wrapperFileMap & outArgument3,
                                 class GGS_wrapperDirectoryMap & outArgument4,
                                 class GGS_Bool & outArgument5,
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
  public: class GGS_filewrapperMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_filewrapperMap ;
  friend class DownEnumerator_filewrapperMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @functionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_functionMap final {

  public: DownEnumerator_functionMap (const class GGS_functionMap & inMap) ;

  public: ~ DownEnumerator_functionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_functionSignatureElement_5D_ current_mFunctionSignature (LOCATION_ARGS) const ;

  public: class GGS_unifiedTypeMapEntry current_mResultType (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;

  public: class GGS_functionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_functionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_functionMap (const DownEnumerator_functionMap &) = delete ;
  private: DownEnumerator_functionMap & operator = (const DownEnumerator_functionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_functionMap final {
  public: UpEnumerator_functionMap (const class GGS_functionMap & inMap)  ;

  public: ~ UpEnumerator_functionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_functionSignatureElement_5D_ current_mFunctionSignature (LOCATION_ARGS) const ;
  public: class GGS_unifiedTypeMapEntry current_mResultType (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;
  public: class GGS_functionMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_functionMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_functionMap (const UpEnumerator_functionMap &) = delete ;
  private: UpEnumerator_functionMap & operator = (const UpEnumerator_functionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_functionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_functionMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_functionMap (void) ;

//--- Destructor
  public: ~ GGS_functionMap (void) ;

//--- Handle copy
  public: GGS_functionMap (const GGS_functionMap & inSource) ;
  public: GGS_functionMap & operator = (const GGS_functionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_functionMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_functionMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_functionMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_functionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_functionSignatureElement_5D_ constinArgument1,
                                 class GGS_unifiedTypeMapEntry constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFunctionSignatureForKey (class GGS__5B_functionSignatureElement_5D_ constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsInternalForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMResultTypeForKey (class GGS_unifiedTypeMapEntry constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_functionSignatureElement_5D_ & outArgument1,
                                 class GGS_unifiedTypeMapEntry & outArgument2,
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
  public: class GGS_functionMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_functionMap ;
  friend class DownEnumerator_functionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @globalConstantMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_globalConstantMap final {

  public: DownEnumerator_globalConstantMap (const class GGS_globalConstantMap & inMap) ;

  public: ~ DownEnumerator_globalConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_unifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsPrivate (LOCATION_ARGS) const ;

  public: class GGS_globalConstantMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_globalConstantMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_globalConstantMap (const DownEnumerator_globalConstantMap &) = delete ;
  private: DownEnumerator_globalConstantMap & operator = (const DownEnumerator_globalConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_globalConstantMap final {
  public: UpEnumerator_globalConstantMap (const class GGS_globalConstantMap & inMap)  ;

  public: ~ UpEnumerator_globalConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_unifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsPrivate (LOCATION_ARGS) const ;
  public: class GGS_globalConstantMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_globalConstantMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_globalConstantMap (const UpEnumerator_globalConstantMap &) = delete ;
  private: UpEnumerator_globalConstantMap & operator = (const UpEnumerator_globalConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_globalConstantMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_globalConstantMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_globalConstantMap (void) ;

//--- Destructor
  public: ~ GGS_globalConstantMap (void) ;

//--- Handle copy
  public: GGS_globalConstantMap (const GGS_globalConstantMap & inSource) ;
  public: GGS_globalConstantMap & operator = (const GGS_globalConstantMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_globalConstantMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_globalConstantMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_globalConstantMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_globalConstantMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insert (class GGS_LocatedString constinArgument0,
                              class GGS_unifiedTypeMapEntry constinArgument1,
                              class GGS_Bool constinArgument2,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsPrivateForKey (class GGS_Bool constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

  public: void setter_setMTypeForKey (class GGS_unifiedTypeMapEntry constinArgument0,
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
  public: class GGS_globalConstantMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_globalConstantMap ;
  friend class DownEnumerator_globalConstantMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_grammarMap final {

  public: DownEnumerator_grammarMap (const class GGS_grammarMap & inMap) ;

  public: ~ DownEnumerator_grammarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_grammarLabelMap current_mLabelMap (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasIndexing (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;

  public: class GGS_grammarMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_grammarMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_grammarMap (const DownEnumerator_grammarMap &) = delete ;
  private: DownEnumerator_grammarMap & operator = (const DownEnumerator_grammarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_grammarMap final {
  public: UpEnumerator_grammarMap (const class GGS_grammarMap & inMap)  ;

  public: ~ UpEnumerator_grammarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_grammarLabelMap current_mLabelMap (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasIndexing (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;
  public: class GGS_grammarMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_grammarMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_grammarMap (const UpEnumerator_grammarMap &) = delete ;
  private: UpEnumerator_grammarMap & operator = (const UpEnumerator_grammarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_grammarMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_grammarMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_grammarMap (void) ;

//--- Destructor
  public: ~ GGS_grammarMap (void) ;

//--- Handle copy
  public: GGS_grammarMap (const GGS_grammarMap & inSource) ;
  public: GGS_grammarMap & operator = (const GGS_grammarMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_grammarMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_grammarMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_grammarMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertGrammar (class GGS_LocatedString constinArgument0,
                                     class GGS_grammarLabelMap constinArgument1,
                                     class GGS_Bool constinArgument2,
                                     class GGS_Bool constinArgument3,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasIndexingForKey (class GGS_Bool constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasTranslateFeatureForKey (class GGS_Bool constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMLabelMapForKey (class GGS_grammarLabelMap constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_grammarLabelMap & outArgument1,
                                 class GGS_Bool & outArgument2,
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
  public: class GGS_grammarMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_grammarMap ;
  friend class DownEnumerator_grammarMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexiqueComponentMapForSemanticAnalysis map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexiqueComponentMapForSemanticAnalysis final {

  public: DownEnumerator_lexiqueComponentMapForSemanticAnalysis (const class GGS_lexiqueComponentMapForSemanticAnalysis & inMap) ;

  public: ~ DownEnumerator_lexiqueComponentMapForSemanticAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_terminalMap current_mTerminalMap (LOCATION_ARGS) const ;

  public: class GGS__5B_indexingAST_5D_ current_mIndexingListAST (LOCATION_ARGS) const ;

  public: class GGS__5B_terminalDeclarationAST_5D_ current_mTerminalListAST (LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalAttributeAST_5D_ current_mLexicalAttributeListAST (LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalListDeclarationAST_5D_ current_mLexicalListDeclarationListAST (LOCATION_ARGS) const ;

  public: class GGS_lexiqueComponentMapForSemanticAnalysis_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexiqueComponentMapForSemanticAnalysis_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexiqueComponentMapForSemanticAnalysis (const DownEnumerator_lexiqueComponentMapForSemanticAnalysis &) = delete ;
  private: DownEnumerator_lexiqueComponentMapForSemanticAnalysis & operator = (const DownEnumerator_lexiqueComponentMapForSemanticAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexiqueComponentMapForSemanticAnalysis final {
  public: UpEnumerator_lexiqueComponentMapForSemanticAnalysis (const class GGS_lexiqueComponentMapForSemanticAnalysis & inMap)  ;

  public: ~ UpEnumerator_lexiqueComponentMapForSemanticAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_terminalMap current_mTerminalMap (LOCATION_ARGS) const ;
  public: class GGS__5B_indexingAST_5D_ current_mIndexingListAST (LOCATION_ARGS) const ;
  public: class GGS__5B_terminalDeclarationAST_5D_ current_mTerminalListAST (LOCATION_ARGS) const ;
  public: class GGS__5B_lexicalAttributeAST_5D_ current_mLexicalAttributeListAST (LOCATION_ARGS) const ;
  public: class GGS__5B_lexicalListDeclarationAST_5D_ current_mLexicalListDeclarationListAST (LOCATION_ARGS) const ;
  public: class GGS_lexiqueComponentMapForSemanticAnalysis_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexiqueComponentMapForSemanticAnalysis_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexiqueComponentMapForSemanticAnalysis (const UpEnumerator_lexiqueComponentMapForSemanticAnalysis &) = delete ;
  private: UpEnumerator_lexiqueComponentMapForSemanticAnalysis & operator = (const UpEnumerator_lexiqueComponentMapForSemanticAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexiqueComponentMapForSemanticAnalysis final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexiqueComponentMapForSemanticAnalysis_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexiqueComponentMapForSemanticAnalysis (void) ;

//--- Destructor
  public: ~ GGS_lexiqueComponentMapForSemanticAnalysis (void) ;

//--- Handle copy
  public: GGS_lexiqueComponentMapForSemanticAnalysis (const GGS_lexiqueComponentMapForSemanticAnalysis & inSource) ;
  public: GGS_lexiqueComponentMapForSemanticAnalysis & operator = (const GGS_lexiqueComponentMapForSemanticAnalysis & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexiqueComponentMapForSemanticAnalysis_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexiqueComponentMapForSemanticAnalysis_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexiqueComponentMapForSemanticAnalysis_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexiqueComponentMapForSemanticAnalysis init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_terminalMap constinArgument1,
                                 class GGS__5B_indexingAST_5D_ constinArgument2,
                                 class GGS__5B_terminalDeclarationAST_5D_ constinArgument3,
                                 class GGS__5B_lexicalAttributeAST_5D_ constinArgument4,
                                 class GGS__5B_lexicalListDeclarationAST_5D_ constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexingListASTForKey (class GGS__5B_indexingAST_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalAttributeListASTForKey (class GGS__5B_lexicalAttributeAST_5D_ constinArgument0,
                                                         class GGS_String constinArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalListDeclarationListASTForKey (class GGS__5B_lexicalListDeclarationAST_5D_ constinArgument0,
                                                               class GGS_String constinArgument1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalListASTForKey (class GGS__5B_terminalDeclarationAST_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalMapForKey (class GGS_terminalMap constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_terminalMap & outArgument1,
                                 class GGS__5B_indexingAST_5D_ & outArgument2,
                                 class GGS__5B_terminalDeclarationAST_5D_ & outArgument3,
                                 class GGS__5B_lexicalAttributeAST_5D_ & outArgument4,
                                 class GGS__5B_lexicalListDeclarationAST_5D_ & outArgument5,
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
  public: class GGS_lexiqueComponentMapForSemanticAnalysis_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexiqueComponentMapForSemanticAnalysis ;
  friend class DownEnumerator_lexiqueComponentMapForSemanticAnalysis ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @syntaxComponentMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_syntaxComponentMap final {

  public: DownEnumerator_syntaxComponentMap (const class GGS_syntaxComponentMap & inMap) ;

  public: ~ DownEnumerator_syntaxComponentMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mLexiqueName (LOCATION_ARGS) const ;

  public: class GGS__5B_nonterminalDeclarationAST_5D_ current_mNonterminalDeclarationList (LOCATION_ARGS) const ;

  public: class GGS__5B_syntaxRuleAST_5D_ current_mRuleList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;

  public: class GGS_syntaxComponentMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_syntaxComponentMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_syntaxComponentMap (const DownEnumerator_syntaxComponentMap &) = delete ;
  private: DownEnumerator_syntaxComponentMap & operator = (const DownEnumerator_syntaxComponentMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_syntaxComponentMap final {
  public: UpEnumerator_syntaxComponentMap (const class GGS_syntaxComponentMap & inMap)  ;

  public: ~ UpEnumerator_syntaxComponentMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mLexiqueName (LOCATION_ARGS) const ;
  public: class GGS__5B_nonterminalDeclarationAST_5D_ current_mNonterminalDeclarationList (LOCATION_ARGS) const ;
  public: class GGS__5B_syntaxRuleAST_5D_ current_mRuleList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;
  public: class GGS_syntaxComponentMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_syntaxComponentMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_syntaxComponentMap (const UpEnumerator_syntaxComponentMap &) = delete ;
  private: UpEnumerator_syntaxComponentMap & operator = (const UpEnumerator_syntaxComponentMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_syntaxComponentMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_syntaxComponentMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_syntaxComponentMap (void) ;

//--- Destructor
  public: ~ GGS_syntaxComponentMap (void) ;

//--- Handle copy
  public: GGS_syntaxComponentMap (const GGS_syntaxComponentMap & inSource) ;
  public: GGS_syntaxComponentMap & operator = (const GGS_syntaxComponentMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_syntaxComponentMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_syntaxComponentMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_syntaxComponentMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_syntaxComponentMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS__5B_nonterminalDeclarationAST_5D_ constinArgument2,
                                 class GGS__5B_syntaxRuleAST_5D_ constinArgument3,
                                 class GGS_Bool constinArgument4,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMHasTranslateFeatureForKey (class GGS_Bool constinArgument0,
                                                     class GGS_String constinArgument1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexiqueNameForKey (class GGS_LocatedString constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

  public: void setter_setMNonterminalDeclarationListForKey (class GGS__5B_nonterminalDeclarationAST_5D_ constinArgument0,
                                                            class GGS_String constinArgument1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMRuleListForKey (class GGS__5B_syntaxRuleAST_5D_ constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString & outArgument1,
                                 class GGS__5B_nonterminalDeclarationAST_5D_ & outArgument2,
                                 class GGS__5B_syntaxRuleAST_5D_ & outArgument3,
                                 class GGS_Bool & outArgument4,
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
  public: class GGS_syntaxComponentMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_syntaxComponentMap ;
  friend class DownEnumerator_syntaxComponentMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [projectBuildOption] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_projectBuildOption_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_projectBuildOption_5D_ (const class GGS__5B_projectBuildOption_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_projectBuildOption_5D_ (const DownEnumerator__5B_projectBuildOption_5D_ &) = delete ;
  private: DownEnumerator__5B_projectBuildOption_5D_ & operator = (const DownEnumerator__5B_projectBuildOption_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_projectBuildOption current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_projectBuildOption> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_projectBuildOption_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_projectBuildOption_5D_ (const class GGS__5B_projectBuildOption_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_projectBuildOption_5D_ (const UpEnumerator__5B_projectBuildOption_5D_ &) = delete ;
  private: UpEnumerator__5B_projectBuildOption_5D_ & operator = (const UpEnumerator__5B_projectBuildOption_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_projectBuildOption current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_projectBuildOption> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_projectBuildOption_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_projectBuildOption> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_projectBuildOption_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_projectBuildOption_5D_ (const GGS__5B_projectBuildOption_5D_ & inSource) ;
  public: GGS__5B_projectBuildOption_5D_ & operator = (const GGS__5B_projectBuildOption_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_projectBuildOption_5D_ ;
 friend class DownEnumerator__5B_projectBuildOption_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_projectBuildOption_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_projectBuildOption_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_projectBuildOption & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_projectBuildOption_5D_ add_operation (const GGS__5B_projectBuildOption_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_projectBuildOption constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_projectBuildOption constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_projectBuildOption & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_projectBuildOption & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_projectBuildOption & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_projectBuildOption getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_projectBuildOption getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_projectBuildOption_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_projectBuildOption_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_projectBuildOption_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_projectBuildOption readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_projectBuildOption inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [projectBuildSource] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_projectBuildSource_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_projectBuildSource_5D_ (const class GGS__5B_projectBuildSource_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_projectBuildSource_5D_ (const DownEnumerator__5B_projectBuildSource_5D_ &) = delete ;
  private: DownEnumerator__5B_projectBuildSource_5D_ & operator = (const DownEnumerator__5B_projectBuildSource_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_projectBuildSource current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_projectBuildSource> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_projectBuildSource_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_projectBuildSource_5D_ (const class GGS__5B_projectBuildSource_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_projectBuildSource_5D_ (const UpEnumerator__5B_projectBuildSource_5D_ &) = delete ;
  private: UpEnumerator__5B_projectBuildSource_5D_ & operator = (const UpEnumerator__5B_projectBuildSource_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_projectBuildSource current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_projectBuildSource> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_projectBuildSource_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_projectBuildSource> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_projectBuildSource_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_projectBuildSource_5D_ (const GGS__5B_projectBuildSource_5D_ & inSource) ;
  public: GGS__5B_projectBuildSource_5D_ & operator = (const GGS__5B_projectBuildSource_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_projectBuildSource_5D_ ;
 friend class DownEnumerator__5B_projectBuildSource_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_projectBuildSource_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_projectBuildSource_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_projectBuildSource & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_projectBuildSource_5D_ add_operation (const GGS__5B_projectBuildSource_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_projectBuildSource constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_projectBuildSource constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_projectBuildSource & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_projectBuildSource & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_projectBuildSource & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_projectBuildSource getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_projectBuildSource getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_projectBuildSource_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_projectBuildSource_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_projectBuildSource_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_projectBuildSource readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_projectBuildSource inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalStyleMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_lexicalStyleMap final {

  public: DownEnumerator_lexicalStyleMap (const class GGS_lexicalStyleMap & inMap) ;

  public: ~ DownEnumerator_lexicalStyleMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mComment (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mStyleIndex (LOCATION_ARGS) const ;

  public: class GGS_lexicalStyleMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalStyleMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_lexicalStyleMap (const DownEnumerator_lexicalStyleMap &) = delete ;
  private: DownEnumerator_lexicalStyleMap & operator = (const DownEnumerator_lexicalStyleMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_lexicalStyleMap final {
  public: UpEnumerator_lexicalStyleMap (const class GGS_lexicalStyleMap & inMap)  ;

  public: ~ UpEnumerator_lexicalStyleMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mComment (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mStyleIndex (LOCATION_ARGS) const ;
  public: class GGS_lexicalStyleMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalStyleMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_lexicalStyleMap (const UpEnumerator_lexicalStyleMap &) = delete ;
  private: UpEnumerator_lexicalStyleMap & operator = (const UpEnumerator_lexicalStyleMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_lexicalStyleMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_lexicalStyleMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_lexicalStyleMap (void) ;

//--- Destructor
  public: ~ GGS_lexicalStyleMap (void) ;

//--- Handle copy
  public: GGS_lexicalStyleMap (const GGS_lexicalStyleMap & inSource) ;
  public: GGS_lexicalStyleMap & operator = (const GGS_lexicalStyleMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_lexicalStyleMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_lexicalStyleMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_lexicalStyleMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalStyleMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insert (class GGS_LocatedString constinArgument0,
                              class GGS_LocatedString constinArgument1,
                              class GGS_U_33__32_ constinArgument2,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMCommentForKey (class GGS_LocatedString constinArgument0,
                                         class GGS_String constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMStyleIndexForKey (class GGS_U_33__32_ constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_search (class GGS_LocatedString constinArgument0,
                              class GGS_LocatedString & outArgument1,
                              class GGS_U_33__32_ & outArgument2,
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
  public: class GGS_lexicalStyleMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_lexicalStyleMap ;
  friend class DownEnumerator_lexicalStyleMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: optionset @projectTargets
//--------------------------------------------------------------------------------------------------

class GGS_projectTargets final {
//--------------------------------- Properties
  private: uint64_t mFlags ;
  private: bool mIsValid ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_projectTargets (void) ;

//--------------------------------- Private constructor
  private: GGS_projectTargets (const uint64_t inFlags) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_projectTargets init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_projectTargets class_func_codeblocksLinux_33__32_ (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_codeblocksLinux_36__34_ (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_codeblocksWindows (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_macSwiftApp (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_makefileARM_36__34_LinuxOnMac (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_makefileMacOS (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_makefileUnix (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_makefileWin_33__32_OnMac (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_makefileX_38__36_Linux_33__32_OnMac (LOCATION_ARGS) ;

  public: static class GGS_projectTargets class_func_makefileX_38__36_Linux_36__34_OnMac (LOCATION_ARGS) ;

//--------------------------------- &= operator
  public: void andAssignOperation (const GGS_projectTargets inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- |= operator
  public: void orAssignOperation (const GGS_projectTargets inOperand,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- ^= operator
  public: void xorAssignOperation (const GGS_projectTargets inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_projectTargets inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_projectTargets operator_and (const GGS_projectTargets & inOperand
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_projectTargets operator_or (const GGS_projectTargets & inOperand
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_projectTargets operator_xor (const GGS_projectTargets & inOperand
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_projectTargets operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_projectTargets subtract_operation (const GGS_projectTargets & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_projectTargets & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @projectSettings struct
//--------------------------------------------------------------------------------------------------

class GGS_projectSettings final {
//--------------------------------- Properties
  public: GGS_String mProperty_productName ;
  public: inline GGS_String readProperty_productName (void) const {
    return mProperty_productName ;
  }

  public: GGS_U_33__32_ mProperty_majorVersion ;
  public: inline GGS_U_33__32_ readProperty_majorVersion (void) const {
    return mProperty_majorVersion ;
  }

  public: GGS_U_33__32_ mProperty_minorVersion ;
  public: inline GGS_U_33__32_ readProperty_minorVersion (void) const {
    return mProperty_minorVersion ;
  }

  public: GGS_U_33__32_ mProperty_revision ;
  public: inline GGS_U_33__32_ readProperty_revision (void) const {
    return mProperty_revision ;
  }

  public: GGS_projectTargets mProperty_targets ;
  public: inline GGS_projectTargets readProperty_targets (void) const {
    return mProperty_targets ;
  }

  public: GGS_LocatedString mProperty_libpmCustomPath ;
  public: inline GGS_LocatedString readProperty_libpmCustomPath (void) const {
    return mProperty_libpmCustomPath ;
  }

  public: GGS_LocatedString mProperty_macAppBundleBaseName ;
  public: inline GGS_LocatedString readProperty_macAppBundleBaseName (void) const {
    return mProperty_macAppBundleBaseName ;
  }

  public: GGS_LocatedString mProperty_macAppCodeSign ;
  public: inline GGS_LocatedString readProperty_macAppCodeSign (void) const {
    return mProperty_macAppCodeSign ;
  }

  public: GGS_lexicalStyleMap mProperty_lexicalStyleMap ;
  public: inline GGS_lexicalStyleMap readProperty_lexicalStyleMap (void) const {
    return mProperty_lexicalStyleMap ;
  }

  public: GGS__5B_projectBuildOption_5D_ mProperty_boolBuildOptionArray ;
  public: inline GGS__5B_projectBuildOption_5D_ readProperty_boolBuildOptionArray (void) const {
    return mProperty_boolBuildOptionArray ;
  }

  public: GGS__5B_projectBuildOption_5D_ mProperty_stringBuildOptionArray ;
  public: inline GGS__5B_projectBuildOption_5D_ readProperty_stringBuildOptionArray (void) const {
    return mProperty_stringBuildOptionArray ;
  }

  public: GGS__5B_projectBuildOption_5D_ mProperty_u_33__32_BuildOptionArray ;
  public: inline GGS__5B_projectBuildOption_5D_ readProperty_u_33__32_BuildOptionArray (void) const {
    return mProperty_u_33__32_BuildOptionArray ;
  }

  public: GGS__5B_projectBuildSource_5D_ mProperty_projectBuildSourceArray ;
  public: inline GGS__5B_projectBuildSource_5D_ readProperty_projectBuildSourceArray (void) const {
    return mProperty_projectBuildSourceArray ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_projectSettings (void) ;

//--------------------------------- Property setters
  public: inline void setter_setProductName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_productName = inValue ;
  }

  public: inline void setter_setMajorVersion (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_majorVersion = inValue ;
  }

  public: inline void setter_setMinorVersion (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_minorVersion = inValue ;
  }

  public: inline void setter_setRevision (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_revision = inValue ;
  }

  public: inline void setter_setTargets (const GGS_projectTargets & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targets = inValue ;
  }

  public: inline void setter_setLibpmCustomPath (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_libpmCustomPath = inValue ;
  }

  public: inline void setter_setMacAppBundleBaseName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_macAppBundleBaseName = inValue ;
  }

  public: inline void setter_setMacAppCodeSign (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_macAppCodeSign = inValue ;
  }

  public: inline void setter_setLexicalStyleMap (const GGS_lexicalStyleMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lexicalStyleMap = inValue ;
  }

  public: inline void setter_setBoolBuildOptionArray (const GGS__5B_projectBuildOption_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_boolBuildOptionArray = inValue ;
  }

  public: inline void setter_setStringBuildOptionArray (const GGS__5B_projectBuildOption_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_stringBuildOptionArray = inValue ;
  }

  public: inline void setter_setU_33__32_BuildOptionArray (const GGS__5B_projectBuildOption_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_u_33__32_BuildOptionArray = inValue ;
  }

  public: inline void setter_setProjectBuildSourceArray (const GGS__5B_projectBuildSource_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_projectBuildSourceArray = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_projectSettings (const GGS_String & in_productName,
                               const GGS_U_33__32_ & in_majorVersion,
                               const GGS_U_33__32_ & in_minorVersion,
                               const GGS_U_33__32_ & in_revision,
                               const GGS_projectTargets & in_targets,
                               const GGS_LocatedString & in_libpmCustomPath,
                               const GGS_LocatedString & in_macAppBundleBaseName,
                               const GGS_LocatedString & in_macAppCodeSign,
                               const GGS_lexicalStyleMap & in_lexicalStyleMap,
                               const GGS__5B_projectBuildOption_5D_ & in_boolBuildOptionArray,
                               const GGS__5B_projectBuildOption_5D_ & in_stringBuildOptionArray,
                               const GGS__5B_projectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                               const GGS__5B_projectBuildSource_5D_ & in_projectBuildSourceArray) ;

//--------------------------------- Copy constructor
  public: GGS_projectSettings (const GGS_projectSettings & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_projectSettings & operator = (const GGS_projectSettings & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_projectSettings init_21_productName_21_majorVersion_21_minorVersion_21_revision_21_targets_21_libpmCustomPath_21_macAppBundleBaseName_21_macAppCodeSign_21_lexicalStyleMap_21_boolBuildOptionArray_21_stringBuildOptionArray_21_u_33__32_BuildOptionArray_21_projectBuildSourceArray (const class GGS_String & inOperand0,
                                                                                                                                                                                                                                                                                                           const class GGS_U_33__32_ & inOperand1,
                                                                                                                                                                                                                                                                                                           const class GGS_U_33__32_ & inOperand2,
                                                                                                                                                                                                                                                                                                           const class GGS_U_33__32_ & inOperand3,
                                                                                                                                                                                                                                                                                                           const class GGS_projectTargets & inOperand4,
                                                                                                                                                                                                                                                                                                           const class GGS_LocatedString & inOperand5,
                                                                                                                                                                                                                                                                                                           const class GGS_LocatedString & inOperand6,
                                                                                                                                                                                                                                                                                                           const class GGS_LocatedString & inOperand7,
                                                                                                                                                                                                                                                                                                           const class GGS_lexicalStyleMap & inOperand8,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_projectBuildOption_5D_ & inOperand9,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_projectBuildOption_5D_ & inOperand10,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_projectBuildOption_5D_ & inOperand11,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_projectBuildSource_5D_ & inOperand12,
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
// Phase 1: @internalRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_internalRoutineMap final {

  public: DownEnumerator_internalRoutineMap (const class GGS_internalRoutineMap & inMap) ;

  public: ~ DownEnumerator_internalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_routineArgumentMap current_mArgumentMap (LOCATION_ARGS) const ;

  public: class GGS_internalRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_internalRoutineMap (const DownEnumerator_internalRoutineMap &) = delete ;
  private: DownEnumerator_internalRoutineMap & operator = (const DownEnumerator_internalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_internalRoutineMap final {
  public: UpEnumerator_internalRoutineMap (const class GGS_internalRoutineMap & inMap)  ;

  public: ~ UpEnumerator_internalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_routineArgumentMap current_mArgumentMap (LOCATION_ARGS) const ;
  public: class GGS_internalRoutineMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalRoutineMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_internalRoutineMap (const UpEnumerator_internalRoutineMap &) = delete ;
  private: UpEnumerator_internalRoutineMap & operator = (const UpEnumerator_internalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_internalRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_internalRoutineMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_internalRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_internalRoutineMap (void) ;

//--- Handle copy
  public: GGS_internalRoutineMap (const GGS_internalRoutineMap & inSource) ;
  public: GGS_internalRoutineMap & operator = (const GGS_internalRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_internalRoutineMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_internalRoutineMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_internalRoutineMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_internalRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_routineArgumentMap constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_insertOrReplace (class GGS_LocatedString constinArgument0,
                                       class GGS_routineArgumentMap constinArgument1
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMArgumentMapForKey (class GGS_routineArgumentMap constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_routineArgumentMap & outArgument1,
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
  public: class GGS_internalRoutineMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_internalRoutineMap ;
  friend class DownEnumerator_internalRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @routineMap struct
//--------------------------------------------------------------------------------------------------

class GGS_routineMap final {
//--------------------------------- Properties
  public: GGS_internalRoutineMap mProperty_mInternalRoutineMap ;
  public: inline GGS_internalRoutineMap readProperty_mInternalRoutineMap (void) const {
    return mProperty_mInternalRoutineMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_routineMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInternalRoutineMap (const GGS_internalRoutineMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInternalRoutineMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_routineMap (const GGS_internalRoutineMap & in_mInternalRoutineMap) ;

//--------------------------------- Copy constructor
  public: GGS_routineMap (const GGS_routineMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_routineMap & operator = (const GGS_routineMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_routineMap init (Compiler * inCompiler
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
// Phase 1: @semanticContext struct
//--------------------------------------------------------------------------------------------------

class GGS_semanticContext final {
//--------------------------------- Properties
  public: GGS_routineMap mProperty_mRoutineMap ;
  public: inline GGS_routineMap readProperty_mRoutineMap (void) const {
    return mProperty_mRoutineMap ;
  }

  public: GGS_functionMap mProperty_mFunctionMap ;
  public: inline GGS_functionMap readProperty_mFunctionMap (void) const {
    return mProperty_mFunctionMap ;
  }

  public: GGS_globalConstantMap mProperty_mGlobalConstantMap ;
  public: inline GGS_globalConstantMap readProperty_mGlobalConstantMap (void) const {
    return mProperty_mGlobalConstantMap ;
  }

  public: GGS_filewrapperMap mProperty_mFilewrapperMap ;
  public: inline GGS_filewrapperMap readProperty_mFilewrapperMap (void) const {
    return mProperty_mFilewrapperMap ;
  }

  public: GGS_grammarMap mProperty_mGrammarMap ;
  public: inline GGS_grammarMap readProperty_mGrammarMap (void) const {
    return mProperty_mGrammarMap ;
  }

  public: GGS_lexiqueComponentMapForSemanticAnalysis mProperty_mLexiqueComponentMapForSemanticAnalysis ;
  public: inline GGS_lexiqueComponentMapForSemanticAnalysis readProperty_mLexiqueComponentMapForSemanticAnalysis (void) const {
    return mProperty_mLexiqueComponentMapForSemanticAnalysis ;
  }

  public: GGS_syntaxComponentMap mProperty_mSyntaxComponentMapForSemanticAnalysis ;
  public: inline GGS_syntaxComponentMap readProperty_mSyntaxComponentMapForSemanticAnalysis (void) const {
    return mProperty_mSyntaxComponentMapForSemanticAnalysis ;
  }

  public: GGS_projectSettings mProperty_projectSettings ;
  public: inline GGS_projectSettings readProperty_projectSettings (void) const {
    return mProperty_projectSettings ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_semanticContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMRoutineMap (const GGS_routineMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineMap = inValue ;
  }

  public: inline void setter_setMFunctionMap (const GGS_functionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFunctionMap = inValue ;
  }

  public: inline void setter_setMGlobalConstantMap (const GGS_globalConstantMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGlobalConstantMap = inValue ;
  }

  public: inline void setter_setMFilewrapperMap (const GGS_filewrapperMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperMap = inValue ;
  }

  public: inline void setter_setMGrammarMap (const GGS_grammarMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGrammarMap = inValue ;
  }

  public: inline void setter_setMLexiqueComponentMapForSemanticAnalysis (const GGS_lexiqueComponentMapForSemanticAnalysis & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueComponentMapForSemanticAnalysis = inValue ;
  }

  public: inline void setter_setMSyntaxComponentMapForSemanticAnalysis (const GGS_syntaxComponentMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentMapForSemanticAnalysis = inValue ;
  }

  public: inline void setter_setProjectSettings (const GGS_projectSettings & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_projectSettings = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_semanticContext (const GGS_routineMap & in_mRoutineMap,
                               const GGS_functionMap & in_mFunctionMap,
                               const GGS_globalConstantMap & in_mGlobalConstantMap,
                               const GGS_filewrapperMap & in_mFilewrapperMap,
                               const GGS_grammarMap & in_mGrammarMap,
                               const GGS_lexiqueComponentMapForSemanticAnalysis & in_mLexiqueComponentMapForSemanticAnalysis,
                               const GGS_syntaxComponentMap & in_mSyntaxComponentMapForSemanticAnalysis,
                               const GGS_projectSettings & in_projectSettings) ;

//--------------------------------- Copy constructor
  public: GGS_semanticContext (const GGS_semanticContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_semanticContext & operator = (const GGS_semanticContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticContext init_21_ (const class GGS_projectSettings & inOperand0,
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
// Phase 1: @analysisContext struct
//--------------------------------------------------------------------------------------------------

class GGS_analysisContext final {
//--------------------------------- Properties
  public: GGS_semanticContext mProperty_semanticContext ;
  public: inline GGS_semanticContext readProperty_semanticContext (void) const {
    return mProperty_semanticContext ;
  }

  public: GGS_predefinedTypes mProperty_predefinedTypes ;
  public: inline GGS_predefinedTypes readProperty_predefinedTypes (void) const {
    return mProperty_predefinedTypes ;
  }

  public: GGS_String mProperty_selfObjectCppName ;
  public: inline GGS_String readProperty_selfObjectCppName (void) const {
    return mProperty_selfObjectCppName ;
  }

  public: GGS_selfAvailability mProperty_selfAvailability ;
  public: inline GGS_selfAvailability readProperty_selfAvailability (void) const {
    return mProperty_selfAvailability ;
  }

  public: GGS_String mProperty_selfObjectCppPrefixForAccessingProperty ;
  public: inline GGS_String readProperty_selfObjectCppPrefixForAccessingProperty (void) const {
    return mProperty_selfObjectCppPrefixForAccessingProperty ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_analysisContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setSemanticContext (const GGS_semanticContext & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_semanticContext = inValue ;
  }

  public: inline void setter_setPredefinedTypes (const GGS_predefinedTypes & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_predefinedTypes = inValue ;
  }

  public: inline void setter_setSelfObjectCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfObjectCppName = inValue ;
  }

  public: inline void setter_setSelfAvailability (const GGS_selfAvailability & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfAvailability = inValue ;
  }

  public: inline void setter_setSelfObjectCppPrefixForAccessingProperty (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfObjectCppPrefixForAccessingProperty = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_analysisContext (const GGS_semanticContext & in_semanticContext,
                               const GGS_predefinedTypes & in_predefinedTypes,
                               const GGS_String & in_selfObjectCppName,
                               const GGS_selfAvailability & in_selfAvailability,
                               const GGS_String & in_selfObjectCppPrefixForAccessingProperty) ;

//--------------------------------- Copy constructor
  public: GGS_analysisContext (const GGS_analysisContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_analysisContext & operator = (const GGS_analysisContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_analysisContext init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (const class GGS_semanticContext & inOperand0,
                                                                                                                                       const class GGS_predefinedTypes & inOperand1,
                                                                                                                                       const class GGS_String & inOperand2,
                                                                                                                                       const class GGS_selfAvailability & inOperand3,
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
// Phase 1: [overrideKind] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_overrideKind_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_overrideKind_5D_ (const class GGS__5B_overrideKind_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_overrideKind_5D_ (const DownEnumerator__5B_overrideKind_5D_ &) = delete ;
  private: DownEnumerator__5B_overrideKind_5D_ & operator = (const DownEnumerator__5B_overrideKind_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_overrideKind current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_overrideKind> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_overrideKind_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_overrideKind_5D_ (const class GGS__5B_overrideKind_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_overrideKind_5D_ (const UpEnumerator__5B_overrideKind_5D_ &) = delete ;
  private: UpEnumerator__5B_overrideKind_5D_ & operator = (const UpEnumerator__5B_overrideKind_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_overrideKind current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_overrideKind> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_overrideKind_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_overrideKind> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_overrideKind_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_overrideKind_5D_ (const GGS__5B_overrideKind_5D_ & inSource) ;
  public: GGS__5B_overrideKind_5D_ & operator = (const GGS__5B_overrideKind_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_overrideKind_5D_ ;
 friend class DownEnumerator__5B_overrideKind_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_overrideKind_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_overrideKind_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_overrideKind & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_overrideKind_5D_ add_operation (const GGS__5B_overrideKind_5D_ & inOperand,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_overrideKind constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_overrideKind constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_overrideKind & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_overrideKind & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_overrideKind & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_overrideKind getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_overrideKind getter_last (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_overrideKind_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_overrideKind_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_overrideKind_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                         const class GGS_U_33__32_ & constinOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_overrideKind readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_overrideKind inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [scopeLocalVarMap] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_scopeLocalVarMap_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_scopeLocalVarMap_5D_ (const class GGS__5B_scopeLocalVarMap_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_scopeLocalVarMap_5D_ (const DownEnumerator__5B_scopeLocalVarMap_5D_ &) = delete ;
  private: DownEnumerator__5B_scopeLocalVarMap_5D_ & operator = (const DownEnumerator__5B_scopeLocalVarMap_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_scopeLocalVarMap current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_scopeLocalVarMap> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_scopeLocalVarMap_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_scopeLocalVarMap_5D_ (const class GGS__5B_scopeLocalVarMap_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_scopeLocalVarMap_5D_ (const UpEnumerator__5B_scopeLocalVarMap_5D_ &) = delete ;
  private: UpEnumerator__5B_scopeLocalVarMap_5D_ & operator = (const UpEnumerator__5B_scopeLocalVarMap_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_scopeLocalVarMap current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_scopeLocalVarMap> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_scopeLocalVarMap_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_scopeLocalVarMap> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_scopeLocalVarMap_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_scopeLocalVarMap_5D_ (const GGS__5B_scopeLocalVarMap_5D_ & inSource) ;
  public: GGS__5B_scopeLocalVarMap_5D_ & operator = (const GGS__5B_scopeLocalVarMap_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_scopeLocalVarMap_5D_ ;
 friend class DownEnumerator__5B_scopeLocalVarMap_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_scopeLocalVarMap_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_scopeLocalVarMap_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_scopeLocalVarMap & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_scopeLocalVarMap_5D_ add_operation (const GGS__5B_scopeLocalVarMap_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_scopeLocalVarMap constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_scopeLocalVarMap constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_scopeLocalVarMap & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_scopeLocalVarMap & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_scopeLocalVarMap & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_scopeLocalVarMap getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_scopeLocalVarMap getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_scopeLocalVarMap_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_scopeLocalVarMap_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_scopeLocalVarMap_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_scopeLocalVarMap readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_scopeLocalVarMap inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @scopeLocalVarMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_scopeLocalVarMap final {

  public: DownEnumerator_scopeLocalVarMap (const class GGS_scopeLocalVarMap & inMap) ;

  public: ~ DownEnumerator_scopeLocalVarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_unifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;

  public: class GGS_String current_mCppName (LOCATION_ARGS) const ;

  public: class GGS_String current_mNameForCheckingFormalParameterUsing (LOCATION_ARGS) const ;

  public: class GGS_localVariableAttributes current_mAttributes (LOCATION_ARGS) const ;

  public: class GGS_localVarValuation current_mState (LOCATION_ARGS) const ;

  public: class GGS_scopeLocalVarMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_scopeLocalVarMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_scopeLocalVarMap (const DownEnumerator_scopeLocalVarMap &) = delete ;
  private: DownEnumerator_scopeLocalVarMap & operator = (const DownEnumerator_scopeLocalVarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_scopeLocalVarMap final {
  public: UpEnumerator_scopeLocalVarMap (const class GGS_scopeLocalVarMap & inMap)  ;

  public: ~ UpEnumerator_scopeLocalVarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_unifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;
  public: class GGS_String current_mCppName (LOCATION_ARGS) const ;
  public: class GGS_String current_mNameForCheckingFormalParameterUsing (LOCATION_ARGS) const ;
  public: class GGS_localVariableAttributes current_mAttributes (LOCATION_ARGS) const ;
  public: class GGS_localVarValuation current_mState (LOCATION_ARGS) const ;
  public: class GGS_scopeLocalVarMap_2D_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_scopeLocalVarMap_2D_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_scopeLocalVarMap (const UpEnumerator_scopeLocalVarMap &) = delete ;
  private: UpEnumerator_scopeLocalVarMap & operator = (const UpEnumerator_scopeLocalVarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_scopeLocalVarMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_scopeLocalVarMap_2D_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_scopeLocalVarMap (void) ;

//--- Destructor
  public: ~ GGS_scopeLocalVarMap (void) ;

//--- Handle copy
  public: GGS_scopeLocalVarMap (const GGS_scopeLocalVarMap & inSource) ;
  public: GGS_scopeLocalVarMap & operator = (const GGS_scopeLocalVarMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_scopeLocalVarMap_2D_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_scopeLocalVarMap_2D_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_scopeLocalVarMap_2D_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_scopeLocalVarMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_unifiedTypeMapEntry constinArgument1,
                                 class GGS_String constinArgument2,
                                 class GGS_String constinArgument3,
                                 class GGS_localVariableAttributes constinArgument4,
                                 class GGS_localVarValuation constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_LocatedString constinArgument0,
                                 class GGS_unifiedTypeMapEntry & outArgument1,
                                 class GGS_String & outArgument2,
                                 class GGS_String & outArgument3,
                                 class GGS_localVariableAttributes & outArgument4,
                                 class GGS_localVarValuation & outArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMAttributesForKey (class GGS_localVariableAttributes constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMCppNameForKey (class GGS_String constinArgument0,
                                         class GGS_String constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMNameForCheckingFormalParameterUsingForKey (class GGS_String constinArgument0,
                                                                     class GGS_String constinArgument1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

  public: void setter_setMStateForKey (class GGS_localVarValuation constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMTypeForKey (class GGS_unifiedTypeMapEntry constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_unifiedTypeMapEntry & outArgument1,
                                 class GGS_String & outArgument2,
                                 class GGS_String & outArgument3,
                                 class GGS_localVariableAttributes & outArgument4,
                                 class GGS_localVarValuation & outArgument5,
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
  public: class GGS_scopeLocalVarMap_2D_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_scopeLocalVarMap ;
  friend class DownEnumerator_scopeLocalVarMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @currentVarManager struct
//--------------------------------------------------------------------------------------------------

class GGS_currentVarManager final {
//--------------------------------- Properties
  public: GGS_scopeLocalVarMap mProperty_mLocalVarMap ;
  public: inline GGS_scopeLocalVarMap readProperty_mLocalVarMap (void) const {
    return mProperty_mLocalVarMap ;
  }

  public: GGS__5B_scopeLocalVarMap_5D_ mProperty_mSubMaps ;
  public: inline GGS__5B_scopeLocalVarMap_5D_ readProperty_mSubMaps (void) const {
    return mProperty_mSubMaps ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_currentVarManager (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLocalVarMap (const GGS_scopeLocalVarMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLocalVarMap = inValue ;
  }

  public: inline void setter_setMSubMaps (const GGS__5B_scopeLocalVarMap_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSubMaps = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_currentVarManager (const GGS_scopeLocalVarMap & in_mLocalVarMap,
                                 const GGS__5B_scopeLocalVarMap_5D_ & in_mSubMaps) ;

//--------------------------------- Copy constructor
  public: GGS_currentVarManager (const GGS_currentVarManager & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_currentVarManager & operator = (const GGS_currentVarManager & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_currentVarManager init (Compiler * inCompiler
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
// Phase 1: @localVarManager struct
//--------------------------------------------------------------------------------------------------

class GGS_localVarManager final {
//--------------------------------- Properties
  public: GGS_currentVarManager mProperty_mCurrentManager ;
  public: inline GGS_currentVarManager readProperty_mCurrentManager (void) const {
    return mProperty_mCurrentManager ;
  }

  public: GGS__5B_overrideKind_5D_ mProperty_mOverridenManagers ;
  public: inline GGS__5B_overrideKind_5D_ readProperty_mOverridenManagers (void) const {
    return mProperty_mOverridenManagers ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_localVarManager (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMCurrentManager (const GGS_currentVarManager & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCurrentManager = inValue ;
  }

  public: inline void setter_setMOverridenManagers (const GGS__5B_overrideKind_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOverridenManagers = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_localVarManager (const GGS_currentVarManager & in_mCurrentManager,
                               const GGS__5B_overrideKind_5D_ & in_mOverridenManagers) ;

//--------------------------------- Copy constructor
  public: GGS_localVarManager (const GGS_localVarManager & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_localVarManager & operator = (const GGS_localVarManager & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_localVarManager init_21_ (const class GGS_globalConstantMap & inOperand0,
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
//   Abstract extension proc @abstractGrammarInstructionSyntaxDirectedTranslationResult.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeGrammarInstructionSDT (class cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                                       const class GGS_analysisContext constin_inAnalysisContext,
                                                       class GGS_unifiedTypeMap & io_ioTypeMap,
                                                       const class GGS_Bool constin_inHasTranslateFeature,
                                                       const class GGS_String constin_inSyntaxDirectedTranslationResultVarName,
                                                       class GGS__5B_String_5D_ & io_ioAssignementList,
                                                       class GGS_localVarManager & io_ioVariableMap,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionSyntaxDirectedTranslationResultNone reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionSyntaxDirectedTranslationResultNone : public GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultNone (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultNone (const class cPtr_grammarInstructionSyntaxDirectedTranslationResultNone * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionSyntaxDirectedTranslationResultNone init (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionSyntaxDirectedTranslationResultNone & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionSyntaxDirectedTranslationResultNone class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionSyntaxDirectedTranslationResultNone : public cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void grammarInstructionSyntaxDirectedTranslationResultNone_init (Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultNone (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionSyntaxDirectedTranslationResultNone" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionSyntaxDirectedTranslationDropResult reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionSyntaxDirectedTranslationDropResult : public GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionSyntaxDirectedTranslationDropResult (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionSyntaxDirectedTranslationDropResult (const class cPtr_grammarInstructionSyntaxDirectedTranslationDropResult * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionSyntaxDirectedTranslationDropResult init_21_ (const class GGS_Location & inOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionSyntaxDirectedTranslationDropResult & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionSyntaxDirectedTranslationDropResult class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionSyntaxDirectedTranslationDropResult : public cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void grammarInstructionSyntaxDirectedTranslationDropResult_init_21_ (const class GGS_Location & inOperand0,
                                                                               Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationDropResult (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationDropResult (const GGS_Location & in_mLocation,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionSyntaxDirectedTranslationDropResult" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionSyntaxDirectedTranslationResultInVar reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionSyntaxDirectedTranslationResultInVar : public GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultInVar (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultInVar (const class cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionSyntaxDirectedTranslationResultInVar init_21_ (const class GGS_LocatedString & inOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionSyntaxDirectedTranslationResultInVar & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionSyntaxDirectedTranslationResultInVar class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar : public cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void grammarInstructionSyntaxDirectedTranslationResultInVar_init_21_ (const class GGS_LocatedString & inOperand0,
                                                                                Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualParameterName ;


//--- Default constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultInVar (const GGS_LocatedString & in_mActualParameterName,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionSyntaxDirectedTranslationResultInVar" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar : public GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (const class cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar : public cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                            Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualParameterTypeName ;
  public: GGS_LocatedString mProperty_mActualParameterName ;


//--- Default constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                               const GGS_LocatedString & in_mActualParameterName,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst : public GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (const class cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                    const class GGS_LocatedString & inOperand1,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst : public cPtr_abstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                              const class GGS_LocatedString & inOperand1,
                                                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mActualParameterTypeName ;
  public: GGS_LocatedString mProperty_mActualParameterName ;


//--- Default constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                                 const GGS_LocatedString & in_mActualParameterName,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionWithSourceFileForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionWithSourceFileForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionWithSourceFileForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionWithSourceFileForGeneration (const class cPtr_grammarInstructionWithSourceFileForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mGrammarName (void) const ;

  public: class GGS_String readProperty_mLabelName (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSourceFileExpression (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mGrammarHasTranslateFeature (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mAssignementList (void) const ;

  public: class GGS_String readProperty_mSyntaxDirectedTranslationResultVarName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionWithSourceFileForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                         const class GGS_String & inOperand1,
                                                                                                         const class GGS_String & inOperand2,
                                                                                                         const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                         const class GGS__5B_actualParameterForGeneration_5D_ & inOperand4,
                                                                                                         const class GGS_Bool & inOperand5,
                                                                                                         const class GGS__5B_String_5D_ & inOperand6,
                                                                                                         const class GGS_String & inOperand7,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionWithSourceFileForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionWithSourceFileForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionWithSourceFileForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void grammarInstructionWithSourceFileForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_String & inOperand1,
                                                                                                   const class GGS_String & inOperand2,
                                                                                                   const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                   const class GGS__5B_actualParameterForGeneration_5D_ & inOperand4,
                                                                                                   const class GGS_Bool & inOperand5,
                                                                                                   const class GGS__5B_String_5D_ & inOperand6,
                                                                                                   const class GGS_String & inOperand7,
                                                                                                   Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_String mProperty_mGrammarName ;
  public: GGS_String mProperty_mLabelName ;
  public: GGS_semanticExpressionForGeneration mProperty_mSourceFileExpression ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mGrammarHasTranslateFeature ;
  public: GGS__5B_String_5D_ mProperty_mAssignementList ;
  public: GGS_String mProperty_mSyntaxDirectedTranslationResultVarName ;


//--- Default constructor
  public: cPtr_grammarInstructionWithSourceFileForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_grammarInstructionWithSourceFileForGeneration (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_String & in_mGrammarName,
                                                              const GGS_String & in_mLabelName,
                                                              const GGS_semanticExpressionForGeneration & in_mSourceFileExpression,
                                                              const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                              const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                              const GGS__5B_String_5D_ & in_mAssignementList,
                                                              const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionWithSourceFileForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @grammarInstructionWithSourceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_grammarInstructionWithSourceExpressionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_grammarInstructionWithSourceExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_grammarInstructionWithSourceExpressionForGeneration (const class cPtr_grammarInstructionWithSourceExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mGrammarName (void) const ;

  public: class GGS_String readProperty_mLabelName (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSourceStringExpression (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mNameStringExpression (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mGrammarHasTranslateFeature (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mAssignementList (void) const ;

  public: class GGS_String readProperty_mSyntaxDirectedTranslationResultVarName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_grammarInstructionWithSourceExpressionForGeneration init_21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                                   const class GGS_String & inOperand1,
                                                                                                                   const class GGS_String & inOperand2,
                                                                                                                   const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                                   const class GGS_semanticExpressionForGeneration & inOperand4,
                                                                                                                   const class GGS__5B_actualParameterForGeneration_5D_ & inOperand5,
                                                                                                                   const class GGS_Bool & inOperand6,
                                                                                                                   const class GGS__5B_String_5D_ & inOperand7,
                                                                                                                   const class GGS_String & inOperand8,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_grammarInstructionWithSourceExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @grammarInstructionWithSourceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_grammarInstructionWithSourceExpressionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void grammarInstructionWithSourceExpressionForGeneration_init_21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                             const class GGS_String & inOperand1,
                                                                                                             const class GGS_String & inOperand2,
                                                                                                             const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                             const class GGS_semanticExpressionForGeneration & inOperand4,
                                                                                                             const class GGS__5B_actualParameterForGeneration_5D_ & inOperand5,
                                                                                                             const class GGS_Bool & inOperand6,
                                                                                                             const class GGS__5B_String_5D_ & inOperand7,
                                                                                                             const class GGS_String & inOperand8,
                                                                                                             Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_String mProperty_mGrammarName ;
  public: GGS_String mProperty_mLabelName ;
  public: GGS_semanticExpressionForGeneration mProperty_mSourceStringExpression ;
  public: GGS_semanticExpressionForGeneration mProperty_mNameStringExpression ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mGrammarHasTranslateFeature ;
  public: GGS__5B_String_5D_ mProperty_mAssignementList ;
  public: GGS_String mProperty_mSyntaxDirectedTranslationResultVarName ;


//--- Default constructor
  public: cPtr_grammarInstructionWithSourceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_grammarInstructionWithSourceExpressionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_String & in_mGrammarName,
                                                                    const GGS_String & in_mLabelName,
                                                                    const GGS_semanticExpressionForGeneration & in_mSourceStringExpression,
                                                                    const GGS_semanticExpressionForGeneration & in_mNameStringExpression,
                                                                    const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                    const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                    const GGS__5B_String_5D_ & in_mAssignementList,
                                                                    const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@grammarInstructionWithSourceExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @methodKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_methodKind final {
//--------------------------------- Default constructor
  public: GGS_methodKind (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_definedAsMember = 1,
    enum_definedAsExtension = 2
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
  public: static class GGS_methodKind class_func_definedAsExtension (LOCATION_ARGS) ;

  public: static class GGS_methodKind class_func_definedAsMember (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_methodKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [semanticInstructionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_semanticInstructionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_semanticInstructionAST_5D_ (const class GGS__5B_semanticInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_semanticInstructionAST_5D_ (const DownEnumerator__5B_semanticInstructionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_semanticInstructionAST_5D_ & operator = (const DownEnumerator__5B_semanticInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_semanticInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_semanticInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_semanticInstructionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_semanticInstructionAST_5D_ (const class GGS__5B_semanticInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_semanticInstructionAST_5D_ (const UpEnumerator__5B_semanticInstructionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_semanticInstructionAST_5D_ & operator = (const UpEnumerator__5B_semanticInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_semanticInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_semanticInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_semanticInstructionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_semanticInstructionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_semanticInstructionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_semanticInstructionAST_5D_ (const GGS__5B_semanticInstructionAST_5D_ & inSource) ;
  public: GGS__5B_semanticInstructionAST_5D_ & operator = (const GGS__5B_semanticInstructionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_semanticInstructionAST_5D_ ;
 friend class DownEnumerator__5B_semanticInstructionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_semanticInstructionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_semanticInstructionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_semanticInstructionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_semanticInstructionAST_5D_ add_operation (const GGS__5B_semanticInstructionAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_semanticInstructionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_semanticInstructionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_semanticInstructionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_semanticInstructionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_semanticInstructionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_semanticInstructionAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_semanticInstructionAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticInstructionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticInstructionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticInstructionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_semanticInstructionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_semanticInstructionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_semanticInstructionAST : public GGS_syntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_semanticInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_semanticInstructionAST (const class cPtr_semanticInstructionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticInstructionAST init_21_ (const class GGS_Location & inOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_semanticInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @semanticInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_semanticInstructionAST : public cPtr_syntaxInstructionAST {

//--------------------------------- Initializers
  public: void semanticInstructionAST_init_21_ (const class GGS_Location & inOperand0,
                                                Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc analyzeSyntaxInstruction
  public: virtual void method_analyzeSyntaxInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_terminalMap arg_inTerminalMap,
           const class GGS_String arg_inLexiqueName,
           const class GGS_nonterminalMap arg_inNonterminalMap,
           const class GGS_String arg_inComponentName,
           const class GGS_StringSet arg_inIndexNameSet,
           class GGS__5B_semanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS_U_33__32_ & arg_ioSelectMethodCount,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_terminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_nonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_semanticInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_semanticInstructionAST (const GGS_Location & in_mInstructionLocation,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [CommaSeparatedExpressionElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ (const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ (const DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ &) = delete ;
  private: DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ & operator = (const DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CommaSeparatedExpressionElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CommaSeparatedExpressionElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ (const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ (const UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ &) = delete ;
  private: UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ & operator = (const UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CommaSeparatedExpressionElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CommaSeparatedExpressionElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_CommaSeparatedExpressionElement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_CommaSeparatedExpressionElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inSource) ;
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ & operator = (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ ;
 friend class DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_CommaSeparatedExpressionElement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_CommaSeparatedExpressionElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_CommaSeparatedExpressionElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ add_operation (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_CommaSeparatedExpressionElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_CommaSeparatedExpressionElement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_CommaSeparatedExpressionElement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_CommaSeparatedExpressionElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_CommaSeparatedExpressionElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_CommaSeparatedExpressionElement getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_CommaSeparatedExpressionElement getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_CommaSeparatedExpressionElement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_CommaSeparatedExpressionElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @CommaSeparatedExpressionElement (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_regularExpression = 1,
    enum_letVarExpClassCast = 2,
    enum_letVarExpEnumCast = 3
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement (void) ;
  
//--------------------------------- Handle copy
  public: GGS_CommaSeparatedExpressionElement (const GGS_CommaSeparatedExpressionElement & inSource) ;
  public: GGS_CommaSeparatedExpressionElement & operator = (const GGS_CommaSeparatedExpressionElement & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_CommaSeparatedExpressionElement (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_CommaSeparatedExpressionElement_2D_regularExpression_3F_ getOptional_regularExpression (void) const ;
  public: void getAssociatedValuesFor_regularExpression (class GGS_semanticExpressionAST & out_exp,
                                                         class GGS_Location & out_endOfExp) const ;

  public: class GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast_3F_ getOptional_letVarExpClassCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpClassCast (class GGS_LocatedString & out_varName,
                                                          class GGS_Bool & out_isConstant,
                                                          class GGS_semanticExpressionAST & out_exp,
                                                          class GGS_Location & out_endOfExp,
                                                          class GGS_LocatedString & out_typeName) const ;

  public: class GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast_3F_ getOptional_letVarExpEnumCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpEnumCast (class GGS_LocatedString & out_varName,
                                                         class GGS_Bool & out_isConstant,
                                                         class GGS_semanticExpressionAST & out_expression,
                                                         class GGS_Location & out_endOfExpression,
                                                         class GGS_LocatedString & out_enumConstantName) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_CommaSeparatedExpressionElement class_func_letVarExpClassCast (const class GGS_LocatedString & inOperand0,
                                                                                          const class GGS_Bool & inOperand1,
                                                                                          const class GGS_semanticExpressionAST & inOperand2,
                                                                                          const class GGS_Location & inOperand3,
                                                                                          const class GGS_LocatedString & inOperand4
                                                                                          COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElement class_func_letVarExpEnumCast (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_Bool & inOperand1,
                                                                                         const class GGS_semanticExpressionAST & inOperand2,
                                                                                         const class GGS_Location & inOperand3,
                                                                                         const class GGS_LocatedString & inOperand4
                                                                                         COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElement class_func_regularExpression (const class GGS_semanticExpressionAST & inOperand0,
                                                                                         const class GGS_Location & inOperand1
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
// Phase 1: @CommaSeparatedExpressionElement-letVarExpClassCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_varName ;
  public: inline GGS_LocatedString readProperty_varName (void) const {
    return mProperty_varName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_semanticExpressionAST mProperty_exp ;
  public: inline GGS_semanticExpressionAST readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_Location mProperty_endOfExp ;
  public: inline GGS_Location readProperty_endOfExp (void) const {
    return mProperty_endOfExp ;
  }

  public: GGS_LocatedString mProperty_typeName ;
  public: inline GGS_LocatedString readProperty_typeName (void) const {
    return mProperty_typeName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setVarName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_varName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setExp (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setEndOfExp (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_endOfExp = inValue ;
  }

  public: inline void setter_setTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_typeName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast (const GGS_LocatedString & in_varName,
                                                                     const GGS_Bool & in_isConstant,
                                                                     const GGS_semanticExpressionAST & in_exp,
                                                                     const GGS_Location & in_endOfExp,
                                                                     const GGS_LocatedString & in_typeName) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast (const GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast & operator = (const GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                     const class GGS_Bool & inOperand1,
                                                                                                     const class GGS_semanticExpressionAST & inOperand2,
                                                                                                     const class GGS_Location & inOperand3,
                                                                                                     const class GGS_LocatedString & inOperand4,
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
// Phase 1: CommaSeparatedExpressionElement-letVarExpClassCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast_3F_ (const GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElement_2D_letVarExpClassCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElement-letVarExpEnumCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_varName ;
  public: inline GGS_LocatedString readProperty_varName (void) const {
    return mProperty_varName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_semanticExpressionAST mProperty_expression ;
  public: inline GGS_semanticExpressionAST readProperty_expression (void) const {
    return mProperty_expression ;
  }

  public: GGS_Location mProperty_endOfExpression ;
  public: inline GGS_Location readProperty_endOfExpression (void) const {
    return mProperty_endOfExpression ;
  }

  public: GGS_LocatedString mProperty_enumConstantName ;
  public: inline GGS_LocatedString readProperty_enumConstantName (void) const {
    return mProperty_enumConstantName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setVarName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_varName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setExpression (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

  public: inline void setter_setEndOfExpression (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_endOfExpression = inValue ;
  }

  public: inline void setter_setEnumConstantName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumConstantName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast (const GGS_LocatedString & in_varName,
                                                                    const GGS_Bool & in_isConstant,
                                                                    const GGS_semanticExpressionAST & in_expression,
                                                                    const GGS_Location & in_endOfExpression,
                                                                    const GGS_LocatedString & in_enumConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast (const GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast & operator = (const GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                    const class GGS_Bool & inOperand1,
                                                                                                    const class GGS_semanticExpressionAST & inOperand2,
                                                                                                    const class GGS_Location & inOperand3,
                                                                                                    const class GGS_LocatedString & inOperand4,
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
// Phase 1: CommaSeparatedExpressionElement-letVarExpEnumCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast_3F_ (const GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElement_2D_letVarExpEnumCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElement-regularExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_2D_regularExpression final {
//--------------------------------- Properties
  public: GGS_semanticExpressionAST mProperty_exp ;
  public: inline GGS_semanticExpressionAST readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_Location mProperty_endOfExp ;
  public: inline GGS_Location readProperty_endOfExp (void) const {
    return mProperty_endOfExp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_2D_regularExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setEndOfExp (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_endOfExp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElement_2D_regularExpression (const GGS_semanticExpressionAST & in_exp,
                                                                    const GGS_Location & in_endOfExp) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElement_2D_regularExpression (const GGS_CommaSeparatedExpressionElement_2D_regularExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElement_2D_regularExpression & operator = (const GGS_CommaSeparatedExpressionElement_2D_regularExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElement_2D_regularExpression init_21__21_ (const class GGS_semanticExpressionAST & inOperand0,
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
// Phase 1: CommaSeparatedExpressionElement-regularExpression? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_2D_regularExpression_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElement_2D_regularExpression mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_2D_regularExpression_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElement_2D_regularExpression_3F_ (const GGS_CommaSeparatedExpressionElement_2D_regularExpression & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElement_2D_regularExpression_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElement_2D_regularExpression unwrappedValue (void) const {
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
// Phase 1: [CommaSeparatedExpressionElementForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ & operator = (const DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CommaSeparatedExpressionElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CommaSeparatedExpressionElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ & operator = (const UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CommaSeparatedExpressionElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CommaSeparatedExpressionElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_CommaSeparatedExpressionElementForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inSource) ;
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & operator = (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ ;
 friend class DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_CommaSeparatedExpressionElementForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ add_operation (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_CommaSeparatedExpressionElementForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_CommaSeparatedExpressionElementForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_CommaSeparatedExpressionElementForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_CommaSeparatedExpressionElementForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_CommaSeparatedExpressionElementForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration getter_first (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration getter_last (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_CommaSeparatedExpressionElementForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_CommaSeparatedExpressionElementForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @CommaSeparatedExpressionElementForGeneration (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_regular = 1,
    enum_letVarExpClassCast = 2,
    enum_optionalExp = 3,
    enum_letVarExpEnumCast = 4
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration (void) ;
  
//--------------------------------- Handle copy
  public: GGS_CommaSeparatedExpressionElementForGeneration (const GGS_CommaSeparatedExpressionElementForGeneration & inSource) ;
  public: GGS_CommaSeparatedExpressionElementForGeneration & operator = (const GGS_CommaSeparatedExpressionElementForGeneration & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_CommaSeparatedExpressionElementForGeneration (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_CommaSeparatedExpressionElementForGeneration_2D_regular_3F_ getOptional_regular (void) const ;
  public: void getAssociatedValuesFor_regular (class GGS_semanticExpressionForGeneration & out_exp) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast_3F_ getOptional_letVarExpClassCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpClassCast (class GGS_String & out_targetVarCppName,
                                                          class GGS_semanticExpressionForGeneration & out_exp,
                                                          class GGS_unifiedTypeMapEntry & out_targetType,
                                                          class GGS_unifiedTypeMapEntry & out_testType) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp_3F_ getOptional_optionalExp (void) const ;
  public: void getAssociatedValuesFor_optionalExp (class GGS_String & out_targetVarCppName,
                                                   class GGS_Bool & out_isConstant,
                                                   class GGS_semanticExpressionForGeneration & out_exp,
                                                   class GGS_unifiedTypeMapEntry & out_targetType) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast_3F_ getOptional_letVarExpEnumCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpEnumCast (class GGS_String & out_unwrappedTargetVariableCppName,
                                                         class GGS_Bool & out_isConstant,
                                                         class GGS_String & out_wrappedTargetVariableCppName,
                                                         class GGS_unifiedTypeMapEntry & out_wrappedType,
                                                         class GGS_unifiedTypeMapEntry & out_unwrappedType,
                                                         class GGS_semanticExpressionForGeneration & out_expression,
                                                         class GGS_String & out_enumConstantName) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_letVarExpClassCast (const class GGS_String & inOperand0,
                                                                                                       const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                                                       const class GGS_unifiedTypeMapEntry & inOperand2,
                                                                                                       const class GGS_unifiedTypeMapEntry & inOperand3
                                                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_letVarExpEnumCast (const class GGS_String & inOperand0,
                                                                                                      const class GGS_Bool & inOperand1,
                                                                                                      const class GGS_String & inOperand2,
                                                                                                      const class GGS_unifiedTypeMapEntry & inOperand3,
                                                                                                      const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                                      const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                                      const class GGS_String & inOperand6
                                                                                                      COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_optionalExp (const class GGS_String & inOperand0,
                                                                                                const class GGS_Bool & inOperand1,
                                                                                                const class GGS_semanticExpressionForGeneration & inOperand2,
                                                                                                const class GGS_unifiedTypeMapEntry & inOperand3
                                                                                                COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_regular (const class GGS_semanticExpressionForGeneration & inOperand0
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration-letVarExpClassCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast final {
//--------------------------------- Properties
  public: GGS_String mProperty_targetVarCppName ;
  public: inline GGS_String readProperty_targetVarCppName (void) const {
    return mProperty_targetVarCppName ;
  }

  public: GGS_semanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_semanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_targetType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_targetType (void) const {
    return mProperty_targetType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_testType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_testType (void) const {
    return mProperty_testType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTargetVarCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetVarCppName = inValue ;
  }

  public: inline void setter_setExp (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setTargetType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetType = inValue ;
  }

  public: inline void setter_setTestType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_testType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast (const GGS_String & in_targetVarCppName,
                                                                                  const GGS_semanticExpressionForGeneration & in_exp,
                                                                                  const GGS_unifiedTypeMapEntry & in_targetType,
                                                                                  const GGS_unifiedTypeMapEntry & in_testType) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast (const GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast init_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                              const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                                                              const class GGS_unifiedTypeMapEntry & inOperand2,
                                                                                                              const class GGS_unifiedTypeMapEntry & inOperand3,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration-letVarExpClassCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpClassCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration-letVarExpEnumCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast final {
//--------------------------------- Properties
  public: GGS_String mProperty_unwrappedTargetVariableCppName ;
  public: inline GGS_String readProperty_unwrappedTargetVariableCppName (void) const {
    return mProperty_unwrappedTargetVariableCppName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_String mProperty_wrappedTargetVariableCppName ;
  public: inline GGS_String readProperty_wrappedTargetVariableCppName (void) const {
    return mProperty_wrappedTargetVariableCppName ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_wrappedType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_wrappedType (void) const {
    return mProperty_wrappedType ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_unwrappedType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_unwrappedType (void) const {
    return mProperty_unwrappedType ;
  }

  public: GGS_semanticExpressionForGeneration mProperty_expression ;
  public: inline GGS_semanticExpressionForGeneration readProperty_expression (void) const {
    return mProperty_expression ;
  }

  public: GGS_String mProperty_enumConstantName ;
  public: inline GGS_String readProperty_enumConstantName (void) const {
    return mProperty_enumConstantName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setUnwrappedTargetVariableCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_unwrappedTargetVariableCppName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setWrappedTargetVariableCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_wrappedTargetVariableCppName = inValue ;
  }

  public: inline void setter_setWrappedType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_wrappedType = inValue ;
  }

  public: inline void setter_setUnwrappedType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_unwrappedType = inValue ;
  }

  public: inline void setter_setExpression (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

  public: inline void setter_setEnumConstantName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumConstantName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast (const GGS_String & in_unwrappedTargetVariableCppName,
                                                                                 const GGS_Bool & in_isConstant,
                                                                                 const GGS_String & in_wrappedTargetVariableCppName,
                                                                                 const GGS_unifiedTypeMapEntry & in_wrappedType,
                                                                                 const GGS_unifiedTypeMapEntry & in_unwrappedType,
                                                                                 const GGS_semanticExpressionForGeneration & in_expression,
                                                                                 const GGS_String & in_enumConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast (const GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast init_21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                                         const class GGS_String & inOperand2,
                                                                                                                         const class GGS_unifiedTypeMapEntry & inOperand3,
                                                                                                                         const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                                                         const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                                                         const class GGS_String & inOperand6,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration-letVarExpEnumCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_2D_letVarExpEnumCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration-optionalExp struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp final {
//--------------------------------- Properties
  public: GGS_String mProperty_targetVarCppName ;
  public: inline GGS_String readProperty_targetVarCppName (void) const {
    return mProperty_targetVarCppName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_semanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_semanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_unifiedTypeMapEntry mProperty_targetType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_targetType (void) const {
    return mProperty_targetType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTargetVarCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetVarCppName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setExp (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setTargetType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp (const GGS_String & in_targetVarCppName,
                                                                           const GGS_Bool & in_isConstant,
                                                                           const GGS_semanticExpressionForGeneration & in_exp,
                                                                           const GGS_unifiedTypeMapEntry & in_targetType) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp (const GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp init_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                       const class GGS_Bool & inOperand1,
                                                                                                       const class GGS_semanticExpressionForGeneration & inOperand2,
                                                                                                       const class GGS_unifiedTypeMapEntry & inOperand3,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration-optionalExp? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_2D_optionalExp unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration-regular struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_regular final {
//--------------------------------- Properties
  public: GGS_semanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_semanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular (const GGS_semanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular (const GGS_CommaSeparatedExpressionElementForGeneration_2D_regular & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_2D_regular & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_regular init_21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration-regular? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_2D_regular_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_2D_regular_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_2D_regular & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_2D_regular_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_2D_regular unwrappedValue (void) const {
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
// Phase 1: @ifInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ifInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ifInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ifInstructionForGeneration (const class cPtr_ifInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ifInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                      const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand2,
                                                                      const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand3,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ifInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ifInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ifInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void ifInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand2,
                                                                const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand3,
                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ mProperty_mExpressions ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_m_5F_else_5F_instructionList ;


//--- Default constructor
  public: cPtr_ifInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ifInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                           const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                           const GGS__5B_semanticInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                           const GGS__5B_semanticInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ifInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @loopInstructionWithoutVariantForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_loopInstructionWithoutVariantForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_loopInstructionWithoutVariantForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_loopInstructionWithoutVariantForGeneration (const class cPtr_loopInstructionWithoutVariantForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mFirstInstructions (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ readProperty_mLoopExpression (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mSecondInstructions (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_loopInstructionWithoutVariantForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                      const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand1,
                                                                                      const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand2,
                                                                                      const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand3,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_loopInstructionWithoutVariantForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @loopInstructionWithoutVariantForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_loopInstructionWithoutVariantForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void loopInstructionWithoutVariantForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand1,
                                                                                const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand2,
                                                                                const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand3,
                                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mFirstInstructions ;
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ mProperty_mLoopExpression ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mSecondInstructions ;


//--- Default constructor
  public: cPtr_loopInstructionWithoutVariantForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_loopInstructionWithoutVariantForGeneration (const GGS_Location & in_mInstructionLocation,
                                                           const GGS__5B_semanticInstructionForGeneration_5D_ & in_mFirstInstructions,
                                                           const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mLoopExpression,
                                                           const GGS__5B_semanticInstructionForGeneration_5D_ & in_mSecondInstructions,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@loopInstructionWithoutVariantForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [forInstructionEnumeratedObjectElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ (const class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ (const DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ & operator = (const DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_forInstructionEnumeratedObjectElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_forInstructionEnumeratedObjectElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ (const class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ (const UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ & operator = (const UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_forInstructionEnumeratedObjectElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_forInstructionEnumeratedObjectElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_forInstructionEnumeratedObjectElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ (const GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inSource) ;
  public: GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & operator = (const GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ ;
 friend class DownEnumerator__5B_forInstructionEnumeratedObjectElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_forInstructionEnumeratedObjectElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ add_operation (const GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inOperand,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_forInstructionEnumeratedObjectElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_forInstructionEnumeratedObjectElementAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_forInstructionEnumeratedObjectElementAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_forInstructionEnumeratedObjectElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_forInstructionEnumeratedObjectElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_forInstructionEnumeratedObjectElementAST getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_forInstructionEnumeratedObjectElementAST getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_forInstructionEnumeratedObjectElementAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_forInstructionEnumeratedObjectElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @forInstructionEnumeratedObjectElementAST struct
//--------------------------------------------------------------------------------------------------

class GGS_forInstructionEnumeratedObjectElementAST final {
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
  public: GGS_forInstructionEnumeratedObjectElementAST (void) ;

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
  public: GGS_forInstructionEnumeratedObjectElementAST (const GGS_LocatedString & in_mOptionalTypeName,
                                                        const GGS_Bool & in_mDeclaredAsUnused,
                                                        const GGS_LocatedString & in_mOptionalConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_forInstructionEnumeratedObjectElementAST (const GGS_forInstructionEnumeratedObjectElementAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_forInstructionEnumeratedObjectElementAST & operator = (const GGS_forInstructionEnumeratedObjectElementAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_forInstructionEnumeratedObjectElementAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [forInstructionEnumeratedObjectAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_forInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ (const DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ & operator = (const DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_forInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_forInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_forInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ (const UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ & operator = (const UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_forInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_forInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_forInstructionEnumeratedObjectAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_forInstructionEnumeratedObjectAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_forInstructionEnumeratedObjectAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_forInstructionEnumeratedObjectAST_5D_ (const GGS__5B_forInstructionEnumeratedObjectAST_5D_ & inSource) ;
  public: GGS__5B_forInstructionEnumeratedObjectAST_5D_ & operator = (const GGS__5B_forInstructionEnumeratedObjectAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ ;
 friend class DownEnumerator__5B_forInstructionEnumeratedObjectAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_forInstructionEnumeratedObjectAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_forInstructionEnumeratedObjectAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_forInstructionEnumeratedObjectAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_forInstructionEnumeratedObjectAST_5D_ add_operation (const GGS__5B_forInstructionEnumeratedObjectAST_5D_ & inOperand,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_forInstructionEnumeratedObjectAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_forInstructionEnumeratedObjectAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_forInstructionEnumeratedObjectAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_forInstructionEnumeratedObjectAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_forInstructionEnumeratedObjectAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_forInstructionEnumeratedObjectAST getter_first (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_forInstructionEnumeratedObjectAST getter_last (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                              const class GGS_U_33__32_ & constinOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_forInstructionEnumeratedObjectAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_forInstructionEnumeratedObjectAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @abstractEnumeratedCollectionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_abstractEnumeratedCollectionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_abstractEnumeratedCollectionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_abstractEnumeratedCollectionAST (const class cPtr_abstractEnumeratedCollectionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_abstractEnumeratedCollectionAST init (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_abstractEnumeratedCollectionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @forInstructionEnumeratedObjectAST struct
//--------------------------------------------------------------------------------------------------

class GGS_forInstructionEnumeratedObjectAST final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_mAscending ;
  public: inline GGS_Bool readProperty_mAscending (void) const {
    return mProperty_mAscending ;
  }

  public: GGS_abstractEnumeratedCollectionAST mProperty_mEnumeratedCollection ;
  public: inline GGS_abstractEnumeratedCollectionAST readProperty_mEnumeratedCollection (void) const {
    return mProperty_mEnumeratedCollection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_forInstructionEnumeratedObjectAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAscending (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAscending = inValue ;
  }

  public: inline void setter_setMEnumeratedCollection (const GGS_abstractEnumeratedCollectionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedCollection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_forInstructionEnumeratedObjectAST (const GGS_Bool & in_mAscending,
                                                 const GGS_abstractEnumeratedCollectionAST & in_mEnumeratedCollection) ;

//--------------------------------- Copy constructor
  public: GGS_forInstructionEnumeratedObjectAST (const GGS_forInstructionEnumeratedObjectAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_forInstructionEnumeratedObjectAST & operator = (const GGS_forInstructionEnumeratedObjectAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_forInstructionEnumeratedObjectAST init_21__21_ (const class GGS_Bool & inOperand0,
                                                                     const class GGS_abstractEnumeratedCollectionAST & inOperand1,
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
// Phase 2: pointer class for @abstractEnumeratedCollectionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_abstractEnumeratedCollectionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void abstractEnumeratedCollectionAST_init (Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_localConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_String & arg_outEnumeratorCppName,
           class GGS_semanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_abstractEnumeratedCollectionAST (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [localConstant] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_localConstant_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_localConstant_5D_ (const class GGS__5B_localConstant_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_localConstant_5D_ (const DownEnumerator__5B_localConstant_5D_ &) = delete ;
  private: DownEnumerator__5B_localConstant_5D_ & operator = (const DownEnumerator__5B_localConstant_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_localConstant current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_localConstant> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_localConstant_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_localConstant_5D_ (const class GGS__5B_localConstant_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_localConstant_5D_ (const UpEnumerator__5B_localConstant_5D_ &) = delete ;
  private: UpEnumerator__5B_localConstant_5D_ & operator = (const UpEnumerator__5B_localConstant_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_localConstant current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_localConstant> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_localConstant_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_localConstant> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_localConstant_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_localConstant_5D_ (const GGS__5B_localConstant_5D_ & inSource) ;
  public: GGS__5B_localConstant_5D_ & operator = (const GGS__5B_localConstant_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_localConstant_5D_ ;
 friend class DownEnumerator__5B_localConstant_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_localConstant_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_localConstant_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_localConstant & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_localConstant_5D_ add_operation (const GGS__5B_localConstant_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_localConstant constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_localConstant constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_localConstant & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_localConstant & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_localConstant & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_localConstant getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_localConstant getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_localConstant_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_localConstant_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_localConstant_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_localConstant readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_localConstant inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @localConstant struct
//--------------------------------------------------------------------------------------------------

class GGS_localConstant final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mType (void) const {
    return mProperty_mType ;
  }

  public: GGS_LocatedString mProperty_mName ;
  public: inline GGS_LocatedString readProperty_mName (void) const {
    return mProperty_mName ;
  }

  public: GGS_Bool mProperty_mNoWarningIfUnused ;
  public: inline GGS_Bool readProperty_mNoWarningIfUnused (void) const {
    return mProperty_mNoWarningIfUnused ;
  }

  public: GGS_String mProperty_mCppName ;
  public: inline GGS_String readProperty_mCppName (void) const {
    return mProperty_mCppName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_localConstant (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mType = inValue ;
  }

  public: inline void setter_setMName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mName = inValue ;
  }

  public: inline void setter_setMNoWarningIfUnused (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNoWarningIfUnused = inValue ;
  }

  public: inline void setter_setMCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCppName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_localConstant (const GGS_unifiedTypeMapEntry & in_mType,
                             const GGS_LocatedString & in_mName,
                             const GGS_Bool & in_mNoWarningIfUnused,
                             const GGS_String & in_mCppName) ;

//--------------------------------- Copy constructor
  public: GGS_localConstant (const GGS_localConstant & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_localConstant & operator = (const GGS_localConstant & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_localConstant init_21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                         const class GGS_LocatedString & inOperand1,
                                                         const class GGS_Bool & inOperand2,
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
//   Abstract extension proc @abstractEnumeratedCollectionAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeEnumeration (class cPtr_abstractEnumeratedCollectionAST * inObject,
                                             const class GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                             class GGS_usefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                             const class GGS_analysisContext constin_inAnalysisContext,
                                             class GGS_unifiedTypeMap & io_ioTypeMap,
                                             class GGS_localVarManager & io_ioVariableMap,
                                             class GGS__5B_localConstant_5D_ & io_ioLocalConstantListForDoBranch,
                                             class GGS_String & out_outEnumeratorCppName,
                                             class GGS_semanticExpressionForGeneration & out_outEnumerationExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @usefulEntitiesGraph graph
//--------------------------------------------------------------------------------------------------

class GGS_usefulEntitiesGraph final {
//--- Private Data member
  private: class SharedGraph_usefulEntitiesGraph * mSharedGraph ;

//--- Default constructor
  public: GGS_usefulEntitiesGraph (void) ;

//--- Destructor
  public: ~ GGS_usefulEntitiesGraph (void) ;

//--- count
  public: uint32_t count (void) const ;

//--- isValid
  public: inline bool isValid (void) const {
    return mSharedGraph != nullptr ;
  }

//--- drop
  public: void drop (void) ;

//--- Handle copy
  public: GGS_usefulEntitiesGraph (const GGS_usefulEntitiesGraph & inSource) ;
  public: GGS_usefulEntitiesGraph & operator = (const GGS_usefulEntitiesGraph & inSource) ;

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
  public: ComparisonResult objectCompare (const GGS_usefulEntitiesGraph & inOperand) const ;

//--- Internal methods for handling graph
  protected: void reversedGraphFromGraph (const GGS_usefulEntitiesGraph & inGraph
                                          COMMA_LOCATION_ARGS) ;

  protected: void subGraph (GGS_usefulEntitiesGraph & outResultingGraph,
                            const class GGS__5B_LocatedString_5D_ & inStartNodes,
                            const class GGS_StringSet & inNodesToExclude,
                            Compiler * inCompiler
                            COMMA_LOCATION_ARGS) const ;


  protected: GGS__5B_LocatedString_5D_ graph (void) const ;

  private: void insulateGraph (LOCATION_ARGS) ;

  protected: void internalAddNode (const GGS_LocatedString & inKey,
                                   const char * inErrorMessage,
                                   const GGS_LocatedString & inElement,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_noteNode (const GGS_LocatedString & inKey
                                COMMA_LOCATION_ARGS) ;

  public: GGS__5B_LocatedString_5D_ getter_undefinedNodeReferenceList (LOCATION_ARGS) const ;

  protected: void internalTopologicalSort (GGS__5B_LocatedString_5D_ & outSortedList,
                                           GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                           GGS__5B_LocatedString_5D_ & outUnsortedList,
                                           GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  protected: void internalFindCircularities (GGS__5B_LocatedString_5D_ & outInfoList,
                                             GGS__5B_LocatedString_5D_ & outNodeKeyList
                                             COMMA_UNUSED_LOCATION_ARGS) const ;

  protected: void internalNodesWithNoPredecessor (GGS__5B_LocatedString_5D_ & outSortedList,
                                                  GGS__5B_LocatedString_5D_ & outSortedNodeKeyList
                                                  COMMA_LOCATION_ARGS) const ;

  protected: void internalNodesWithNoSuccessor (GGS__5B_LocatedString_5D_ & outSortedList,
                                                GGS__5B_LocatedString_5D_ & outSortedNodeKeyList
                                                COMMA_LOCATION_ARGS) const ;


  protected: void internalDepthFirstTopologicalSort (GGS__5B_LocatedString_5D_ & outSortedList,
                                                     GGS__5B_LocatedString_5D_ & outSortedNodeKeyList,
                                                     GGS__5B_LocatedString_5D_ & outUnsortedList,
                                                     GGS__5B_LocatedString_5D_ & outUnsortedNodeKeyList,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  friend class SharedGraph_usefulEntitiesGraph ;


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_usefulEntitiesGraph init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_addNode (class GGS_LocatedString inArgument0,
                               class GGS_LocatedString inArgument1,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_circularities (class GGS__5B_LocatedString_5D_ & outArgument0,
                                     class GGS__5B_LocatedString_5D_ & outArgument1
                                     COMMA_LOCATION_ARGS) const ;

  public: void method_depthFirstTopologicalSort (class GGS__5B_LocatedString_5D_ & outArgument0,
                                                 class GGS__5B_LocatedString_5D_ & outArgument1,
                                                 class GGS__5B_LocatedString_5D_ & outArgument2,
                                                 class GGS__5B_LocatedString_5D_ & outArgument3,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: void method_nodesWithNoPredecessor (class GGS__5B_LocatedString_5D_ & outArgument0,
                                              class GGS__5B_LocatedString_5D_ & outArgument1
                                              COMMA_LOCATION_ARGS) const ;

  public: void method_nodesWithNoSuccessor (class GGS__5B_LocatedString_5D_ & outArgument0,
                                            class GGS__5B_LocatedString_5D_ & outArgument1
                                            COMMA_LOCATION_ARGS) const ;

  public: void method_topologicalSort (class GGS__5B_LocatedString_5D_ & outArgument0,
                                       class GGS__5B_LocatedString_5D_ & outArgument1,
                                       class GGS__5B_LocatedString_5D_ & outArgument2,
                                       class GGS__5B_LocatedString_5D_ & outArgument3,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS__5B_LocatedString_5D_ getter_accessibleNodesFrom (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                      const class GGS_StringSet & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ getter_nodeList (LOCATION_ARGS) const ;

  public: class GGS_usefulEntitiesGraph getter_reversedGraph (LOCATION_ARGS) const ;

  public: class GGS_usefulEntitiesGraph getter_subgraphFromNodes (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                  const class GGS_StringSet & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @enumeratedCollectionVarInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_enumeratedCollectionVarInExpAST : public GGS_abstractEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_enumeratedCollectionVarInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_enumeratedCollectionVarInExpAST (const class cPtr_enumeratedCollectionVarInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mEnumerationOptionalTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mEnumerationVariable (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_enumeratedCollectionVarInExpAST init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_semanticExpressionAST & inOperand2,
                                                                           const class GGS_Location & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_enumeratedCollectionVarInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @enumeratedCollectionVarInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_enumeratedCollectionVarInExpAST : public cPtr_abstractEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void enumeratedCollectionVarInExpAST_init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS_semanticExpressionAST & inOperand2,
                                                                     const class GGS_Location & inOperand3,
                                                                     Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_localConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_String & arg_outEnumeratorCppName,
           class GGS_semanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mEnumerationOptionalTypeName ;
  public: GGS_LocatedString mProperty_mEnumerationVariable ;
  public: GGS_semanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_Location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_enumeratedCollectionVarInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_enumeratedCollectionVarInExpAST (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                                                const GGS_LocatedString & in_mEnumerationVariable,
                                                const GGS_semanticExpressionAST & in_mEnumeratedExpression,
                                                const GGS_Location & in_mEndOfEnumerationExpression,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@enumeratedCollectionVarInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @enumeratedCollectionCstListInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_enumeratedCollectionCstListInExpAST : public GGS_abstractEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_enumeratedCollectionCstListInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_enumeratedCollectionCstListInExpAST (const class cPtr_enumeratedCollectionCstListInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ readProperty_mElementList (void) const ;

  public: class GGS_semanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_enumeratedCollectionCstListInExpAST init_21__21__21_ (const class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inOperand0,
                                                                           const class GGS_semanticExpressionAST & inOperand1,
                                                                           const class GGS_Location & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_enumeratedCollectionCstListInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @enumeratedCollectionCstListInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_enumeratedCollectionCstListInExpAST : public cPtr_abstractEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void enumeratedCollectionCstListInExpAST_init_21__21__21_ (const class GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & inOperand0,
                                                                     const class GGS_semanticExpressionAST & inOperand1,
                                                                     const class GGS_Location & inOperand2,
                                                                     Compiler * inCompiler) ;


//--- Extension proc analyzeEnumeration
  public: virtual void method_analyzeEnumeration (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_usefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_analysisContext arg_inAnalysisContext,
           class GGS_unifiedTypeMap & arg_ioTypeMap,
           class GGS_localVarManager & arg_ioVariableMap,
           class GGS__5B_localConstant_5D_ & arg_ioLocalConstantListForDoBranch,
           class GGS_String & arg_outEnumeratorCppName,
           class GGS_semanticExpressionForGeneration & arg_outEnumerationExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInSemanticContext
  public: virtual void method_enterInSemanticContext (class GGS_unifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ mProperty_mElementList ;
  public: GGS_semanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_Location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_enumeratedCollectionCstListInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_enumeratedCollectionCstListInExpAST (const GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & in_mElementList,
                                                    const GGS_semanticExpressionAST & in_mEnumeratedExpression,
                                                    const GGS_Location & in_mEndOfEnumerationExpression,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@enumeratedCollectionCstListInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [forInstructionEnumeratedObjectForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ (const DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ & operator = (const DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_forInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_forInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ (const UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ & operator = (const UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_forInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_forInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_forInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;
  public: GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & operator = (const GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ ;
 friend class DownEnumerator__5B_forInstructionEnumeratedObjectForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_forInstructionEnumeratedObjectForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ add_operation (const GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inOperand,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_forInstructionEnumeratedObjectForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_forInstructionEnumeratedObjectForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_forInstructionEnumeratedObjectForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_forInstructionEnumeratedObjectForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_forInstructionEnumeratedObjectForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_forInstructionEnumeratedObjectForGeneration getter_first (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_forInstructionEnumeratedObjectForGeneration getter_last (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_forInstructionEnumeratedObjectForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_forInstructionEnumeratedObjectForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @forInstructionEnumeratedObjectForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_forInstructionEnumeratedObjectForGeneration final {
//--------------------------------- Properties
  public: GGS_String mProperty_mEnumerationOrder ;
  public: inline GGS_String readProperty_mEnumerationOrder (void) const {
    return mProperty_mEnumerationOrder ;
  }

  public: GGS_semanticExpressionForGeneration mProperty_mEnumeratedExpression ;
  public: inline GGS_semanticExpressionForGeneration readProperty_mEnumeratedExpression (void) const {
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
  public: GGS_forInstructionEnumeratedObjectForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMEnumerationOrder (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumerationOrder = inValue ;
  }

  public: inline void setter_setMEnumeratedExpression (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedExpression = inValue ;
  }

  public: inline void setter_setMEnumeratorCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratorCppName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_forInstructionEnumeratedObjectForGeneration (const GGS_String & in_mEnumerationOrder,
                                                           const GGS_semanticExpressionForGeneration & in_mEnumeratedExpression,
                                                           const GGS_String & in_mEnumeratorCppName) ;

//--------------------------------- Copy constructor
  public: GGS_forInstructionEnumeratedObjectForGeneration (const GGS_forInstructionEnumeratedObjectForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_forInstructionEnumeratedObjectForGeneration & operator = (const GGS_forInstructionEnumeratedObjectForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_forInstructionEnumeratedObjectForGeneration init_21__21__21_ (const class GGS_String & inOperand0,
                                                                                   const class GGS_semanticExpressionForGeneration & inOperand1,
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
// Phase 1: @forInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_forInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_forInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_forInstructionForGeneration (const class cPtr_forInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_String readProperty_mIndexVariableCppName (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mWhileExpression (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mAfterInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_forInstructionForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                       const class GGS_String & inOperand2,
                                                                                       const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                       const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand4,
                                                                                       const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand5,
                                                                                       const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand6,
                                                                                       const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand7,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_forInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @forInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_forInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void forInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                 const class GGS_String & inOperand2,
                                                                                 const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                 const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand4,
                                                                                 const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand5,
                                                                                 const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand6,
                                                                                 const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand7,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_String mProperty_mIndexVariableCppName ;
  public: GGS_semanticExpressionForGeneration mProperty_mWhileExpression ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mBeforeInstructionList ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mBetweenInstructionList ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mDoInstructionList ;
  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mAfterInstructionList ;


//--- Default constructor
  public: cPtr_forInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_forInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                            const GGS__5B_forInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                            const GGS_String & in_mIndexVariableCppName,
                                            const GGS_semanticExpressionForGeneration & in_mWhileExpression,
                                            const GGS__5B_semanticInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                            const GGS__5B_semanticInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                            const GGS__5B_semanticInstructionForGeneration_5D_ & in_mDoInstructionList,
                                            const GGS__5B_semanticInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@forInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [switchBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_switchBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_switchBranchAST_5D_ (const class GGS__5B_switchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_switchBranchAST_5D_ (const DownEnumerator__5B_switchBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_switchBranchAST_5D_ & operator = (const DownEnumerator__5B_switchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_switchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_switchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_switchBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_switchBranchAST_5D_ (const class GGS__5B_switchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_switchBranchAST_5D_ (const UpEnumerator__5B_switchBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_switchBranchAST_5D_ & operator = (const UpEnumerator__5B_switchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_switchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_switchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_switchBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_switchBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_switchBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_switchBranchAST_5D_ (const GGS__5B_switchBranchAST_5D_ & inSource) ;
  public: GGS__5B_switchBranchAST_5D_ & operator = (const GGS__5B_switchBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_switchBranchAST_5D_ ;
 friend class DownEnumerator__5B_switchBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_switchBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_switchBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_switchBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_switchBranchAST_5D_ add_operation (const GGS__5B_switchBranchAST_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_switchBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_switchBranchAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_switchBranchAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_switchBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_switchBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_switchBranchAST getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_switchBranchAST getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchBranchAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchBranchAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchBranchAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_switchBranchAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_switchBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [switchExtractedValuesAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_switchExtractedValuesAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_switchExtractedValuesAST_5D_ (const class GGS__5B_switchExtractedValuesAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_switchExtractedValuesAST_5D_ (const DownEnumerator__5B_switchExtractedValuesAST_5D_ &) = delete ;
  private: DownEnumerator__5B_switchExtractedValuesAST_5D_ & operator = (const DownEnumerator__5B_switchExtractedValuesAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_switchExtractedValuesAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_switchExtractedValuesAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_switchExtractedValuesAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_switchExtractedValuesAST_5D_ (const class GGS__5B_switchExtractedValuesAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_switchExtractedValuesAST_5D_ (const UpEnumerator__5B_switchExtractedValuesAST_5D_ &) = delete ;
  private: UpEnumerator__5B_switchExtractedValuesAST_5D_ & operator = (const UpEnumerator__5B_switchExtractedValuesAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_switchExtractedValuesAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_switchExtractedValuesAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_switchExtractedValuesAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_switchExtractedValuesAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_switchExtractedValuesAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_switchExtractedValuesAST_5D_ (const GGS__5B_switchExtractedValuesAST_5D_ & inSource) ;
  public: GGS__5B_switchExtractedValuesAST_5D_ & operator = (const GGS__5B_switchExtractedValuesAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_switchExtractedValuesAST_5D_ ;
 friend class DownEnumerator__5B_switchExtractedValuesAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_switchExtractedValuesAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_switchExtractedValuesAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_switchExtractedValuesAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_switchExtractedValuesAST_5D_ add_operation (const GGS__5B_switchExtractedValuesAST_5D_ & inOperand,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_switchExtractedValuesAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_switchExtractedValuesAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_switchExtractedValuesAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_switchExtractedValuesAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_switchExtractedValuesAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_switchExtractedValuesAST getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_switchExtractedValuesAST getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchExtractedValuesAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchExtractedValuesAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchExtractedValuesAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_switchExtractedValuesAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_switchExtractedValuesAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @switchBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_switchBranchAST final {
//--------------------------------- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mSwitchConstantList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mSwitchConstantList (void) const {
    return mProperty_mSwitchConstantList ;
  }

  public: GGS__5B_switchExtractedValuesAST_5D_ mProperty_mAssociatedValuesExtraction ;
  public: inline GGS__5B_switchExtractedValuesAST_5D_ readProperty_mAssociatedValuesExtraction (void) const {
    return mProperty_mAssociatedValuesExtraction ;
  }

  public: GGS__5B_semanticInstructionAST_5D_ mProperty_mInstructions ;
  public: inline GGS__5B_semanticInstructionAST_5D_ readProperty_mInstructions (void) const {
    return mProperty_mInstructions ;
  }

  public: GGS_Location mProperty_mEndOfBranch ;
  public: inline GGS_Location readProperty_mEndOfBranch (void) const {
    return mProperty_mEndOfBranch ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_switchBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSwitchConstantList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSwitchConstantList = inValue ;
  }

  public: inline void setter_setMAssociatedValuesExtraction (const GGS__5B_switchExtractedValuesAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAssociatedValuesExtraction = inValue ;
  }

  public: inline void setter_setMInstructions (const GGS__5B_semanticInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructions = inValue ;
  }

  public: inline void setter_setMEndOfBranch (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBranch = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_switchBranchAST (const GGS__5B_LocatedString_5D_ & in_mSwitchConstantList,
                               const GGS__5B_switchExtractedValuesAST_5D_ & in_mAssociatedValuesExtraction,
                               const GGS__5B_semanticInstructionAST_5D_ & in_mInstructions,
                               const GGS_Location & in_mEndOfBranch) ;

//--------------------------------- Copy constructor
  public: GGS_switchBranchAST (const GGS_switchBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_switchBranchAST & operator = (const GGS_switchBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_switchBranchAST init_21__21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                           const class GGS__5B_switchExtractedValuesAST_5D_ & inOperand1,
                                                           const class GGS__5B_semanticInstructionAST_5D_ & inOperand2,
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
// Phase 1: @switchExtractedValuesAST struct
//--------------------------------------------------------------------------------------------------

class GGS_switchExtractedValuesAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mExtractedValueTypeName ;
  public: inline GGS_LocatedString readProperty_mExtractedValueTypeName (void) const {
    return mProperty_mExtractedValueTypeName ;
  }

  public: GGS_LocatedString mProperty_mExtractedValueName ;
  public: inline GGS_LocatedString readProperty_mExtractedValueName (void) const {
    return mProperty_mExtractedValueName ;
  }

  public: GGS_Bool mProperty_mMarkedAsUnused ;
  public: inline GGS_Bool readProperty_mMarkedAsUnused (void) const {
    return mProperty_mMarkedAsUnused ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_switchExtractedValuesAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMExtractedValueTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtractedValueTypeName = inValue ;
  }

  public: inline void setter_setMExtractedValueName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtractedValueName = inValue ;
  }

  public: inline void setter_setMMarkedAsUnused (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMarkedAsUnused = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_switchExtractedValuesAST (const GGS_LocatedString & in_mExtractedValueTypeName,
                                        const GGS_LocatedString & in_mExtractedValueName,
                                        const GGS_Bool & in_mMarkedAsUnused) ;

//--------------------------------- Copy constructor
  public: GGS_switchExtractedValuesAST (const GGS_switchExtractedValuesAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_switchExtractedValuesAST & operator = (const GGS_switchExtractedValuesAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_switchExtractedValuesAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [switchBranchForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_switchBranchForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_switchBranchForGeneration_5D_ (const class GGS__5B_switchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_switchBranchForGeneration_5D_ (const DownEnumerator__5B_switchBranchForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_switchBranchForGeneration_5D_ & operator = (const DownEnumerator__5B_switchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_switchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_switchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_switchBranchForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_switchBranchForGeneration_5D_ (const class GGS__5B_switchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_switchBranchForGeneration_5D_ (const UpEnumerator__5B_switchBranchForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_switchBranchForGeneration_5D_ & operator = (const UpEnumerator__5B_switchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_switchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_switchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_switchBranchForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_switchBranchForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_switchBranchForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_switchBranchForGeneration_5D_ (const GGS__5B_switchBranchForGeneration_5D_ & inSource) ;
  public: GGS__5B_switchBranchForGeneration_5D_ & operator = (const GGS__5B_switchBranchForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_switchBranchForGeneration_5D_ ;
 friend class DownEnumerator__5B_switchBranchForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_switchBranchForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_switchBranchForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_switchBranchForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_switchBranchForGeneration_5D_ add_operation (const GGS__5B_switchBranchForGeneration_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_switchBranchForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_switchBranchForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_switchBranchForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_switchBranchForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_switchBranchForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_switchBranchForGeneration getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_switchBranchForGeneration getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchBranchForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchBranchForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_switchBranchForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_switchBranchForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_switchBranchForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [extractedAssociatedValueForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ (const class GGS__5B_extractedAssociatedValueForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ (const DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ & operator = (const DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_extractedAssociatedValueForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_extractedAssociatedValueForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ (const class GGS__5B_extractedAssociatedValueForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ (const UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ & operator = (const UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_extractedAssociatedValueForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_extractedAssociatedValueForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_extractedAssociatedValueForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_extractedAssociatedValueForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_extractedAssociatedValueForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_extractedAssociatedValueForGeneration_5D_ (const GGS__5B_extractedAssociatedValueForGeneration_5D_ & inSource) ;
  public: GGS__5B_extractedAssociatedValueForGeneration_5D_ & operator = (const GGS__5B_extractedAssociatedValueForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_extractedAssociatedValueForGeneration_5D_ ;
 friend class DownEnumerator__5B_extractedAssociatedValueForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_extractedAssociatedValueForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_extractedAssociatedValueForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_extractedAssociatedValueForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_extractedAssociatedValueForGeneration_5D_ add_operation (const GGS__5B_extractedAssociatedValueForGeneration_5D_ & inOperand,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_extractedAssociatedValueForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_extractedAssociatedValueForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_extractedAssociatedValueForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_extractedAssociatedValueForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_extractedAssociatedValueForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_extractedAssociatedValueForGeneration getter_first (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_extractedAssociatedValueForGeneration getter_last (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_extractedAssociatedValueForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_extractedAssociatedValueForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_extractedAssociatedValueForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_extractedAssociatedValueForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_extractedAssociatedValueForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @switchBranchForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_switchBranchForGeneration final {
//--------------------------------- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mSwitchConstantList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mSwitchConstantList (void) const {
    return mProperty_mSwitchConstantList ;
  }

  public: GGS__5B_extractedAssociatedValueForGeneration_5D_ mProperty_mExtractedAssociatedValuesForGeneration ;
  public: inline GGS__5B_extractedAssociatedValueForGeneration_5D_ readProperty_mExtractedAssociatedValuesForGeneration (void) const {
    return mProperty_mExtractedAssociatedValuesForGeneration ;
  }

  public: GGS_U_33__32_ mProperty_mEndOfBranchLocationIndex ;
  public: inline GGS_U_33__32_ readProperty_mEndOfBranchLocationIndex (void) const {
    return mProperty_mEndOfBranchLocationIndex ;
  }

  public: GGS__5B_semanticInstructionForGeneration_5D_ mProperty_mInstructions ;
  public: inline GGS__5B_semanticInstructionForGeneration_5D_ readProperty_mInstructions (void) const {
    return mProperty_mInstructions ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_switchBranchForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSwitchConstantList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSwitchConstantList = inValue ;
  }

  public: inline void setter_setMExtractedAssociatedValuesForGeneration (const GGS__5B_extractedAssociatedValueForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtractedAssociatedValuesForGeneration = inValue ;
  }

  public: inline void setter_setMEndOfBranchLocationIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBranchLocationIndex = inValue ;
  }

  public: inline void setter_setMInstructions (const GGS__5B_semanticInstructionForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructions = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_switchBranchForGeneration (const GGS__5B_LocatedString_5D_ & in_mSwitchConstantList,
                                         const GGS__5B_extractedAssociatedValueForGeneration_5D_ & in_mExtractedAssociatedValuesForGeneration,
                                         const GGS_U_33__32_ & in_mEndOfBranchLocationIndex,
                                         const GGS__5B_semanticInstructionForGeneration_5D_ & in_mInstructions) ;

//--------------------------------- Copy constructor
  public: GGS_switchBranchForGeneration (const GGS_switchBranchForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_switchBranchForGeneration & operator = (const GGS_switchBranchForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_switchBranchForGeneration init_21__21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                                     const class GGS__5B_extractedAssociatedValueForGeneration_5D_ & inOperand1,
                                                                     const class GGS_U_33__32_ & inOperand2,
                                                                     const class GGS__5B_semanticInstructionForGeneration_5D_ & inOperand3,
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
// Phase 1: @extractedAssociatedValueForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_extractedAssociatedValueForGeneration final {
//--------------------------------- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_unifiedTypeMapEntry readProperty_mType (void) const {
    return mProperty_mType ;
  }

  public: GGS_String mProperty_mCppName ;
  public: inline GGS_String readProperty_mCppName (void) const {
    return mProperty_mCppName ;
  }

  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_extractedAssociatedValueForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMType (const GGS_unifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mType = inValue ;
  }

  public: inline void setter_setMCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCppName = inValue ;
  }

  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_extractedAssociatedValueForGeneration (const GGS_unifiedTypeMapEntry & in_mType,
                                                     const GGS_String & in_mCppName,
                                                     const GGS_String & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_extractedAssociatedValueForGeneration (const GGS_extractedAssociatedValueForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_extractedAssociatedValueForGeneration & operator = (const GGS_extractedAssociatedValueForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_extractedAssociatedValueForGeneration init_21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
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
// Phase 1: @switchInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_switchInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_switchInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_switchInstructionForGeneration (const class cPtr_switchInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mEnumType (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSwitchExpression (void) const ;

  public: class GGS__5B_switchBranchForGeneration_5D_ readProperty_mBranches (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_switchInstructionForGeneration init_21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                      const class GGS__5B_switchBranchForGeneration_5D_ & inOperand2,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_switchInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @switchInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_switchInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void switchInstructionForGeneration_init_21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                const class GGS_semanticExpressionForGeneration & inOperand1,
                                                                const class GGS__5B_switchBranchForGeneration_5D_ & inOperand2,
                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mEnumType ;
  public: GGS_semanticExpressionForGeneration mProperty_mSwitchExpression ;
  public: GGS__5B_switchBranchForGeneration_5D_ mProperty_mBranches ;


//--- Default constructor
  public: cPtr_switchInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_switchInstructionForGeneration (const GGS_unifiedTypeMapEntry & in_mEnumType,
                                               const GGS_semanticExpressionForGeneration & in_mSwitchExpression,
                                               const GGS__5B_switchBranchForGeneration_5D_ & in_mBranches,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@switchInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @setterCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_setterCallInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_setterCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_setterCallInstructionForGeneration (const class cPtr_setterCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mReceiverCppName (void) const ;

  public: class GGS_String readProperty_mReceiverBaseName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mReceiverStructAttributes (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_LocatedString readProperty_mSetterName (void) const ;

  public: class GGS_methodKind readProperty_mKind (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mMethodBaseType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_setterCallInstructionForGeneration init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                      const class GGS_String & inOperand1,
                                                                                                      const class GGS_String & inOperand2,
                                                                                                      const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                                                      const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                                      const class GGS_LocatedString & inOperand5,
                                                                                                      const class GGS_methodKind & inOperand6,
                                                                                                      const class GGS__5B_actualParameterForGeneration_5D_ & inOperand7,
                                                                                                      const class GGS_Bool & inOperand8,
                                                                                                      const class GGS_unifiedTypeMapEntry & inOperand9,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_setterCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @setterCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_setterCallInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void setterCallInstructionForGeneration_init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                const class GGS_String & inOperand1,
                                                                                                const class GGS_String & inOperand2,
                                                                                                const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                                                const class GGS_unifiedTypeMapEntry & inOperand4,
                                                                                                const class GGS_LocatedString & inOperand5,
                                                                                                const class GGS_methodKind & inOperand6,
                                                                                                const class GGS__5B_actualParameterForGeneration_5D_ & inOperand7,
                                                                                                const class GGS_Bool & inOperand8,
                                                                                                const class GGS_unifiedTypeMapEntry & inOperand9,
                                                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_String mProperty_mReceiverCppName ;
  public: GGS_String mProperty_mReceiverBaseName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mReceiverStructAttributes ;
  public: GGS_unifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_LocatedString mProperty_mSetterName ;
  public: GGS_methodKind mProperty_mKind ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: GGS_unifiedTypeMapEntry mProperty_mMethodBaseType ;


//--- Default constructor
  public: cPtr_setterCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_setterCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_String & in_mReceiverCppName,
                                                   const GGS_String & in_mReceiverBaseName,
                                                   const GGS__5B_LocatedString_5D_ & in_mReceiverStructAttributes,
                                                   const GGS_unifiedTypeMapEntry & in_mReceiverType,
                                                   const GGS_LocatedString & in_mSetterName,
                                                   const GGS_methodKind & in_mKind,
                                                   const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                   const GGS_Bool & in_mHasCompilerArgument,
                                                   const GGS_unifiedTypeMapEntry & in_mMethodBaseType,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@setterCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @selfSetterCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_selfSetterCallInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_selfSetterCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_selfSetterCallInstructionForGeneration (const class cPtr_selfSetterCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mSelfCppName (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_LocatedString readProperty_mSetterName (void) const ;

  public: class GGS_methodKind readProperty_mKind (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_selfSetterCallInstructionForGeneration init_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_LocatedString & inOperand2,
                                                                                          const class GGS_methodKind & inOperand3,
                                                                                          const class GGS__5B_actualParameterForGeneration_5D_ & inOperand4,
                                                                                          const class GGS_Bool & inOperand5,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_selfSetterCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @selfSetterCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_selfSetterCallInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void selfSetterCallInstructionForGeneration_init_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                    const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS_LocatedString & inOperand2,
                                                                                    const class GGS_methodKind & inOperand3,
                                                                                    const class GGS__5B_actualParameterForGeneration_5D_ & inOperand4,
                                                                                    const class GGS_Bool & inOperand5,
                                                                                    Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mSelfCppName ;
  public: GGS_unifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_LocatedString mProperty_mSetterName ;
  public: GGS_methodKind mProperty_mKind ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;


//--- Default constructor
  public: cPtr_selfSetterCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_selfSetterCallInstructionForGeneration (const GGS_String & in_mSelfCppName,
                                                       const GGS_unifiedTypeMapEntry & in_mReceiverType,
                                                       const GGS_LocatedString & in_mSetterName,
                                                       const GGS_methodKind & in_mKind,
                                                       const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                       const GGS_Bool & in_mHasCompilerArgument,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@selfSetterCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @undefinedLocalConstantDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_undefinedLocalConstantDeclarationForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_undefinedLocalConstantDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_undefinedLocalConstantDeclarationForGeneration (const class cPtr_undefinedLocalConstantDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mCppVariableName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_undefinedLocalConstantDeclarationForGeneration init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                  const class GGS_String & inOperand1,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_undefinedLocalConstantDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @undefinedLocalConstantDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_undefinedLocalConstantDeclarationForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void undefinedLocalConstantDeclarationForGeneration_init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                            const class GGS_String & inOperand1,
                                                                            Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mCppVariableName ;


//--- Default constructor
  public: cPtr_undefinedLocalConstantDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_undefinedLocalConstantDeclarationForGeneration (const GGS_unifiedTypeMapEntry & in_mTargetType,
                                                               const GGS_String & in_mCppVariableName,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@undefinedLocalConstantDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @localVariableOrConstantDeclarationWithSourceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration (const class cPtr_localVariableOrConstantDeclarationWithSourceExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_Bool readProperty_mIsConstant (void) const ;

  public: class GGS_String readProperty_mCppVariableName (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration init_21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                                               const class GGS_Bool & inOperand1,
                                                                                                               const class GGS_String & inOperand2,
                                                                                                               const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_localVariableOrConstantDeclarationWithSourceExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @localVariableOrConstantDeclarationWithSourceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_localVariableOrConstantDeclarationWithSourceExpressionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void localVariableOrConstantDeclarationWithSourceExpressionForGeneration_init_21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                         const class GGS_String & inOperand2,
                                                                                                         const class GGS_semanticExpressionForGeneration & inOperand3,
                                                                                                         Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_Bool mProperty_mIsConstant ;
  public: GGS_String mProperty_mCppVariableName ;
  public: GGS_semanticExpressionForGeneration mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_localVariableOrConstantDeclarationWithSourceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_localVariableOrConstantDeclarationWithSourceExpressionForGeneration (const GGS_unifiedTypeMapEntry & in_mTargetType,
                                                                                    const GGS_Bool & in_mIsConstant,
                                                                                    const GGS_String & in_mCppVariableName,
                                                                                    const GGS_semanticExpressionForGeneration & in_mSourceExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@localVariableOrConstantDeclarationWithSourceExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @localVariableDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_localVariableDeclarationForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_localVariableDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_localVariableDeclarationForGeneration (const class cPtr_localVariableDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mVariableType (void) const ;

  public: class GGS_String readProperty_mCppVariableName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_localVariableDeclarationForGeneration init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_String & inOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_localVariableDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @localVariableDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_localVariableDeclarationForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void localVariableDeclarationForGeneration_init_21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                   const class GGS_String & inOperand1,
                                                                   Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mVariableType ;
  public: GGS_String mProperty_mCppVariableName ;


//--- Default constructor
  public: cPtr_localVariableDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_localVariableDeclarationForGeneration (const GGS_unifiedTypeMapEntry & in_mVariableType,
                                                      const GGS_String & in_mCppVariableName,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@localVariableDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @assignmentSupplementAST (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementAST final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_property = 2,
    enum_subcript = 3
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementAST (void) ;
  
//--------------------------------- Handle copy
  public: GGS_assignmentSupplementAST (const GGS_assignmentSupplementAST & inSource) ;
  public: GGS_assignmentSupplementAST & operator = (const GGS_assignmentSupplementAST & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_assignmentSupplementAST (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_assignmentSupplementAST_2D_property_3F_ getOptional_property (void) const ;
  public: void getAssociatedValuesFor_property (class GGS_LocatedString & out_name) const ;

  public: class GGS_assignmentSupplementAST_2D_subcript_3F_ getOptional_subcript (void) const ;
  public: void getAssociatedValuesFor_subcript (class GGS__5B_actualOutputArgumentAST_5D_ & out_subscriptArgs,
                                                class GGS_Location & out_errorLocation) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_assignmentSupplementAST class_func_none (LOCATION_ARGS) ;

  public: static class GGS_assignmentSupplementAST class_func_property (const class GGS_LocatedString & inOperand0
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_assignmentSupplementAST class_func_subcript (const class GGS__5B_actualOutputArgumentAST_5D_ & inOperand0,
                                                                        const class GGS_Location & inOperand1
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
// Phase 1: @assignmentSupplementAST-property struct
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementAST_2D_property final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_name ;
  public: inline GGS_LocatedString readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementAST_2D_property (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_assignmentSupplementAST_2D_property (const GGS_LocatedString & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_assignmentSupplementAST_2D_property (const GGS_assignmentSupplementAST_2D_property & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_assignmentSupplementAST_2D_property & operator = (const GGS_assignmentSupplementAST_2D_property & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_assignmentSupplementAST_2D_property init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: assignmentSupplementAST-property? optional
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementAST_2D_property_3F_ {
//--------------------------------- Private property
  private: GGS_assignmentSupplementAST_2D_property mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementAST_2D_property_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_assignmentSupplementAST_2D_property_3F_ (const GGS_assignmentSupplementAST_2D_property & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_assignmentSupplementAST_2D_property_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_assignmentSupplementAST_2D_property unwrappedValue (void) const {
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
// Phase 1: [actualOutputArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_actualOutputArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_actualOutputArgumentAST_5D_ (const class GGS__5B_actualOutputArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_actualOutputArgumentAST_5D_ (const DownEnumerator__5B_actualOutputArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_actualOutputArgumentAST_5D_ & operator = (const DownEnumerator__5B_actualOutputArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualOutputArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualOutputArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_actualOutputArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_actualOutputArgumentAST_5D_ (const class GGS__5B_actualOutputArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_actualOutputArgumentAST_5D_ (const UpEnumerator__5B_actualOutputArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_actualOutputArgumentAST_5D_ & operator = (const UpEnumerator__5B_actualOutputArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_actualOutputArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_actualOutputArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_actualOutputArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_actualOutputArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_actualOutputArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_actualOutputArgumentAST_5D_ (const GGS__5B_actualOutputArgumentAST_5D_ & inSource) ;
  public: GGS__5B_actualOutputArgumentAST_5D_ & operator = (const GGS__5B_actualOutputArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_actualOutputArgumentAST_5D_ ;
 friend class DownEnumerator__5B_actualOutputArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_actualOutputArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_actualOutputArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_actualOutputArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_actualOutputArgumentAST_5D_ add_operation (const GGS__5B_actualOutputArgumentAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_actualOutputArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_actualOutputArgumentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_actualOutputArgumentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_actualOutputArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_actualOutputArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_actualOutputArgumentAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_actualOutputArgumentAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualOutputArgumentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualOutputArgumentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_actualOutputArgumentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_actualOutputArgumentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_actualOutputArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @assignmentSupplementAST-subcript struct
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementAST_2D_subcript final {
//--------------------------------- Properties
  public: GGS__5B_actualOutputArgumentAST_5D_ mProperty_subscriptArgs ;
  public: inline GGS__5B_actualOutputArgumentAST_5D_ readProperty_subscriptArgs (void) const {
    return mProperty_subscriptArgs ;
  }

  public: GGS_Location mProperty_errorLocation ;
  public: inline GGS_Location readProperty_errorLocation (void) const {
    return mProperty_errorLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementAST_2D_subcript (void) ;

//--------------------------------- Property setters
  public: inline void setter_setSubscriptArgs (const GGS__5B_actualOutputArgumentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_subscriptArgs = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_assignmentSupplementAST_2D_subcript (const GGS__5B_actualOutputArgumentAST_5D_ & in_subscriptArgs,
                                                   const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_assignmentSupplementAST_2D_subcript (const GGS_assignmentSupplementAST_2D_subcript & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_assignmentSupplementAST_2D_subcript & operator = (const GGS_assignmentSupplementAST_2D_subcript & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_assignmentSupplementAST_2D_subcript init_21__21_ (const class GGS__5B_actualOutputArgumentAST_5D_ & inOperand0,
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
// Phase 1: assignmentSupplementAST-subcript? optional
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementAST_2D_subcript_3F_ {
//--------------------------------- Private property
  private: GGS_assignmentSupplementAST_2D_subcript mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementAST_2D_subcript_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_assignmentSupplementAST_2D_subcript_3F_ (const GGS_assignmentSupplementAST_2D_subcript & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_assignmentSupplementAST_2D_subcript_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_assignmentSupplementAST_2D_subcript unwrappedValue (void) const {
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
// Phase 1: @actualOutputArgumentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_actualOutputArgumentAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: inline GGS_LocatedString readProperty_mActualSelector (void) const {
    return mProperty_mActualSelector ;
  }

  public: GGS_semanticExpressionAST mProperty_mExpression ;
  public: inline GGS_semanticExpressionAST readProperty_mExpression (void) const {
    return mProperty_mExpression ;
  }

  public: GGS_Location mProperty_mEndOfExpressionLocation ;
  public: inline GGS_Location readProperty_mEndOfExpressionLocation (void) const {
    return mProperty_mEndOfExpressionLocation ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_actualOutputArgumentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMActualSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mActualSelector = inValue ;
  }

  public: inline void setter_setMExpression (const GGS_semanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

  public: inline void setter_setMEndOfExpressionLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfExpressionLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_actualOutputArgumentAST (const GGS_LocatedString & in_mActualSelector,
                                       const GGS_semanticExpressionAST & in_mExpression,
                                       const GGS_Location & in_mEndOfExpressionLocation) ;

//--------------------------------- Copy constructor
  public: GGS_actualOutputArgumentAST (const GGS_actualOutputArgumentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_actualOutputArgumentAST & operator = (const GGS_actualOutputArgumentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_actualOutputArgumentAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                               const class GGS_semanticExpressionAST & inOperand1,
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
// Phase 1: [collectionValueElementForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_collectionValueElementForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_collectionValueElementForGeneration_5D_ (const class GGS__5B_collectionValueElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_collectionValueElementForGeneration_5D_ (const DownEnumerator__5B_collectionValueElementForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_collectionValueElementForGeneration_5D_ & operator = (const DownEnumerator__5B_collectionValueElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_collectionValueElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_collectionValueElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_collectionValueElementForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_collectionValueElementForGeneration_5D_ (const class GGS__5B_collectionValueElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_collectionValueElementForGeneration_5D_ (const UpEnumerator__5B_collectionValueElementForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_collectionValueElementForGeneration_5D_ & operator = (const UpEnumerator__5B_collectionValueElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_collectionValueElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_collectionValueElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_collectionValueElementForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_collectionValueElementForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_collectionValueElementForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_collectionValueElementForGeneration_5D_ (const GGS__5B_collectionValueElementForGeneration_5D_ & inSource) ;
  public: GGS__5B_collectionValueElementForGeneration_5D_ & operator = (const GGS__5B_collectionValueElementForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_collectionValueElementForGeneration_5D_ ;
 friend class DownEnumerator__5B_collectionValueElementForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_collectionValueElementForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_collectionValueElementForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_collectionValueElementForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_collectionValueElementForGeneration_5D_ add_operation (const GGS__5B_collectionValueElementForGeneration_5D_ & inOperand,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_collectionValueElementForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_collectionValueElementForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_collectionValueElementForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_collectionValueElementForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_collectionValueElementForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_collectionValueElementForGeneration getter_first (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_collectionValueElementForGeneration getter_last (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_collectionValueElementForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_collectionValueElementForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_collectionValueElementForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_collectionValueElementForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_collectionValueElementForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @collectionValueElementForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_collectionValueElementForGeneration final {
//--------------------------------- Properties
  public: GGS_semanticExpressionForGeneration mProperty_expression ;
  public: inline GGS_semanticExpressionForGeneration readProperty_expression (void) const {
    return mProperty_expression ;
  }

  public: GGS_Location mProperty_location ;
  public: inline GGS_Location readProperty_location (void) const {
    return mProperty_location ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_collectionValueElementForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExpression (const GGS_semanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_collectionValueElementForGeneration (const GGS_semanticExpressionForGeneration & in_expression,
                                                   const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_collectionValueElementForGeneration (const GGS_collectionValueElementForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_collectionValueElementForGeneration & operator = (const GGS_collectionValueElementForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_collectionValueElementForGeneration init_21__21_ (const class GGS_semanticExpressionForGeneration & inOperand0,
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
// Phase 1: [semanticExpressionForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_semanticExpressionForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_semanticExpressionForGeneration_5D_ (const class GGS__5B_semanticExpressionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_semanticExpressionForGeneration_5D_ (const DownEnumerator__5B_semanticExpressionForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_semanticExpressionForGeneration_5D_ & operator = (const DownEnumerator__5B_semanticExpressionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_semanticExpressionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_semanticExpressionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_semanticExpressionForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_semanticExpressionForGeneration_5D_ (const class GGS__5B_semanticExpressionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_semanticExpressionForGeneration_5D_ (const UpEnumerator__5B_semanticExpressionForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_semanticExpressionForGeneration_5D_ & operator = (const UpEnumerator__5B_semanticExpressionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_semanticExpressionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_semanticExpressionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_semanticExpressionForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_semanticExpressionForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_semanticExpressionForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_semanticExpressionForGeneration_5D_ (const GGS__5B_semanticExpressionForGeneration_5D_ & inSource) ;
  public: GGS__5B_semanticExpressionForGeneration_5D_ & operator = (const GGS__5B_semanticExpressionForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_semanticExpressionForGeneration_5D_ ;
 friend class DownEnumerator__5B_semanticExpressionForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_semanticExpressionForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_semanticExpressionForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_semanticExpressionForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_semanticExpressionForGeneration_5D_ add_operation (const GGS__5B_semanticExpressionForGeneration_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_semanticExpressionForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_semanticExpressionForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_semanticExpressionForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_semanticExpressionForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_semanticExpressionForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_semanticExpressionForGeneration getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_semanticExpressionForGeneration getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticExpressionForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticExpressionForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_semanticExpressionForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_semanticExpressionForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_semanticExpressionForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @superInitInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_superInitInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_superInitInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_superInitInstructionForGeneration (const class cPtr_superInitInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mSuperInitializerSignature (void) const ;

  public: class GGS__5B_semanticExpressionForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_String readProperty_mSuperTypeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_superInitInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_String & inOperand1,
                                                                             const class GGS__5B_semanticExpressionForGeneration_5D_ & inOperand2,
                                                                             const class GGS_String & inOperand3,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_superInitInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @superInitInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_superInitInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void superInitInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_String & inOperand1,
                                                                       const class GGS__5B_semanticExpressionForGeneration_5D_ & inOperand2,
                                                                       const class GGS_String & inOperand3,
                                                                       Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;
  public: GGS_String mProperty_mSuperInitializerSignature ;
  public: GGS__5B_semanticExpressionForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_String mProperty_mSuperTypeName ;


//--- Default constructor
  public: cPtr_superInitInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_superInitInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_String & in_mSuperInitializerSignature,
                                                  const GGS__5B_semanticExpressionForGeneration_5D_ & in_mActualParameterList,
                                                  const GGS_String & in_mSuperTypeName,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@superInitInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @typeMethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_typeMethodCallInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_typeMethodCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_typeMethodCallInstructionForGeneration (const class cPtr_typeMethodCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mMethodName (void) const ;

  public: class GGS__5B_actualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_typeMethodCallInstructionForGeneration init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS__5B_actualParameterForGeneration_5D_ & inOperand2,
                                                                                  const class GGS_Bool & inOperand3,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_typeMethodCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @typeMethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_typeMethodCallInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void typeMethodCallInstructionForGeneration_init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS__5B_actualParameterForGeneration_5D_ & inOperand2,
                                                                            const class GGS_Bool & inOperand3,
                                                                            Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mMethodName ;
  public: GGS__5B_actualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;


//--- Default constructor
  public: cPtr_typeMethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_typeMethodCallInstructionForGeneration (const GGS_LocatedString & in_mTypeName,
                                                       const GGS_LocatedString & in_mMethodName,
                                                       const GGS__5B_actualParameterForGeneration_5D_ & in_mActualParameterList,
                                                       const GGS_Bool & in_mHasCompilerArgument,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@typeMethodCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @assignmentSupplementIR (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementIR final {

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_none = 1,
    enum_property = 2,
    enum_subcript = 3
  } ;

//--------------------------------- Properties
  private: Enumeration mEnumerationValue ;
  private: SharedObject * mAssociatedValuesPtr ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementIR (void) ;
  
//--------------------------------- Handle copy
  public: GGS_assignmentSupplementIR (const GGS_assignmentSupplementIR & inSource) ;
  public: GGS_assignmentSupplementIR & operator = (const GGS_assignmentSupplementIR & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_assignmentSupplementIR (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_assignmentSupplementIR_2D_property_3F_ getOptional_property (void) const ;
  public: void getAssociatedValuesFor_property (class GGS_String & out_name) const ;

  public: class GGS_assignmentSupplementIR_2D_subcript_3F_ getOptional_subcript (void) const ;
  public: void getAssociatedValuesFor_subcript (class GGS__5B_collectionValueElementForGeneration_5D_ & out_expressions,
                                                class GGS_String & out_subcriptSignature) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_assignmentSupplementIR class_func_none (LOCATION_ARGS) ;

  public: static class GGS_assignmentSupplementIR class_func_property (const class GGS_String & inOperand0
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_assignmentSupplementIR class_func_subcript (const class GGS__5B_collectionValueElementForGeneration_5D_ & inOperand0,
                                                                       const class GGS_String & inOperand1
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
// Phase 1: @assignmentSupplementIR-property struct
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementIR_2D_property final {
//--------------------------------- Properties
  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementIR_2D_property (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_assignmentSupplementIR_2D_property (const GGS_String & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_assignmentSupplementIR_2D_property (const GGS_assignmentSupplementIR_2D_property & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_assignmentSupplementIR_2D_property & operator = (const GGS_assignmentSupplementIR_2D_property & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_assignmentSupplementIR_2D_property init_21_ (const class GGS_String & inOperand0,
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
// Phase 1: assignmentSupplementIR-property? optional
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementIR_2D_property_3F_ {
//--------------------------------- Private property
  private: GGS_assignmentSupplementIR_2D_property mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementIR_2D_property_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_assignmentSupplementIR_2D_property_3F_ (const GGS_assignmentSupplementIR_2D_property & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_assignmentSupplementIR_2D_property_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_assignmentSupplementIR_2D_property unwrappedValue (void) const {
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
// Phase 1: @assignmentSupplementIR-subcript struct
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementIR_2D_subcript final {
//--------------------------------- Properties
  public: GGS__5B_collectionValueElementForGeneration_5D_ mProperty_expressions ;
  public: inline GGS__5B_collectionValueElementForGeneration_5D_ readProperty_expressions (void) const {
    return mProperty_expressions ;
  }

  public: GGS_String mProperty_subcriptSignature ;
  public: inline GGS_String readProperty_subcriptSignature (void) const {
    return mProperty_subcriptSignature ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementIR_2D_subcript (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExpressions (const GGS__5B_collectionValueElementForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expressions = inValue ;
  }

  public: inline void setter_setSubcriptSignature (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_subcriptSignature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_assignmentSupplementIR_2D_subcript (const GGS__5B_collectionValueElementForGeneration_5D_ & in_expressions,
                                                  const GGS_String & in_subcriptSignature) ;

//--------------------------------- Copy constructor
  public: GGS_assignmentSupplementIR_2D_subcript (const GGS_assignmentSupplementIR_2D_subcript & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_assignmentSupplementIR_2D_subcript & operator = (const GGS_assignmentSupplementIR_2D_subcript & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_assignmentSupplementIR_2D_subcript init_21__21_ (const class GGS__5B_collectionValueElementForGeneration_5D_ & inOperand0,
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
// Phase 1: assignmentSupplementIR-subcript? optional
//--------------------------------------------------------------------------------------------------

class GGS_assignmentSupplementIR_2D_subcript_3F_ {
//--------------------------------- Private property
  private: GGS_assignmentSupplementIR_2D_subcript mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_assignmentSupplementIR_2D_subcript_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_assignmentSupplementIR_2D_subcript_3F_ (const GGS_assignmentSupplementIR_2D_subcript & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_assignmentSupplementIR_2D_subcript_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_assignmentSupplementIR_2D_subcript unwrappedValue (void) const {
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
// Phase 1: @assignmentInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_assignmentInstructionForGeneration : public GGS_semanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_assignmentInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_assignmentInstructionForGeneration (const class cPtr_assignmentInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_unifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_unifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mTargetCppName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;

  public: class GGS_assignmentSupplementIR readProperty_mSupplement (void) const ;

  public: class GGS_semanticExpressionForGeneration readProperty_mSourceExpression (void) const ;

  public: class GGS_Location readProperty_mSourceLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_assignmentInstructionForGeneration init_21__21__21__21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                          const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_String & inOperand2,
                                                                                          const class GGS_String & inOperand3,
                                                                                          const class GGS_assignmentSupplementIR & inOperand4,
                                                                                          const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                          const class GGS_Location & inOperand6,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_assignmentInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @assignmentInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_assignmentInstructionForGeneration : public cPtr_semanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void assignmentInstructionForGeneration_init_21__21__21__21__21__21__21_ (const class GGS_unifiedTypeMapEntry & inOperand0,
                                                                                    const class GGS_unifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS_String & inOperand2,
                                                                                    const class GGS_String & inOperand3,
                                                                                    const class GGS_assignmentSupplementIR & inOperand4,
                                                                                    const class GGS_semanticExpressionForGeneration & inOperand5,
                                                                                    const class GGS_Location & inOperand6,
                                                                                    Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_unifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_unifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mTargetCppName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: GGS_assignmentSupplementIR mProperty_mSupplement ;
  public: GGS_semanticExpressionForGeneration mProperty_mSourceExpression ;
  public: GGS_Location mProperty_mSourceLocation ;


//--- Default constructor
  public: cPtr_assignmentInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_assignmentInstructionForGeneration (const GGS_unifiedTypeMapEntry & in_mReceiverType,
                                                   const GGS_unifiedTypeMapEntry & in_mTargetType,
                                                   const GGS_String & in_mTargetCppName,
                                                   const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                   const GGS_assignmentSupplementIR & in_mSupplement,
                                                   const GGS_semanticExpressionForGeneration & in_mSourceExpression,
                                                   const GGS_Location & in_mSourceLocation,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@assignmentInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [lexicalAttributeAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_lexicalAttributeAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_lexicalAttributeAST_5D_ (const class GGS__5B_lexicalAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_lexicalAttributeAST_5D_ (const DownEnumerator__5B_lexicalAttributeAST_5D_ &) = delete ;
  private: DownEnumerator__5B_lexicalAttributeAST_5D_ & operator = (const DownEnumerator__5B_lexicalAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_lexicalAttributeAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_lexicalAttributeAST_5D_ (const class GGS__5B_lexicalAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_lexicalAttributeAST_5D_ (const UpEnumerator__5B_lexicalAttributeAST_5D_ &) = delete ;
  private: UpEnumerator__5B_lexicalAttributeAST_5D_ & operator = (const UpEnumerator__5B_lexicalAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_lexicalAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_lexicalAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_lexicalAttributeAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_lexicalAttributeAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_lexicalAttributeAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_lexicalAttributeAST_5D_ (const GGS__5B_lexicalAttributeAST_5D_ & inSource) ;
  public: GGS__5B_lexicalAttributeAST_5D_ & operator = (const GGS__5B_lexicalAttributeAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_lexicalAttributeAST_5D_ ;
 friend class DownEnumerator__5B_lexicalAttributeAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_lexicalAttributeAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_lexicalAttributeAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_lexicalAttributeAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_lexicalAttributeAST_5D_ add_operation (const GGS__5B_lexicalAttributeAST_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_lexicalAttributeAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_lexicalAttributeAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_lexicalAttributeAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_lexicalAttributeAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_lexicalAttributeAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_lexicalAttributeAST getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_lexicalAttributeAST getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalAttributeAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalAttributeAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lexicalAttributeAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_lexicalAttributeAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_lexicalAttributeAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @lexicalAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_lexicalAttributeAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mTypeName ;
  public: inline GGS_LocatedString readProperty_mTypeName (void) const {
    return mProperty_mTypeName ;
  }

  public: GGS_LocatedString mProperty_mName ;
  public: inline GGS_LocatedString readProperty_mName (void) const {
    return mProperty_mName ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_lexicalAttributeAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTypeName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTypeName = inValue ;
  }

  public: inline void setter_setMName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_lexicalAttributeAST (const GGS_LocatedString & in_mTypeName,
                                   const GGS_LocatedString & in_mName) ;

//--------------------------------- Copy constructor
  public: GGS_lexicalAttributeAST (const GGS_lexicalAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_lexicalAttributeAST & operator = (const GGS_lexicalAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_lexicalAttributeAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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

