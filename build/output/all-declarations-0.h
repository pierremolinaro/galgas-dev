#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
// Phase 1: [ActualParameterAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ActualParameterAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ActualParameterAST_5D_ (const class GGS__5B_ActualParameterAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ActualParameterAST_5D_ (const DownEnumerator__5B_ActualParameterAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ActualParameterAST_5D_ & operator = (const DownEnumerator__5B_ActualParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ActualParameterAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ActualParameterAST_5D_ (const class GGS__5B_ActualParameterAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ActualParameterAST_5D_ (const UpEnumerator__5B_ActualParameterAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ActualParameterAST_5D_ & operator = (const UpEnumerator__5B_ActualParameterAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualParameterAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualParameterAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ActualParameterAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ActualParameterAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ActualParameterAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ActualParameterAST_5D_ (const GGS__5B_ActualParameterAST_5D_ & inSource) ;
  public: GGS__5B_ActualParameterAST_5D_ & operator = (const GGS__5B_ActualParameterAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ActualParameterAST_5D_ ;
 friend class DownEnumerator__5B_ActualParameterAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ActualParameterAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ActualParameterAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ActualParameterAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ActualParameterAST_5D_ add_operation (const GGS__5B_ActualParameterAST_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ActualParameterAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ActualParameterAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ActualParameterAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ActualParameterAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ActualParameterAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ActualParameterAST getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_ActualParameterAST getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualParameterAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualParameterAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualParameterAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ActualParameterAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ActualParameterAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ActualParameterAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_ActualParameterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ActualParameterAST (const class cPtr_ActualParameterAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ActualParameterAST init (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ActualParameterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ActualParameterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ActualParameterAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void ActualParameterAST_init (Compiler * inCompiler) ;


//--- Extension func isCompatibleWith
  public: virtual class GGS_Bool getter_isCompatibleWith (const class GGS_FormalArgumentPassingModeAST _inFormalPassingMode,
           const class GGS_String _inSelector,
           Compiler * COMMA_LOCATION_ARGS) const = 0 ;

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
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterInActualOutputParameterList
  public: virtual void method_enterInActualOutputParameterList (class GGS__5B_ActualOutputArgumentAST_5D_ & arg_ioActualOutputArgumentList,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterParameterInSemanticContext
  public: virtual void method_enterParameterInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_ActualParameterAST (Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [SemanticInstructionForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SemanticInstructionForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SemanticInstructionForGeneration_5D_ (const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SemanticInstructionForGeneration_5D_ (const DownEnumerator__5B_SemanticInstructionForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_SemanticInstructionForGeneration_5D_ & operator = (const DownEnumerator__5B_SemanticInstructionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticInstructionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticInstructionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SemanticInstructionForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SemanticInstructionForGeneration_5D_ (const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SemanticInstructionForGeneration_5D_ (const UpEnumerator__5B_SemanticInstructionForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_SemanticInstructionForGeneration_5D_ & operator = (const UpEnumerator__5B_SemanticInstructionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticInstructionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticInstructionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SemanticInstructionForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SemanticInstructionForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SemanticInstructionForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SemanticInstructionForGeneration_5D_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & inSource) ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ & operator = (const GGS__5B_SemanticInstructionForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SemanticInstructionForGeneration_5D_ ;
 friend class DownEnumerator__5B_SemanticInstructionForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SemanticInstructionForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SemanticInstructionForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SemanticInstructionForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SemanticInstructionForGeneration_5D_ add_operation (const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SemanticInstructionForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SemanticInstructionForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SemanticInstructionForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SemanticInstructionForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SemanticInstructionForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SemanticInstructionForGeneration getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_SemanticInstructionForGeneration getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                             const class GGS_U_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SemanticInstructionForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SemanticInstructionForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticInstructionForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_SemanticInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticInstructionForGeneration (const class cPtr_SemanticInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticInstructionForGeneration init (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticInstructionForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void SemanticInstructionForGeneration_init (Compiler * inCompiler) ;


//--- Extension func compareInstructionSyntaxSignature
  public: virtual class GGS_Bool getter_compareInstructionSyntaxSignature (const class GGS_SemanticInstructionForGeneration _inTestedInstruction,
           Compiler * COMMA_LOCATION_ARGS) const ;

//--- Extension proc appendSyntaxSignature
  public: virtual void method_appendSyntaxSignature (const class GGS_String arg__inPosfix,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg__ioInstructionListForGeneration,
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
  public: cPtr_SemanticInstructionForGeneration (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [ActualParameterForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ActualParameterForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ActualParameterForGeneration_5D_ (const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ActualParameterForGeneration_5D_ (const DownEnumerator__5B_ActualParameterForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_ActualParameterForGeneration_5D_ & operator = (const DownEnumerator__5B_ActualParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ActualParameterForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ActualParameterForGeneration_5D_ (const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ActualParameterForGeneration_5D_ (const UpEnumerator__5B_ActualParameterForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_ActualParameterForGeneration_5D_ & operator = (const UpEnumerator__5B_ActualParameterForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualParameterForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualParameterForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ActualParameterForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ActualParameterForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ActualParameterForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ActualParameterForGeneration_5D_ (const GGS__5B_ActualParameterForGeneration_5D_ & inSource) ;
  public: GGS__5B_ActualParameterForGeneration_5D_ & operator = (const GGS__5B_ActualParameterForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ActualParameterForGeneration_5D_ ;
 friend class DownEnumerator__5B_ActualParameterForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ActualParameterForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ActualParameterForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ActualParameterForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ActualParameterForGeneration_5D_ add_operation (const GGS__5B_ActualParameterForGeneration_5D_ & inOperand,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ActualParameterForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ActualParameterForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ActualParameterForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ActualParameterForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ActualParameterForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ActualParameterForGeneration getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_ActualParameterForGeneration getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                         const class GGS_U_33__32_ & constinOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ActualParameterForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ActualParameterForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ActualParameterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ActualParameterForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_ActualParameterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ActualParameterForGeneration (const class cPtr_ActualParameterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mFormalArgumentType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ActualParameterForGeneration init_21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ActualParameterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//   enum @UnifiedTypeMapEntry (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMapEntry final {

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
  public: GGS_UnifiedTypeMapEntry (void) ;
  
//--------------------------------- Handle copy
  public: GGS_UnifiedTypeMapEntry (const GGS_UnifiedTypeMapEntry & inSource) ;
  public: GGS_UnifiedTypeMapEntry & operator = (const GGS_UnifiedTypeMapEntry & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_UnifiedTypeMapEntry (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_UnifiedTypeMapEntry_5F_element_3F_ getOptional_element (void) const ;
  public: void getAssociatedValuesFor_element (class GGS_UnifiedTypeMapElementClass & out_weakElement) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_UnifiedTypeMapEntry class_func_element (const class GGS_UnifiedTypeMapElementClass & inOperand0
                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_UnifiedTypeMapEntry class_func_null (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnifiedTypeMapEntry & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ActualParameterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ActualParameterForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void ActualParameterForGeneration_init_21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mFormalArgumentType ;


//--- Default constructor
  public: cPtr_ActualParameterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ActualParameterForGeneration (const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UnifiedTypeMapElementClass reference class
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMapElementClass : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_UnifiedTypeMapElementClass (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UnifiedTypeMapElementClass (const class cPtr_UnifiedTypeMapElementClass * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_TypeDefinition readProperty_mDefinition (void) const ;
  public: void setProperty_mDefinition (const GGS_TypeDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnifiedTypeMapElementClass init_21_ (const class GGS_TypeDefinition & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnifiedTypeMapElementClass & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UnifiedTypeMapEntry_element struct
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMapEntry_5F_element final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapElementClass mProperty_weakElement ;
  public: inline GGS_UnifiedTypeMapElementClass readProperty_weakElement (void) const {
    return mProperty_weakElement ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_UnifiedTypeMapEntry_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setWeakElement (const GGS_UnifiedTypeMapElementClass & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_weakElement = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_UnifiedTypeMapEntry_5F_element (const GGS_UnifiedTypeMapElementClass & in_weakElement) ;

//--------------------------------- Copy constructor
  public: GGS_UnifiedTypeMapEntry_5F_element (const GGS_UnifiedTypeMapEntry_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_UnifiedTypeMapEntry_5F_element & operator = (const GGS_UnifiedTypeMapEntry_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnifiedTypeMapEntry_5F_element init_21_ (const class GGS_UnifiedTypeMapElementClass & inOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnifiedTypeMapEntry_5F_element & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: UnifiedTypeMapEntry_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMapEntry_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_UnifiedTypeMapEntry_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_UnifiedTypeMapEntry_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_UnifiedTypeMapEntry_5F_element_3F_ (const GGS_UnifiedTypeMapEntry_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_UnifiedTypeMapEntry_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_UnifiedTypeMapEntry_5F_element unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_UnifiedTypeMapEntry_5F_element_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [AbstractSyntaxInstructionForGrammarAnalysis] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;
  private: DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & operator = (const DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AbstractSyntaxInstructionForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AbstractSyntaxInstructionForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;
  private: UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & operator = (const UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AbstractSyntaxInstructionForGrammarAnalysis current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AbstractSyntaxInstructionForGrammarAnalysis> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_AbstractSyntaxInstructionForGrammarAnalysis> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inSource) ;
  public: GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & operator = (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ ;
 friend class DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AbstractSyntaxInstructionForGrammarAnalysis & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ add_operation (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_AbstractSyntaxInstructionForGrammarAnalysis constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AbstractSyntaxInstructionForGrammarAnalysis constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AbstractSyntaxInstructionForGrammarAnalysis & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AbstractSyntaxInstructionForGrammarAnalysis & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AbstractSyntaxInstructionForGrammarAnalysis & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AbstractSyntaxInstructionForGrammarAnalysis getter_first (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_AbstractSyntaxInstructionForGrammarAnalysis getter_last (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AbstractSyntaxInstructionForGrammarAnalysis readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_AbstractSyntaxInstructionForGrammarAnalysis inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractSyntaxInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractSyntaxInstructionForGrammarAnalysis : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractSyntaxInstructionForGrammarAnalysis (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractSyntaxInstructionForGrammarAnalysis (const class cPtr_AbstractSyntaxInstructionForGrammarAnalysis * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mStartLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractSyntaxInstructionForGrammarAnalysis init_21_ (const class GGS_Location & inOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractSyntaxInstructionForGrammarAnalysis & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

#include "separateHeaderFor_AbstractSyntaxInstructionForGrammarAnalysis.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxInstructionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_SyntaxInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SyntaxInstructionAST (const class cPtr_SyntaxInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxInstructionAST init_21_ (const class GGS_Location & inOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SyntaxInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SyntaxInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SyntaxInstructionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void SyntaxInstructionAST_init_21_ (const class GGS_Location & inOperand0,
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
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_TerminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_NonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_SyntaxInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SyntaxInstructionAST (const GGS_Location & in_mInstructionLocation,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticExpressionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_SemanticExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticExpressionAST (const class cPtr_SemanticExpressionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticExpressionAST init (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticExpressionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void SemanticExpressionAST_init (Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticExpression
  public: virtual void method_analyzeSemanticExpression (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_UnifiedTypeMapEntry arg_inType,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS_LocalVarManager & arg_ioVariableMap,
           class GGS_SemanticExpressionForGeneration & arg_outExpression,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc enterExpressionInSemanticContext
  public: virtual void method_enterExpressionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_SemanticExpressionAST (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SyntaxInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SyntaxInstructionForGeneration (const class cPtr_SyntaxInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxInstructionForGeneration init_21_ (const class GGS_Location & inOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SyntaxInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SyntaxInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SyntaxInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SyntaxInstructionForGeneration_init_21_ (const class GGS_Location & inOperand0,
                                                        Compiler * inCompiler) ;



//--- Properties
  public: GGS_Location mProperty_mInstructionLocation ;


//--- Default constructor
  public: cPtr_SyntaxInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SyntaxInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticExpressionForGeneration : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_SemanticExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticExpressionForGeneration (const class cPtr_SemanticExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mResultType (void) const ;

  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticExpressionForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticExpressionForGeneration : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void SemanticExpressionForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mResultType ;
  public: GGS_Location mProperty_mLocation ;


//--- Default constructor
  public: cPtr_SemanticExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                const GGS_Location & in_mLocation,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   enum @FixitElementAST (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST final {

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
  public: GGS_FixitElementAST (void) ;
  
//--------------------------------- Handle copy
  public: GGS_FixitElementAST (const GGS_FixitElementAST & inSource) ;
  public: GGS_FixitElementAST & operator = (const GGS_FixitElementAST & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_FixitElementAST (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_FixitElementAST_5F_fixItReplace_3F_ getOptional_fixItReplace (void) const ;
  public: void getAssociatedValuesFor_fixItReplace (class GGS_SemanticExpressionAST & out_exp,
                                                    class GGS_Location & out_errorLocation) const ;

  public: class GGS_FixitElementAST_5F_fixItInsertAfter_3F_ getOptional_fixItInsertAfter (void) const ;
  public: void getAssociatedValuesFor_fixItInsertAfter (class GGS_SemanticExpressionAST & out_exp,
                                                        class GGS_Location & out_errorLocation) const ;

  public: class GGS_FixitElementAST_5F_fixItInsertBefore_3F_ getOptional_fixItInsertBefore (void) const ;
  public: void getAssociatedValuesFor_fixItInsertBefore (class GGS_SemanticExpressionAST & out_exp,
                                                         class GGS_Location & out_errorLocation) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_FixitElementAST class_func_fixItInsertAfter (const class GGS_SemanticExpressionAST & inOperand0,
                                                                        const class GGS_Location & inOperand1
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_FixitElementAST class_func_fixItInsertBefore (const class GGS_SemanticExpressionAST & inOperand0,
                                                                         const class GGS_Location & inOperand1
                                                                         COMMA_LOCATION_ARGS) ;

  public: static class GGS_FixitElementAST class_func_fixItRemove (LOCATION_ARGS) ;

  public: static class GGS_FixitElementAST class_func_fixItReplace (const class GGS_SemanticExpressionAST & inOperand0,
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
// Phase 1: @FixitElementAST_fixItInsertAfter struct
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST_5F_fixItInsertAfter final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionAST mProperty_exp ;
  public: inline GGS_SemanticExpressionAST readProperty_exp (void) const {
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
  public: GGS_FixitElementAST_5F_fixItInsertAfter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FixitElementAST_5F_fixItInsertAfter (const GGS_SemanticExpressionAST & in_exp,
                                                   const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_FixitElementAST_5F_fixItInsertAfter (const GGS_FixitElementAST_5F_fixItInsertAfter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FixitElementAST_5F_fixItInsertAfter & operator = (const GGS_FixitElementAST_5F_fixItInsertAfter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FixitElementAST_5F_fixItInsertAfter init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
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
// Phase 1: FixitElementAST_fixItInsertAfter? optional
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST_5F_fixItInsertAfter_3F_ {
//--------------------------------- Private property
  private: GGS_FixitElementAST_5F_fixItInsertAfter mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FixitElementAST_5F_fixItInsertAfter_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FixitElementAST_5F_fixItInsertAfter_3F_ (const GGS_FixitElementAST_5F_fixItInsertAfter & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FixitElementAST_5F_fixItInsertAfter_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FixitElementAST_5F_fixItInsertAfter unwrappedValue (void) const {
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
// Phase 1: @FixitElementAST_fixItInsertBefore struct
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST_5F_fixItInsertBefore final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionAST mProperty_exp ;
  public: inline GGS_SemanticExpressionAST readProperty_exp (void) const {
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
  public: GGS_FixitElementAST_5F_fixItInsertBefore (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FixitElementAST_5F_fixItInsertBefore (const GGS_SemanticExpressionAST & in_exp,
                                                    const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_FixitElementAST_5F_fixItInsertBefore (const GGS_FixitElementAST_5F_fixItInsertBefore & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FixitElementAST_5F_fixItInsertBefore & operator = (const GGS_FixitElementAST_5F_fixItInsertBefore & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FixitElementAST_5F_fixItInsertBefore init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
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
// Phase 1: FixitElementAST_fixItInsertBefore? optional
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST_5F_fixItInsertBefore_3F_ {
//--------------------------------- Private property
  private: GGS_FixitElementAST_5F_fixItInsertBefore mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FixitElementAST_5F_fixItInsertBefore_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FixitElementAST_5F_fixItInsertBefore_3F_ (const GGS_FixitElementAST_5F_fixItInsertBefore & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FixitElementAST_5F_fixItInsertBefore_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FixitElementAST_5F_fixItInsertBefore unwrappedValue (void) const {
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
// Phase 1: @FixitElementAST_fixItReplace struct
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST_5F_fixItReplace final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionAST mProperty_exp ;
  public: inline GGS_SemanticExpressionAST readProperty_exp (void) const {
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
  public: GGS_FixitElementAST_5F_fixItReplace (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FixitElementAST_5F_fixItReplace (const GGS_SemanticExpressionAST & in_exp,
                                               const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_FixitElementAST_5F_fixItReplace (const GGS_FixitElementAST_5F_fixItReplace & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FixitElementAST_5F_fixItReplace & operator = (const GGS_FixitElementAST_5F_fixItReplace & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FixitElementAST_5F_fixItReplace init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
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
// Phase 1: FixitElementAST_fixItReplace? optional
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementAST_5F_fixItReplace_3F_ {
//--------------------------------- Private property
  private: GGS_FixitElementAST_5F_fixItReplace mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FixitElementAST_5F_fixItReplace_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FixitElementAST_5F_fixItReplace_3F_ (const GGS_FixitElementAST_5F_fixItReplace & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FixitElementAST_5F_fixItReplace_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FixitElementAST_5F_fixItReplace unwrappedValue (void) const {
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
// Phase 1: [FixitElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_FixitElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_FixitElementAST_5D_ (const class GGS__5B_FixitElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_FixitElementAST_5D_ (const DownEnumerator__5B_FixitElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_FixitElementAST_5D_ & operator = (const DownEnumerator__5B_FixitElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FixitElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FixitElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_FixitElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_FixitElementAST_5D_ (const class GGS__5B_FixitElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_FixitElementAST_5D_ (const UpEnumerator__5B_FixitElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_FixitElementAST_5D_ & operator = (const UpEnumerator__5B_FixitElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FixitElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FixitElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_FixitElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_FixitElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_FixitElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_FixitElementAST_5D_ (const GGS__5B_FixitElementAST_5D_ & inSource) ;
  public: GGS__5B_FixitElementAST_5D_ & operator = (const GGS__5B_FixitElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_FixitElementAST_5D_ ;
 friend class DownEnumerator__5B_FixitElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_FixitElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_FixitElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_FixitElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_FixitElementAST_5D_ add_operation (const GGS__5B_FixitElementAST_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_FixitElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_FixitElementAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_FixitElementAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_FixitElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_FixitElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_FixitElementAST getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_FixitElementAST getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FixitElementAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FixitElementAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FixitElementAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_FixitElementAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_FixitElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[FixitElementAST].enterFixItListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterFixItListInSemanticContext (const class GGS__5B_FixitElementAST_5D_ inObject,
                                                      class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticExpressionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterExpressionInSemanticContext (class cPtr_SemanticExpressionAST * inObject,
                                                           class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InternalTypeMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_InternalTypeMap final {

  public: DownEnumerator_InternalTypeMap (const class GGS_InternalTypeMap & inMap) ;

  public: ~ DownEnumerator_InternalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_Type current_mType (LOCATION_ARGS) const ;

  public: class GGS_InternalTypeMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_InternalTypeMap (const DownEnumerator_InternalTypeMap &) = delete ;
  private: DownEnumerator_InternalTypeMap & operator = (const DownEnumerator_InternalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_InternalTypeMap final {
  public: UpEnumerator_InternalTypeMap (const class GGS_InternalTypeMap & inMap)  ;

  public: ~ UpEnumerator_InternalTypeMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_Type current_mType (LOCATION_ARGS) const ;
  public: class GGS_InternalTypeMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_InternalTypeMap (const UpEnumerator_InternalTypeMap &) = delete ;
  private: UpEnumerator_InternalTypeMap & operator = (const UpEnumerator_InternalTypeMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_InternalTypeMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_InternalTypeMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_InternalTypeMap (void) ;

//--- Destructor
  public: ~ GGS_InternalTypeMap (void) ;

//--- Handle copy
  public: GGS_InternalTypeMap (const GGS_InternalTypeMap & inSource) ;
  public: GGS_InternalTypeMap & operator = (const GGS_InternalTypeMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_InternalTypeMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InternalTypeMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_internalInsertType (class GGS_LocatedString constinArgument0,
                                          class GGS_Type constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMTypeForKey (class GGS_Type constinArgument0,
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
  public: class GGS_InternalTypeMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_InternalTypeMap ;
  friend class DownEnumerator_InternalTypeMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @InternalTypeMapEx map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_InternalTypeMapEx final {

  public: DownEnumerator_InternalTypeMapEx (const class GGS_InternalTypeMapEx & inMap) ;

  public: ~ DownEnumerator_InternalTypeMapEx (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapElementClass current_mElement (LOCATION_ARGS) const ;

  public: class GGS_InternalTypeMapEx_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_InternalTypeMapEx (const DownEnumerator_InternalTypeMapEx &) = delete ;
  private: DownEnumerator_InternalTypeMapEx & operator = (const DownEnumerator_InternalTypeMapEx &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_InternalTypeMapEx final {
  public: UpEnumerator_InternalTypeMapEx (const class GGS_InternalTypeMapEx & inMap)  ;

  public: ~ UpEnumerator_InternalTypeMapEx (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapElementClass current_mElement (LOCATION_ARGS) const ;
  public: class GGS_InternalTypeMapEx_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_InternalTypeMapEx (const UpEnumerator_InternalTypeMapEx &) = delete ;
  private: UpEnumerator_InternalTypeMapEx & operator = (const UpEnumerator_InternalTypeMapEx &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_InternalTypeMapEx final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_InternalTypeMapEx_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_InternalTypeMapEx (void) ;

//--- Destructor
  public: ~ GGS_InternalTypeMapEx (void) ;

//--- Handle copy
  public: GGS_InternalTypeMapEx (const GGS_InternalTypeMapEx & inSource) ;
  public: GGS_InternalTypeMapEx & operator = (const GGS_InternalTypeMapEx & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_InternalTypeMapEx_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalTypeMapEx_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InternalTypeMapEx init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_internalInsertKey (class GGS_LocatedString constinArgument0,
                                         class GGS_UnifiedTypeMapElementClass constinArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMElementForKey (class GGS_UnifiedTypeMapElementClass constinArgument0,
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
  public: class GGS_InternalTypeMapEx_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_InternalTypeMapEx ;
  friend class DownEnumerator_InternalTypeMapEx ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UnifiedTypeMap struct
//--------------------------------------------------------------------------------------------------

class GGS_UnifiedTypeMap final {
//--------------------------------- Properties
  public: GGS_InternalTypeMap mProperty_mMap ;
  public: inline GGS_InternalTypeMap readProperty_mMap (void) const {
    return mProperty_mMap ;
  }

  public: GGS_InternalTypeMapEx mProperty_mMapEx ;
  public: inline GGS_InternalTypeMapEx readProperty_mMapEx (void) const {
    return mProperty_mMapEx ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_UnifiedTypeMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMMap (const GGS_InternalTypeMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMap = inValue ;
  }

  public: inline void setter_setMMapEx (const GGS_InternalTypeMapEx & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mMapEx = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_UnifiedTypeMap (const GGS_InternalTypeMap & in_mMap,
                              const GGS_InternalTypeMapEx & in_mMapEx) ;

//--------------------------------- Copy constructor
  public: GGS_UnifiedTypeMap (const GGS_UnifiedTypeMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_UnifiedTypeMap & operator = (const GGS_UnifiedTypeMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnifiedTypeMap init (Compiler * inCompiler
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
//   enum @FixitElementForGeneration (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration final {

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
  public: GGS_FixitElementForGeneration (void) ;
  
//--------------------------------- Handle copy
  public: GGS_FixitElementForGeneration (const GGS_FixitElementForGeneration & inSource) ;
  public: GGS_FixitElementForGeneration & operator = (const GGS_FixitElementForGeneration & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_FixitElementForGeneration (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_FixitElementForGeneration_5F_fixItReplace_3F_ getOptional_fixItReplace (void) const ;
  public: void getAssociatedValuesFor_fixItReplace (class GGS_SemanticExpressionForGeneration & out_exp) const ;

  public: class GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ getOptional_fixItInsertBefore (void) const ;
  public: void getAssociatedValuesFor_fixItInsertBefore (class GGS_SemanticExpressionForGeneration & out_exp) const ;

  public: class GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ getOptional_fixItInsertAfter (void) const ;
  public: void getAssociatedValuesFor_fixItInsertAfter (class GGS_SemanticExpressionForGeneration & out_exp) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_FixitElementForGeneration class_func_fixItInsertAfter (const class GGS_SemanticExpressionForGeneration & inOperand0
                                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_FixitElementForGeneration class_func_fixItInsertBefore (const class GGS_SemanticExpressionForGeneration & inOperand0
                                                                                   COMMA_LOCATION_ARGS) ;

  public: static class GGS_FixitElementForGeneration class_func_fixItRemove (LOCATION_ARGS) ;

  public: static class GGS_FixitElementForGeneration class_func_fixItReplace (const class GGS_SemanticExpressionForGeneration & inOperand0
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
// Phase 1: @FixitElementForGeneration_fixItInsertAfter struct
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration_5F_fixItInsertAfter final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertAfter (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertAfter (const GGS_SemanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertAfter (const GGS_FixitElementForGeneration_5F_fixItInsertAfter & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FixitElementForGeneration_5F_fixItInsertAfter & operator = (const GGS_FixitElementForGeneration_5F_fixItInsertAfter & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FixitElementForGeneration_5F_fixItInsertAfter init_21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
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
// Phase 1: FixitElementForGeneration_fixItInsertAfter? optional
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ {
//--------------------------------- Private property
  private: GGS_FixitElementForGeneration_5F_fixItInsertAfter mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ (const GGS_FixitElementForGeneration_5F_fixItInsertAfter & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FixitElementForGeneration_5F_fixItInsertAfter unwrappedValue (void) const {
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
// Phase 1: @FixitElementForGeneration_fixItInsertBefore struct
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration_5F_fixItInsertBefore final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertBefore (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertBefore (const GGS_SemanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertBefore (const GGS_FixitElementForGeneration_5F_fixItInsertBefore & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FixitElementForGeneration_5F_fixItInsertBefore & operator = (const GGS_FixitElementForGeneration_5F_fixItInsertBefore & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FixitElementForGeneration_5F_fixItInsertBefore init_21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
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
// Phase 1: FixitElementForGeneration_fixItInsertBefore? optional
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ {
//--------------------------------- Private property
  private: GGS_FixitElementForGeneration_5F_fixItInsertBefore mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ (const GGS_FixitElementForGeneration_5F_fixItInsertBefore & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FixitElementForGeneration_5F_fixItInsertBefore unwrappedValue (void) const {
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
// Phase 1: @FixitElementForGeneration_fixItReplace struct
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration_5F_fixItReplace final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_FixitElementForGeneration_5F_fixItReplace (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FixitElementForGeneration_5F_fixItReplace (const GGS_SemanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_FixitElementForGeneration_5F_fixItReplace (const GGS_FixitElementForGeneration_5F_fixItReplace & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FixitElementForGeneration_5F_fixItReplace & operator = (const GGS_FixitElementForGeneration_5F_fixItReplace & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FixitElementForGeneration_5F_fixItReplace init_21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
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
// Phase 1: FixitElementForGeneration_fixItReplace? optional
//--------------------------------------------------------------------------------------------------

class GGS_FixitElementForGeneration_5F_fixItReplace_3F_ {
//--------------------------------- Private property
  private: GGS_FixitElementForGeneration_5F_fixItReplace mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_FixitElementForGeneration_5F_fixItReplace_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_FixitElementForGeneration_5F_fixItReplace_3F_ (const GGS_FixitElementForGeneration_5F_fixItReplace & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_FixitElementForGeneration_5F_fixItReplace_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_FixitElementForGeneration_5F_fixItReplace unwrappedValue (void) const {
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
// Phase 1: [FixitElementForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_FixitElementForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_FixitElementForGeneration_5D_ (const class GGS__5B_FixitElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_FixitElementForGeneration_5D_ (const DownEnumerator__5B_FixitElementForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_FixitElementForGeneration_5D_ & operator = (const DownEnumerator__5B_FixitElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FixitElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FixitElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_FixitElementForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_FixitElementForGeneration_5D_ (const class GGS__5B_FixitElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_FixitElementForGeneration_5D_ (const UpEnumerator__5B_FixitElementForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_FixitElementForGeneration_5D_ & operator = (const UpEnumerator__5B_FixitElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FixitElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FixitElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_FixitElementForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_FixitElementForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_FixitElementForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_FixitElementForGeneration_5D_ (const GGS__5B_FixitElementForGeneration_5D_ & inSource) ;
  public: GGS__5B_FixitElementForGeneration_5D_ & operator = (const GGS__5B_FixitElementForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_FixitElementForGeneration_5D_ ;
 friend class DownEnumerator__5B_FixitElementForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_FixitElementForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_FixitElementForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_FixitElementForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_FixitElementForGeneration_5D_ add_operation (const GGS__5B_FixitElementForGeneration_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_FixitElementForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_FixitElementForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_FixitElementForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_FixitElementForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_FixitElementForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_FixitElementForGeneration getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_FixitElementForGeneration getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FixitElementForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FixitElementForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FixitElementForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_FixitElementForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_FixitElementForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @[FixitElementForGeneration].generateFixIt
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateFixIt (const class GGS__5B_FixitElementForGeneration_5D_ inObject,
                                    class GGS_StringSet & io_ioInclusionSet,
                                    class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                    class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                    const class GGS_Bool constin__5F_inGenerateSyntaxDirectedTranslationString,
                                    class GGS_String & io_ioGeneratedCode,
                                    class GGS_String & out_outFixItArrayCppName,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @SemanticExpressionForGeneration.generateExpression
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateExpression (class cPtr_SemanticExpressionForGeneration * inObject,
                                             class GGS_String & io_ioGeneratedCode,
                                             class GGS_StringSet & io_ioInclusionSet,
                                             class GGS_U_33__32_ & io_ioTemporaryVariableIndex,
                                             class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                             class GGS_String & out_outCppExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ErrorInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ErrorInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ErrorInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ErrorInstructionForGeneration (const class cPtr_ErrorInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mErrorExpression (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mBuiltVariableCppNameList (void) const ;

  public: class GGS__5B_FixitElementForGeneration_5D_ readProperty_mFixitListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ErrorInstructionForGeneration init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                             const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                             const class GGS__5B_String_5D_ & inOperand3,
                                                                             const class GGS__5B_FixitElementForGeneration_5D_ & inOperand4,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ErrorInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ErrorInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ErrorInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void ErrorInstructionForGeneration_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                       const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                       const class GGS__5B_String_5D_ & inOperand3,
                                                                       const class GGS__5B_FixitElementForGeneration_5D_ & inOperand4,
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
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mErrorExpression ;
  public: GGS__5B_String_5D_ mProperty_mBuiltVariableCppNameList ;
  public: GGS__5B_FixitElementForGeneration_5D_ mProperty_mFixitListForGeneration ;


//--- Default constructor
  public: cPtr_ErrorInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ErrorInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                              const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                              const GGS_SemanticExpressionForGeneration & in_mErrorExpression,
                                              const GGS__5B_String_5D_ & in_mBuiltVariableCppNameList,
                                              const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ErrorInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [FormalParameterSignatureElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_FormalParameterSignatureElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_FormalParameterSignatureElement_5D_ (const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_FormalParameterSignatureElement_5D_ (const DownEnumerator__5B_FormalParameterSignatureElement_5D_ &) = delete ;
  private: DownEnumerator__5B_FormalParameterSignatureElement_5D_ & operator = (const DownEnumerator__5B_FormalParameterSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FormalParameterSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FormalParameterSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_FormalParameterSignatureElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_FormalParameterSignatureElement_5D_ (const class GGS__5B_FormalParameterSignatureElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_FormalParameterSignatureElement_5D_ (const UpEnumerator__5B_FormalParameterSignatureElement_5D_ &) = delete ;
  private: UpEnumerator__5B_FormalParameterSignatureElement_5D_ & operator = (const UpEnumerator__5B_FormalParameterSignatureElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_FormalParameterSignatureElement current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_FormalParameterSignatureElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_FormalParameterSignatureElement_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_FormalParameterSignatureElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_FormalParameterSignatureElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_FormalParameterSignatureElement_5D_ (const GGS__5B_FormalParameterSignatureElement_5D_ & inSource) ;
  public: GGS__5B_FormalParameterSignatureElement_5D_ & operator = (const GGS__5B_FormalParameterSignatureElement_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_FormalParameterSignatureElement_5D_ ;
 friend class DownEnumerator__5B_FormalParameterSignatureElement_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_FormalParameterSignatureElement_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_FormalParameterSignatureElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_FormalParameterSignatureElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_FormalParameterSignatureElement_5D_ add_operation (const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_FormalParameterSignatureElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_FormalParameterSignatureElement constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_FormalParameterSignatureElement & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_FormalParameterSignatureElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_FormalParameterSignatureElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_FormalParameterSignatureElement getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_FormalParameterSignatureElement getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_FormalParameterSignatureElement_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_FormalParameterSignatureElement readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_FormalParameterSignatureElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
//   enum @FormalArgumentPassingModeAST (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_FormalArgumentPassingModeAST final {
//--------------------------------- Default constructor
  public: GGS_FormalArgumentPassingModeAST (void) ;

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
  public: static class GGS_FormalArgumentPassingModeAST class_func_argumentConstantIn (LOCATION_ARGS) ;

  public: static class GGS_FormalArgumentPassingModeAST class_func_argumentInOut (LOCATION_ARGS) ;

  public: static class GGS_FormalArgumentPassingModeAST class_func_argumentOut (LOCATION_ARGS) ;

  public: static class GGS_FormalArgumentPassingModeAST class_func_argumentVarIn (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FormalArgumentPassingModeAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @FormalParameterSignatureElement struct
//--------------------------------------------------------------------------------------------------

class GGS_FormalParameterSignatureElement final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mFormalSelector ;
  public: inline GGS_LocatedString readProperty_mFormalSelector (void) const {
    return mProperty_mFormalSelector ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mFormalArgumentType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mFormalArgumentType (void) const {
    return mProperty_mFormalArgumentType ;
  }

  public: GGS_FormalArgumentPassingModeAST mProperty_mFormalArgumentPassingMode ;
  public: inline GGS_FormalArgumentPassingModeAST readProperty_mFormalArgumentPassingMode (void) const {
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
  public: GGS_FormalParameterSignatureElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMFormalSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalSelector = inValue ;
  }

  public: inline void setter_setMFormalArgumentType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentType = inValue ;
  }

  public: inline void setter_setMFormalArgumentPassingMode (const GGS_FormalArgumentPassingModeAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentPassingMode = inValue ;
  }

  public: inline void setter_setMFormalArgumentName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFormalArgumentName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_FormalParameterSignatureElement (const GGS_LocatedString & in_mFormalSelector,
                                               const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                               const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                               const GGS_String & in_mFormalArgumentName) ;

//--------------------------------- Copy constructor
  public: GGS_FormalParameterSignatureElement (const GGS_FormalParameterSignatureElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_FormalParameterSignatureElement & operator = (const GGS_FormalParameterSignatureElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FormalParameterSignatureElement init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                           const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                           const class GGS_FormalArgumentPassingModeAST & inOperand2,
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
// Phase 1: @ProcCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ProcCallInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ProcCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ProcCallInstructionForGeneration (const class cPtr_ProcCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_routineMangledName (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProcCallInstructionForGeneration init_21_routineMangledName_21_ (const class GGS_LocatedString & inOperand0,
                                                                                      const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand1,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ProcCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ProcCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ProcCallInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void ProcCallInstructionForGeneration_init_21_routineMangledName_21_ (const class GGS_LocatedString & inOperand0,
                                                                                const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand1,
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
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_ProcCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ProcCallInstructionForGeneration (const GGS_LocatedString & in_routineMangledName,
                                                 const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ProcCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @OpAssignmentOperator (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_OpAssignmentOperator final {
//--------------------------------- Default constructor
  public: GGS_OpAssignmentOperator (void) ;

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
  public: static class GGS_OpAssignmentOperator class_func_andAssign (LOCATION_ARGS) ;

  public: static class GGS_OpAssignmentOperator class_func_divAssign (LOCATION_ARGS) ;

  public: static class GGS_OpAssignmentOperator class_func_minusAssign (LOCATION_ARGS) ;

  public: static class GGS_OpAssignmentOperator class_func_mulAssign (LOCATION_ARGS) ;

  public: static class GGS_OpAssignmentOperator class_func_orAssign (LOCATION_ARGS) ;

  public: static class GGS_OpAssignmentOperator class_func_plusAssign (LOCATION_ARGS) ;

  public: static class GGS_OpAssignmentOperator class_func_xorAssign (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
//  Extension func @OpAssignmentOperator.string (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_string (const class GGS_OpAssignmentOperator & inObject,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Extension func @OpAssignmentOperator.cppFunctionName (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_cppFunctionName (const class GGS_OpAssignmentOperator & inObject,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OpAssignInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OpAssignInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_OpAssignInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OpAssignInstructionForGeneration (const class cPtr_OpAssignInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mTargetVariableCppName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSourceExpression (void) const ;

  public: class GGS_String readProperty_mGeneratedMethod (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OpAssignInstructionForGeneration init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                        const class GGS_String & inOperand2,
                                                                                        const class GGS_String & inOperand3,
                                                                                        const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                        const class GGS_SemanticExpressionForGeneration & inOperand5,
                                                                                        const class GGS_String & inOperand6,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OpAssignInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OpAssignInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OpAssignInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void OpAssignInstructionForGeneration_init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                  const class GGS_String & inOperand2,
                                                                                  const class GGS_String & inOperand3,
                                                                                  const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                  const class GGS_SemanticExpressionForGeneration & inOperand5,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mTargetVariableCppName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS_SemanticExpressionForGeneration mProperty_mSourceExpression ;
  public: GGS_String mProperty_mGeneratedMethod ;


//--- Default constructor
  public: cPtr_OpAssignInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OpAssignInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                 const GGS_String & in_mTargetVariableCppName,
                                                 const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                 const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                 const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                 const GGS_String & in_mGeneratedMethod,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OpAssignInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @PlusPlusAssignInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_PlusPlusAssignInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_PlusPlusAssignInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_PlusPlusAssignInstructionForGeneration (const class cPtr_PlusPlusAssignInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mTargetVariableCppName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PlusPlusAssignInstructionForGeneration init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_String & inOperand2,
                                                                                          const class GGS_String & inOperand3,
                                                                                          const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                          const class GGS_SemanticExpressionForGeneration & inOperand5,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_PlusPlusAssignInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @PlusPlusAssignInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_PlusPlusAssignInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void PlusPlusAssignInstructionForGeneration_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS_String & inOperand2,
                                                                                    const class GGS_String & inOperand3,
                                                                                    const class GGS__5B_LocatedString_5D_ & inOperand4,
                                                                                    const class GGS_SemanticExpressionForGeneration & inOperand5,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mTargetVariableCppName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS_SemanticExpressionForGeneration mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_PlusPlusAssignInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_PlusPlusAssignInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                       const GGS_String & in_mTargetVariableCppName,
                                                       const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                       const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                       const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@PlusPlusAssignInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @WarningInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_WarningInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_WarningInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_WarningInstructionForGeneration (const class cPtr_WarningInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mWarningExpression (void) const ;

  public: class GGS__5B_FixitElementForGeneration_5D_ readProperty_mFixitListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WarningInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                           const class GGS__5B_FixitElementForGeneration_5D_ & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_WarningInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @WarningInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_WarningInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void WarningInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                     const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                     const class GGS__5B_FixitElementForGeneration_5D_ & inOperand3,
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
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mWarningExpression ;
  public: GGS__5B_FixitElementForGeneration_5D_ mProperty_mFixitListForGeneration ;


//--- Default constructor
  public: cPtr_WarningInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_WarningInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                const GGS_SemanticExpressionForGeneration & in_mWarningExpression,
                                                const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@WarningInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractGrammarInstructionSyntaxDirectedTranslationResult reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (const class cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult init (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractGrammarInstructionSyntaxDirectedTranslationResult class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AbstractGrammarInstructionSyntaxDirectedTranslationResult_init (Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;


//--- Properties



//--- Constructor
  public: cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractGrammarInstructionSyntaxDirectedTranslationResult.analyzeSDT
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSDT (class cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                     const class GGS_AnalysisContext constin_inAnalysisContext,
                                     class GGS_UnifiedTypeMap & io__5F_ioTypeMap,
                                     const class GGS_Bool constin_inHasTranslateFeature,
                                     class GGS_LocalVarManager & io_ioVariableMap,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   enum @SelfAvailability (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_SelfAvailability final {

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
  public: GGS_SelfAvailability (void) ;
  
//--------------------------------- Handle copy
  public: GGS_SelfAvailability (const GGS_SelfAvailability & inSource) ;
  public: GGS_SelfAvailability & operator = (const GGS_SelfAvailability & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_SelfAvailability (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_SelfAvailability_5F_available_3F_ getOptional_available (void) const ;
  public: void getAssociatedValuesFor_available (class GGS_UnifiedTypeMapEntry & out_type,
                                                 class GGS_SelfMutability & out_selfMutability) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_SelfAvailability class_func_available (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                  const class GGS_SelfMutability & inOperand1
                                                                  COMMA_LOCATION_ARGS) ;

  public: static class GGS_SelfAvailability class_func_none (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfAvailability & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @PredefinedTypes struct
//--------------------------------------------------------------------------------------------------

class GGS_PredefinedTypes final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mLocationType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLocationType (void) const {
    return mProperty_mLocationType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mBoolType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mBoolType (void) const {
    return mProperty_mBoolType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mCharType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mCharType (void) const {
    return mProperty_mCharType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mStringType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mStringType (void) const {
    return mProperty_mStringType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mUIntType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mUIntType (void) const {
    return mProperty_mUIntType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mSIntType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mSIntType (void) const {
    return mProperty_mSIntType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mUInt_36__34_Type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mUInt_36__34_Type (void) const {
    return mProperty_mUInt_36__34_Type ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mSInt_36__34_Type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mSInt_36__34_Type (void) const {
    return mProperty_mSInt_36__34_Type ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mDoubleType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mDoubleType (void) const {
    return mProperty_mDoubleType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLBoolType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLBoolType (void) const {
    return mProperty_mLBoolType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLCharType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLCharType (void) const {
    return mProperty_mLCharType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLStringType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLStringType (void) const {
    return mProperty_mLStringType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLUIntType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLUIntType (void) const {
    return mProperty_mLUIntType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLSIntType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLSIntType (void) const {
    return mProperty_mLSIntType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLUInt_36__34_Type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLUInt_36__34_Type (void) const {
    return mProperty_mLUInt_36__34_Type ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLSInt_36__34_Type ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLSInt_36__34_Type (void) const {
    return mProperty_mLSInt_36__34_Type ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLDoubleType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLDoubleType (void) const {
    return mProperty_mLDoubleType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLBigIntType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLBigIntType (void) const {
    return mProperty_mLBigIntType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mBigIntType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mBigIntType (void) const {
    return mProperty_mBigIntType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mStringSetType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mStringSetType (void) const {
    return mProperty_mStringSetType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mStringArrayType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mStringArrayType (void) const {
    return mProperty_mStringArrayType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_mLStringArrayType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mLStringArrayType (void) const {
    return mProperty_mLStringArrayType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_PredefinedTypes (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLocationType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLocationType = inValue ;
  }

  public: inline void setter_setMBoolType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBoolType = inValue ;
  }

  public: inline void setter_setMCharType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCharType = inValue ;
  }

  public: inline void setter_setMStringType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStringType = inValue ;
  }

  public: inline void setter_setMUIntType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUIntType = inValue ;
  }

  public: inline void setter_setMSIntType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSIntType = inValue ;
  }

  public: inline void setter_setMUInt_36__34_Type (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mUInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMSInt_36__34_Type (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMDoubleType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mDoubleType = inValue ;
  }

  public: inline void setter_setMLBoolType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLBoolType = inValue ;
  }

  public: inline void setter_setMLCharType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLCharType = inValue ;
  }

  public: inline void setter_setMLStringType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLStringType = inValue ;
  }

  public: inline void setter_setMLUIntType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLUIntType = inValue ;
  }

  public: inline void setter_setMLSIntType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLSIntType = inValue ;
  }

  public: inline void setter_setMLUInt_36__34_Type (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLUInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMLSInt_36__34_Type (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLSInt_36__34_Type = inValue ;
  }

  public: inline void setter_setMLDoubleType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLDoubleType = inValue ;
  }

  public: inline void setter_setMLBigIntType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLBigIntType = inValue ;
  }

  public: inline void setter_setMBigIntType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mBigIntType = inValue ;
  }

  public: inline void setter_setMStringSetType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStringSetType = inValue ;
  }

  public: inline void setter_setMStringArrayType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStringArrayType = inValue ;
  }

  public: inline void setter_setMLStringArrayType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLStringArrayType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_PredefinedTypes (const GGS_UnifiedTypeMapEntry & in_mLocationType,
                               const GGS_UnifiedTypeMapEntry & in_mBoolType,
                               const GGS_UnifiedTypeMapEntry & in_mCharType,
                               const GGS_UnifiedTypeMapEntry & in_mStringType,
                               const GGS_UnifiedTypeMapEntry & in_mUIntType,
                               const GGS_UnifiedTypeMapEntry & in_mSIntType,
                               const GGS_UnifiedTypeMapEntry & in_mUInt_36__34_Type,
                               const GGS_UnifiedTypeMapEntry & in_mSInt_36__34_Type,
                               const GGS_UnifiedTypeMapEntry & in_mDoubleType,
                               const GGS_UnifiedTypeMapEntry & in_mLBoolType,
                               const GGS_UnifiedTypeMapEntry & in_mLCharType,
                               const GGS_UnifiedTypeMapEntry & in_mLStringType,
                               const GGS_UnifiedTypeMapEntry & in_mLUIntType,
                               const GGS_UnifiedTypeMapEntry & in_mLSIntType,
                               const GGS_UnifiedTypeMapEntry & in_mLUInt_36__34_Type,
                               const GGS_UnifiedTypeMapEntry & in_mLSInt_36__34_Type,
                               const GGS_UnifiedTypeMapEntry & in_mLDoubleType,
                               const GGS_UnifiedTypeMapEntry & in_mLBigIntType,
                               const GGS_UnifiedTypeMapEntry & in_mBigIntType,
                               const GGS_UnifiedTypeMapEntry & in_mStringSetType,
                               const GGS_UnifiedTypeMapEntry & in_mStringArrayType,
                               const GGS_UnifiedTypeMapEntry & in_mLStringArrayType) ;

//--------------------------------- Copy constructor
  public: GGS_PredefinedTypes (const GGS_PredefinedTypes & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_PredefinedTypes & operator = (const GGS_PredefinedTypes & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PredefinedTypes init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand6,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand7,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand8,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand9,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand10,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand11,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand12,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand13,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand14,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand15,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand16,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand17,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand18,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand19,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand20,
                                                                                                                                   const class GGS_UnifiedTypeMapEntry & inOperand21,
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
// Phase 1: @FilewrapperMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_FilewrapperMap final {

  public: DownEnumerator_FilewrapperMap (const class GGS_FilewrapperMap & inMap) ;

  public: ~ DownEnumerator_FilewrapperMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mFilewrapperPath (LOCATION_ARGS) const ;

  public: class GGS__5B_LocatedString_5D_ current_mFilewrapperExtensionList (LOCATION_ARGS) const ;

  public: class GGS_WrapperFileMap current_mFilewrapperFileMap (LOCATION_ARGS) const ;

  public: class GGS_WrapperDirectoryMap current_mFilewrapperDirectoryMap (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;

  public: class GGS_FilewrapperMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_FilewrapperMap (const DownEnumerator_FilewrapperMap &) = delete ;
  private: DownEnumerator_FilewrapperMap & operator = (const DownEnumerator_FilewrapperMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_FilewrapperMap final {
  public: UpEnumerator_FilewrapperMap (const class GGS_FilewrapperMap & inMap)  ;

  public: ~ UpEnumerator_FilewrapperMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mFilewrapperPath (LOCATION_ARGS) const ;
  public: class GGS__5B_LocatedString_5D_ current_mFilewrapperExtensionList (LOCATION_ARGS) const ;
  public: class GGS_WrapperFileMap current_mFilewrapperFileMap (LOCATION_ARGS) const ;
  public: class GGS_WrapperDirectoryMap current_mFilewrapperDirectoryMap (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;
  public: class GGS_FilewrapperMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_FilewrapperMap (const UpEnumerator_FilewrapperMap &) = delete ;
  private: UpEnumerator_FilewrapperMap & operator = (const UpEnumerator_FilewrapperMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_FilewrapperMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_FilewrapperMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_FilewrapperMap (void) ;

//--- Destructor
  public: ~ GGS_FilewrapperMap (void) ;

//--- Handle copy
  public: GGS_FilewrapperMap (const GGS_FilewrapperMap & inSource) ;
  public: GGS_FilewrapperMap & operator = (const GGS_FilewrapperMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_FilewrapperMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FilewrapperMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS__5B_LocatedString_5D_ constinArgument2,
                                 class GGS_WrapperFileMap constinArgument3,
                                 class GGS_WrapperDirectoryMap constinArgument4,
                                 class GGS_Bool constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperDirectoryMapForKey (class GGS_WrapperDirectoryMap constinArgument0,
                                                         class GGS_String constinArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperExtensionListForKey (class GGS__5B_LocatedString_5D_ constinArgument0,
                                                          class GGS_String constinArgument1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMFilewrapperFileMapForKey (class GGS_WrapperFileMap constinArgument0,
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
                                 class GGS_WrapperFileMap & outArgument3,
                                 class GGS_WrapperDirectoryMap & outArgument4,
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
  public: class GGS_FilewrapperMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_FilewrapperMap ;
  friend class DownEnumerator_FilewrapperMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_FunctionMap final {

  public: DownEnumerator_FunctionMap (const class GGS_FunctionMap & inMap) ;

  public: ~ DownEnumerator_FunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS__5B_FunctionSignatureElement_5D_ current_mFunctionSignature (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_mResultType (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;

  public: class GGS_FunctionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_FunctionMap (const DownEnumerator_FunctionMap &) = delete ;
  private: DownEnumerator_FunctionMap & operator = (const DownEnumerator_FunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_FunctionMap final {
  public: UpEnumerator_FunctionMap (const class GGS_FunctionMap & inMap)  ;

  public: ~ UpEnumerator_FunctionMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS__5B_FunctionSignatureElement_5D_ current_mFunctionSignature (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_mResultType (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsInternal (LOCATION_ARGS) const ;
  public: class GGS_FunctionMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_FunctionMap (const UpEnumerator_FunctionMap &) = delete ;
  private: UpEnumerator_FunctionMap & operator = (const UpEnumerator_FunctionMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_FunctionMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_FunctionMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_FunctionMap (void) ;

//--- Destructor
  public: ~ GGS_FunctionMap (void) ;

//--- Handle copy
  public: GGS_FunctionMap (const GGS_FunctionMap & inSource) ;
  public: GGS_FunctionMap & operator = (const GGS_FunctionMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_FunctionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ constinArgument1,
                                 class GGS_UnifiedTypeMapEntry constinArgument2,
                                 class GGS_Bool constinArgument3,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMFunctionSignatureForKey (class GGS__5B_FunctionSignatureElement_5D_ constinArgument0,
                                                   class GGS_String constinArgument1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsInternalForKey (class GGS_Bool constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMResultTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                            class GGS_String constinArgument1,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS__5B_FunctionSignatureElement_5D_ & outArgument1,
                                 class GGS_UnifiedTypeMapEntry & outArgument2,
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
  public: class GGS_FunctionMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_FunctionMap ;
  friend class DownEnumerator_FunctionMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GlobalConstantMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_GlobalConstantMap final {

  public: DownEnumerator_GlobalConstantMap (const class GGS_GlobalConstantMap & inMap) ;

  public: ~ DownEnumerator_GlobalConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mIsPrivate (LOCATION_ARGS) const ;

  public: class GGS_GlobalConstantMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_GlobalConstantMap (const DownEnumerator_GlobalConstantMap &) = delete ;
  private: DownEnumerator_GlobalConstantMap & operator = (const DownEnumerator_GlobalConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_GlobalConstantMap final {
  public: UpEnumerator_GlobalConstantMap (const class GGS_GlobalConstantMap & inMap)  ;

  public: ~ UpEnumerator_GlobalConstantMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mIsPrivate (LOCATION_ARGS) const ;
  public: class GGS_GlobalConstantMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_GlobalConstantMap (const UpEnumerator_GlobalConstantMap &) = delete ;
  private: UpEnumerator_GlobalConstantMap & operator = (const UpEnumerator_GlobalConstantMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_GlobalConstantMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_GlobalConstantMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_GlobalConstantMap (void) ;

//--- Destructor
  public: ~ GGS_GlobalConstantMap (void) ;

//--- Handle copy
  public: GGS_GlobalConstantMap (const GGS_GlobalConstantMap & inSource) ;
  public: GGS_GlobalConstantMap & operator = (const GGS_GlobalConstantMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_GlobalConstantMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GlobalConstantMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insert (class GGS_LocatedString constinArgument0,
                              class GGS_UnifiedTypeMapEntry constinArgument1,
                              class GGS_Bool constinArgument2,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_setMIsPrivateForKey (class GGS_Bool constinArgument0,
                                           class GGS_String constinArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

  public: void setter_setMTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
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
  public: class GGS_GlobalConstantMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_GlobalConstantMap ;
  friend class DownEnumerator_GlobalConstantMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_GrammarMap final {

  public: DownEnumerator_GrammarMap (const class GGS_GrammarMap & inMap) ;

  public: ~ DownEnumerator_GrammarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_GrammarLabelMap current_mLabelMap (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasIndexing (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;

  public: class GGS_GrammarMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_GrammarMap (const DownEnumerator_GrammarMap &) = delete ;
  private: DownEnumerator_GrammarMap & operator = (const DownEnumerator_GrammarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_GrammarMap final {
  public: UpEnumerator_GrammarMap (const class GGS_GrammarMap & inMap)  ;

  public: ~ UpEnumerator_GrammarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_GrammarLabelMap current_mLabelMap (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasIndexing (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;
  public: class GGS_GrammarMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_GrammarMap (const UpEnumerator_GrammarMap &) = delete ;
  private: UpEnumerator_GrammarMap & operator = (const UpEnumerator_GrammarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_GrammarMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_GrammarMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_GrammarMap (void) ;

//--- Destructor
  public: ~ GGS_GrammarMap (void) ;

//--- Handle copy
  public: GGS_GrammarMap (const GGS_GrammarMap & inSource) ;
  public: GGS_GrammarMap & operator = (const GGS_GrammarMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_GrammarMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertGrammar (class GGS_LocatedString constinArgument0,
                                     class GGS_GrammarLabelMap constinArgument1,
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

  public: void setter_setMLabelMapForKey (class GGS_GrammarLabelMap constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_GrammarLabelMap & outArgument1,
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
  public: class GGS_GrammarMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_GrammarMap ;
  friend class DownEnumerator_GrammarMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexiqueComponentMapForSemanticAnalysis map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexiqueComponentMapForSemanticAnalysis final {

  public: DownEnumerator_LexiqueComponentMapForSemanticAnalysis (const class GGS_LexiqueComponentMapForSemanticAnalysis & inMap) ;

  public: ~ DownEnumerator_LexiqueComponentMapForSemanticAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_TerminalMap current_mTerminalMap (LOCATION_ARGS) const ;

  public: class GGS__5B_IndexingAST_5D_ current_mIndexingListAST (LOCATION_ARGS) const ;

  public: class GGS__5B_TerminalDeclarationAST_5D_ current_mTerminalListAST (LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalAttributeAST_5D_ current_mLexicalAttributeListAST (LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalListDeclarationAST_5D_ current_mLexicalListDeclarationListAST (LOCATION_ARGS) const ;

  public: class GGS_LexiqueComponentMapForSemanticAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexiqueComponentMapForSemanticAnalysis (const DownEnumerator_LexiqueComponentMapForSemanticAnalysis &) = delete ;
  private: DownEnumerator_LexiqueComponentMapForSemanticAnalysis & operator = (const DownEnumerator_LexiqueComponentMapForSemanticAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexiqueComponentMapForSemanticAnalysis final {
  public: UpEnumerator_LexiqueComponentMapForSemanticAnalysis (const class GGS_LexiqueComponentMapForSemanticAnalysis & inMap)  ;

  public: ~ UpEnumerator_LexiqueComponentMapForSemanticAnalysis (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_TerminalMap current_mTerminalMap (LOCATION_ARGS) const ;
  public: class GGS__5B_IndexingAST_5D_ current_mIndexingListAST (LOCATION_ARGS) const ;
  public: class GGS__5B_TerminalDeclarationAST_5D_ current_mTerminalListAST (LOCATION_ARGS) const ;
  public: class GGS__5B_LexicalAttributeAST_5D_ current_mLexicalAttributeListAST (LOCATION_ARGS) const ;
  public: class GGS__5B_LexicalListDeclarationAST_5D_ current_mLexicalListDeclarationListAST (LOCATION_ARGS) const ;
  public: class GGS_LexiqueComponentMapForSemanticAnalysis_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexiqueComponentMapForSemanticAnalysis (const UpEnumerator_LexiqueComponentMapForSemanticAnalysis &) = delete ;
  private: UpEnumerator_LexiqueComponentMapForSemanticAnalysis & operator = (const UpEnumerator_LexiqueComponentMapForSemanticAnalysis &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexiqueComponentMapForSemanticAnalysis final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexiqueComponentMapForSemanticAnalysis (void) ;

//--- Destructor
  public: ~ GGS_LexiqueComponentMapForSemanticAnalysis (void) ;

//--- Handle copy
  public: GGS_LexiqueComponentMapForSemanticAnalysis (const GGS_LexiqueComponentMapForSemanticAnalysis & inSource) ;
  public: GGS_LexiqueComponentMapForSemanticAnalysis & operator = (const GGS_LexiqueComponentMapForSemanticAnalysis & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexiqueComponentMapForSemanticAnalysis init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_TerminalMap constinArgument1,
                                 class GGS__5B_IndexingAST_5D_ constinArgument2,
                                 class GGS__5B_TerminalDeclarationAST_5D_ constinArgument3,
                                 class GGS__5B_LexicalAttributeAST_5D_ constinArgument4,
                                 class GGS__5B_LexicalListDeclarationAST_5D_ constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexingListASTForKey (class GGS__5B_IndexingAST_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalAttributeListASTForKey (class GGS__5B_LexicalAttributeAST_5D_ constinArgument0,
                                                         class GGS_String constinArgument1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

  public: void setter_setMLexicalListDeclarationListASTForKey (class GGS__5B_LexicalListDeclarationAST_5D_ constinArgument0,
                                                               class GGS_String constinArgument1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalListASTForKey (class GGS__5B_TerminalDeclarationAST_5D_ constinArgument0,
                                                 class GGS_String constinArgument1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMTerminalMapForKey (class GGS_TerminalMap constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_TerminalMap & outArgument1,
                                 class GGS__5B_IndexingAST_5D_ & outArgument2,
                                 class GGS__5B_TerminalDeclarationAST_5D_ & outArgument3,
                                 class GGS__5B_LexicalAttributeAST_5D_ & outArgument4,
                                 class GGS__5B_LexicalListDeclarationAST_5D_ & outArgument5,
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
  public: class GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexiqueComponentMapForSemanticAnalysis ;
  friend class DownEnumerator_LexiqueComponentMapForSemanticAnalysis ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxComponentMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_SyntaxComponentMap final {

  public: DownEnumerator_SyntaxComponentMap (const class GGS_SyntaxComponentMap & inMap) ;

  public: ~ DownEnumerator_SyntaxComponentMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mLexiqueName (LOCATION_ARGS) const ;

  public: class GGS__5B_NonterminalDeclarationAST_5D_ current_mNonterminalDeclarationList (LOCATION_ARGS) const ;

  public: class GGS__5B_SyntaxRuleAST_5D_ current_mRuleList (LOCATION_ARGS) const ;

  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;

  public: class GGS_SyntaxComponentMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_SyntaxComponentMap (const DownEnumerator_SyntaxComponentMap &) = delete ;
  private: DownEnumerator_SyntaxComponentMap & operator = (const DownEnumerator_SyntaxComponentMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_SyntaxComponentMap final {
  public: UpEnumerator_SyntaxComponentMap (const class GGS_SyntaxComponentMap & inMap)  ;

  public: ~ UpEnumerator_SyntaxComponentMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mLexiqueName (LOCATION_ARGS) const ;
  public: class GGS__5B_NonterminalDeclarationAST_5D_ current_mNonterminalDeclarationList (LOCATION_ARGS) const ;
  public: class GGS__5B_SyntaxRuleAST_5D_ current_mRuleList (LOCATION_ARGS) const ;
  public: class GGS_Bool current_mHasTranslateFeature (LOCATION_ARGS) const ;
  public: class GGS_SyntaxComponentMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_SyntaxComponentMap (const UpEnumerator_SyntaxComponentMap &) = delete ;
  private: UpEnumerator_SyntaxComponentMap & operator = (const UpEnumerator_SyntaxComponentMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_SyntaxComponentMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_SyntaxComponentMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_SyntaxComponentMap (void) ;

//--- Destructor
  public: ~ GGS_SyntaxComponentMap (void) ;

//--- Handle copy
  public: GGS_SyntaxComponentMap (const GGS_SyntaxComponentMap & inSource) ;
  public: GGS_SyntaxComponentMap & operator = (const GGS_SyntaxComponentMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_SyntaxComponentMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxComponentMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString constinArgument1,
                                 class GGS__5B_NonterminalDeclarationAST_5D_ constinArgument2,
                                 class GGS__5B_SyntaxRuleAST_5D_ constinArgument3,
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

  public: void setter_setMNonterminalDeclarationListForKey (class GGS__5B_NonterminalDeclarationAST_5D_ constinArgument0,
                                                            class GGS_String constinArgument1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

  public: void setter_setMRuleListForKey (class GGS__5B_SyntaxRuleAST_5D_ constinArgument0,
                                          class GGS_String constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_LocatedString & outArgument1,
                                 class GGS__5B_NonterminalDeclarationAST_5D_ & outArgument2,
                                 class GGS__5B_SyntaxRuleAST_5D_ & outArgument3,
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
  public: class GGS_SyntaxComponentMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_SyntaxComponentMap ;
  friend class DownEnumerator_SyntaxComponentMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ProjectBuildOption] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ProjectBuildOption_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ProjectBuildOption_5D_ (const class GGS__5B_ProjectBuildOption_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ProjectBuildOption_5D_ (const DownEnumerator__5B_ProjectBuildOption_5D_ &) = delete ;
  private: DownEnumerator__5B_ProjectBuildOption_5D_ & operator = (const DownEnumerator__5B_ProjectBuildOption_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProjectBuildOption current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProjectBuildOption> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ProjectBuildOption_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ProjectBuildOption_5D_ (const class GGS__5B_ProjectBuildOption_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ProjectBuildOption_5D_ (const UpEnumerator__5B_ProjectBuildOption_5D_ &) = delete ;
  private: UpEnumerator__5B_ProjectBuildOption_5D_ & operator = (const UpEnumerator__5B_ProjectBuildOption_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProjectBuildOption current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProjectBuildOption> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ProjectBuildOption_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ProjectBuildOption> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ProjectBuildOption_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ProjectBuildOption_5D_ (const GGS__5B_ProjectBuildOption_5D_ & inSource) ;
  public: GGS__5B_ProjectBuildOption_5D_ & operator = (const GGS__5B_ProjectBuildOption_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ProjectBuildOption_5D_ ;
 friend class DownEnumerator__5B_ProjectBuildOption_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ProjectBuildOption_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ProjectBuildOption_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ProjectBuildOption & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ProjectBuildOption_5D_ add_operation (const GGS__5B_ProjectBuildOption_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ProjectBuildOption constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ProjectBuildOption constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ProjectBuildOption & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ProjectBuildOption & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ProjectBuildOption & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ProjectBuildOption getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_ProjectBuildOption getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectBuildOption_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ProjectBuildOption readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ProjectBuildOption inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ProjectBuildSource] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ProjectBuildSource_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ProjectBuildSource_5D_ (const class GGS__5B_ProjectBuildSource_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ProjectBuildSource_5D_ (const DownEnumerator__5B_ProjectBuildSource_5D_ &) = delete ;
  private: DownEnumerator__5B_ProjectBuildSource_5D_ & operator = (const DownEnumerator__5B_ProjectBuildSource_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProjectBuildSource current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProjectBuildSource> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ProjectBuildSource_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ProjectBuildSource_5D_ (const class GGS__5B_ProjectBuildSource_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ProjectBuildSource_5D_ (const UpEnumerator__5B_ProjectBuildSource_5D_ &) = delete ;
  private: UpEnumerator__5B_ProjectBuildSource_5D_ & operator = (const UpEnumerator__5B_ProjectBuildSource_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ProjectBuildSource current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ProjectBuildSource> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ProjectBuildSource_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ProjectBuildSource> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ProjectBuildSource_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ProjectBuildSource_5D_ (const GGS__5B_ProjectBuildSource_5D_ & inSource) ;
  public: GGS__5B_ProjectBuildSource_5D_ & operator = (const GGS__5B_ProjectBuildSource_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ProjectBuildSource_5D_ ;
 friend class DownEnumerator__5B_ProjectBuildSource_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ProjectBuildSource_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ProjectBuildSource_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ProjectBuildSource & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ProjectBuildSource_5D_ add_operation (const GGS__5B_ProjectBuildSource_5D_ & inOperand,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ProjectBuildSource constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ProjectBuildSource constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ProjectBuildSource & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ProjectBuildSource & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ProjectBuildSource & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ProjectBuildSource getter_first (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS_ProjectBuildSource getter_last (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectBuildSource_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectBuildSource_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ProjectBuildSource_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                               const class GGS_U_33__32_ & constinOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ProjectBuildSource readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ProjectBuildSource inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalStyleMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_LexicalStyleMap final {

  public: DownEnumerator_LexicalStyleMap (const class GGS_LexicalStyleMap & inMap) ;

  public: ~ DownEnumerator_LexicalStyleMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_LocatedString current_mComment (LOCATION_ARGS) const ;

  public: class GGS_U_33__32_ current_mStyleIndex (LOCATION_ARGS) const ;

  public: class GGS_LexicalStyleMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalStyleMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_LexicalStyleMap (const DownEnumerator_LexicalStyleMap &) = delete ;
  private: DownEnumerator_LexicalStyleMap & operator = (const DownEnumerator_LexicalStyleMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_LexicalStyleMap final {
  public: UpEnumerator_LexicalStyleMap (const class GGS_LexicalStyleMap & inMap)  ;

  public: ~ UpEnumerator_LexicalStyleMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_LocatedString current_mComment (LOCATION_ARGS) const ;
  public: class GGS_U_33__32_ current_mStyleIndex (LOCATION_ARGS) const ;
  public: class GGS_LexicalStyleMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalStyleMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_LexicalStyleMap (const UpEnumerator_LexicalStyleMap &) = delete ;
  private: UpEnumerator_LexicalStyleMap & operator = (const UpEnumerator_LexicalStyleMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_LexicalStyleMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_LexicalStyleMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_LexicalStyleMap (void) ;

//--- Destructor
  public: ~ GGS_LexicalStyleMap (void) ;

//--- Handle copy
  public: GGS_LexicalStyleMap (const GGS_LexicalStyleMap & inSource) ;
  public: GGS_LexicalStyleMap & operator = (const GGS_LexicalStyleMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_LexicalStyleMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_LexicalStyleMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalStyleMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalStyleMap init (LOCATION_ARGS) ;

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
  public: class GGS_LexicalStyleMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_LexicalStyleMap ;
  friend class DownEnumerator_LexicalStyleMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: optionset @ProjectTargets
//--------------------------------------------------------------------------------------------------

class GGS_ProjectTargets final {
//--------------------------------- Properties
  private: uint64_t mFlags ;
  private: bool mIsValid ;

//--------------------------------- Accessors
  public: inline bool isValid (void) const { return mIsValid ; }
  public: inline void drop (void) { mIsValid = false ; }

//--------------------------------- Default constructor
  public: GGS_ProjectTargets (void) ;

//--------------------------------- Private constructor
  private: GGS_ProjectTargets (const uint64_t inFlags) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProjectTargets init (LOCATION_ARGS) ;

//--------------------------------- GALGAS class functions
  public: static class GGS_ProjectTargets class_func_codeblocksLinux_33__32_ (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_codeblocksLinux_36__34_ (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_codeblocksWindows (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_macSwiftApp (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_makefileARM_36__34_LinuxOnMac (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_makefileMacOS (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_makefileUnix (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_makefileWin_33__32_OnMac (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_makefileX_38__36_Linux_33__32_OnMac (LOCATION_ARGS) ;

  public: static class GGS_ProjectTargets class_func_makefileX_38__36_Linux_36__34_OnMac (LOCATION_ARGS) ;

//--------------------------------- &= operator
  public: void andAssignOperation (const GGS_ProjectTargets inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- |= operator
  public: void orAssignOperation (const GGS_ProjectTargets inOperand,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- ^= operator
  public: void xorAssignOperation (const GGS_ProjectTargets inOperand,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- -= operator
  public: void minusAssignOperation (const GGS_ProjectTargets inOperand,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- & operator
  public: GGS_ProjectTargets operator_and (const GGS_ProjectTargets & inOperand
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- | operator
  public: GGS_ProjectTargets operator_or (const GGS_ProjectTargets & inOperand
                                          COMMA_LOCATION_ARGS) const ;

//--------------------------------- ^ operator
  public: GGS_ProjectTargets operator_xor (const GGS_ProjectTargets & inOperand
                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- ~ operator
  public: GGS_ProjectTargets operator_tilde (LOCATION_ARGS) const ;

//--------------------------------- - operator
  public: GGS_ProjectTargets subtract_operation (const GGS_ProjectTargets & inOperand,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_Bool getter_contains (const class GGS_ProjectTargets & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ProjectSettings struct
//--------------------------------------------------------------------------------------------------

class GGS_ProjectSettings final {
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

  public: GGS_ProjectTargets mProperty_targets ;
  public: inline GGS_ProjectTargets readProperty_targets (void) const {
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

  public: GGS_LexicalStyleMap mProperty_lexicalStyleMap ;
  public: inline GGS_LexicalStyleMap readProperty_lexicalStyleMap (void) const {
    return mProperty_lexicalStyleMap ;
  }

  public: GGS__5B_ProjectBuildOption_5D_ mProperty_boolBuildOptionArray ;
  public: inline GGS__5B_ProjectBuildOption_5D_ readProperty_boolBuildOptionArray (void) const {
    return mProperty_boolBuildOptionArray ;
  }

  public: GGS__5B_ProjectBuildOption_5D_ mProperty_stringBuildOptionArray ;
  public: inline GGS__5B_ProjectBuildOption_5D_ readProperty_stringBuildOptionArray (void) const {
    return mProperty_stringBuildOptionArray ;
  }

  public: GGS__5B_ProjectBuildOption_5D_ mProperty_u_33__32_BuildOptionArray ;
  public: inline GGS__5B_ProjectBuildOption_5D_ readProperty_u_33__32_BuildOptionArray (void) const {
    return mProperty_u_33__32_BuildOptionArray ;
  }

  public: GGS__5B_ProjectBuildSource_5D_ mProperty_projectBuildSourceArray ;
  public: inline GGS__5B_ProjectBuildSource_5D_ readProperty_projectBuildSourceArray (void) const {
    return mProperty_projectBuildSourceArray ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ProjectSettings (void) ;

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

  public: inline void setter_setTargets (const GGS_ProjectTargets & inValue COMMA_UNUSED_LOCATION_ARGS) {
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

  public: inline void setter_setLexicalStyleMap (const GGS_LexicalStyleMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lexicalStyleMap = inValue ;
  }

  public: inline void setter_setBoolBuildOptionArray (const GGS__5B_ProjectBuildOption_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_boolBuildOptionArray = inValue ;
  }

  public: inline void setter_setStringBuildOptionArray (const GGS__5B_ProjectBuildOption_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_stringBuildOptionArray = inValue ;
  }

  public: inline void setter_setU_33__32_BuildOptionArray (const GGS__5B_ProjectBuildOption_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_u_33__32_BuildOptionArray = inValue ;
  }

  public: inline void setter_setProjectBuildSourceArray (const GGS__5B_ProjectBuildSource_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_projectBuildSourceArray = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ProjectSettings (const GGS_String & in_productName,
                               const GGS_U_33__32_ & in_majorVersion,
                               const GGS_U_33__32_ & in_minorVersion,
                               const GGS_U_33__32_ & in_revision,
                               const GGS_ProjectTargets & in_targets,
                               const GGS_LocatedString & in_libpmCustomPath,
                               const GGS_LocatedString & in_macAppBundleBaseName,
                               const GGS_LocatedString & in_macAppCodeSign,
                               const GGS_LexicalStyleMap & in_lexicalStyleMap,
                               const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                               const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                               const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                               const GGS__5B_ProjectBuildSource_5D_ & in_projectBuildSourceArray) ;

//--------------------------------- Copy constructor
  public: GGS_ProjectSettings (const GGS_ProjectSettings & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ProjectSettings & operator = (const GGS_ProjectSettings & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProjectSettings init_21_productName_21_majorVersion_21_minorVersion_21_revision_21_targets_21_libpmCustomPath_21_macAppBundleBaseName_21_macAppCodeSign_21_lexicalStyleMap_21_boolBuildOptionArray_21_stringBuildOptionArray_21_u_33__32_BuildOptionArray_21_projectBuildSourceArray (const class GGS_String & inOperand0,
                                                                                                                                                                                                                                                                                                           const class GGS_U_33__32_ & inOperand1,
                                                                                                                                                                                                                                                                                                           const class GGS_U_33__32_ & inOperand2,
                                                                                                                                                                                                                                                                                                           const class GGS_U_33__32_ & inOperand3,
                                                                                                                                                                                                                                                                                                           const class GGS_ProjectTargets & inOperand4,
                                                                                                                                                                                                                                                                                                           const class GGS_LocatedString & inOperand5,
                                                                                                                                                                                                                                                                                                           const class GGS_LocatedString & inOperand6,
                                                                                                                                                                                                                                                                                                           const class GGS_LocatedString & inOperand7,
                                                                                                                                                                                                                                                                                                           const class GGS_LexicalStyleMap & inOperand8,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_ProjectBuildOption_5D_ & inOperand9,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_ProjectBuildOption_5D_ & inOperand10,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_ProjectBuildOption_5D_ & inOperand11,
                                                                                                                                                                                                                                                                                                           const class GGS__5B_ProjectBuildSource_5D_ & inOperand12,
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
// Phase 1: @InternalRoutineMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_InternalRoutineMap final {

  public: DownEnumerator_InternalRoutineMap (const class GGS_InternalRoutineMap & inMap) ;

  public: ~ DownEnumerator_InternalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_RoutineArgumentMap current_mArgumentMap (LOCATION_ARGS) const ;

  public: class GGS_InternalRoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_InternalRoutineMap (const DownEnumerator_InternalRoutineMap &) = delete ;
  private: DownEnumerator_InternalRoutineMap & operator = (const DownEnumerator_InternalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_InternalRoutineMap final {
  public: UpEnumerator_InternalRoutineMap (const class GGS_InternalRoutineMap & inMap)  ;

  public: ~ UpEnumerator_InternalRoutineMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_RoutineArgumentMap current_mArgumentMap (LOCATION_ARGS) const ;
  public: class GGS_InternalRoutineMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_InternalRoutineMap (const UpEnumerator_InternalRoutineMap &) = delete ;
  private: UpEnumerator_InternalRoutineMap & operator = (const UpEnumerator_InternalRoutineMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_InternalRoutineMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_InternalRoutineMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_InternalRoutineMap (void) ;

//--- Destructor
  public: ~ GGS_InternalRoutineMap (void) ;

//--- Handle copy
  public: GGS_InternalRoutineMap (const GGS_InternalRoutineMap & inSource) ;
  public: GGS_InternalRoutineMap & operator = (const GGS_InternalRoutineMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_InternalRoutineMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_InternalRoutineMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InternalRoutineMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_RoutineArgumentMap constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_insertOrReplace (class GGS_LocatedString constinArgument0,
                                       class GGS_RoutineArgumentMap constinArgument1
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMArgumentMapForKey (class GGS_RoutineArgumentMap constinArgument0,
                                             class GGS_String constinArgument1,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_RoutineArgumentMap & outArgument1,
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
  public: class GGS_InternalRoutineMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_InternalRoutineMap ;
  friend class DownEnumerator_InternalRoutineMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @RoutineMap struct
//--------------------------------------------------------------------------------------------------

class GGS_RoutineMap final {
//--------------------------------- Properties
  public: GGS_InternalRoutineMap mProperty_mInternalRoutineMap ;
  public: inline GGS_InternalRoutineMap readProperty_mInternalRoutineMap (void) const {
    return mProperty_mInternalRoutineMap ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_RoutineMap (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInternalRoutineMap (const GGS_InternalRoutineMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInternalRoutineMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_RoutineMap (const GGS_InternalRoutineMap & in_mInternalRoutineMap) ;

//--------------------------------- Copy constructor
  public: GGS_RoutineMap (const GGS_RoutineMap & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_RoutineMap & operator = (const GGS_RoutineMap & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutineMap init (Compiler * inCompiler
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
// Phase 1: @SemanticContext struct
//--------------------------------------------------------------------------------------------------

class GGS_SemanticContext final {
//--------------------------------- Properties
  public: GGS_RoutineMap mProperty_mRoutineMap ;
  public: inline GGS_RoutineMap readProperty_mRoutineMap (void) const {
    return mProperty_mRoutineMap ;
  }

  public: GGS_FunctionMap mProperty_mFunctionMap ;
  public: inline GGS_FunctionMap readProperty_mFunctionMap (void) const {
    return mProperty_mFunctionMap ;
  }

  public: GGS_GlobalConstantMap mProperty_mGlobalConstantMap ;
  public: inline GGS_GlobalConstantMap readProperty_mGlobalConstantMap (void) const {
    return mProperty_mGlobalConstantMap ;
  }

  public: GGS_FilewrapperMap mProperty_mFilewrapperMap ;
  public: inline GGS_FilewrapperMap readProperty_mFilewrapperMap (void) const {
    return mProperty_mFilewrapperMap ;
  }

  public: GGS_GrammarMap mProperty_mGrammarMap ;
  public: inline GGS_GrammarMap readProperty_mGrammarMap (void) const {
    return mProperty_mGrammarMap ;
  }

  public: GGS_LexiqueComponentMapForSemanticAnalysis mProperty_mLexiqueComponentMapForSemanticAnalysis ;
  public: inline GGS_LexiqueComponentMapForSemanticAnalysis readProperty_mLexiqueComponentMapForSemanticAnalysis (void) const {
    return mProperty_mLexiqueComponentMapForSemanticAnalysis ;
  }

  public: GGS_SyntaxComponentMap mProperty_mSyntaxComponentMapForSemanticAnalysis ;
  public: inline GGS_SyntaxComponentMap readProperty_mSyntaxComponentMapForSemanticAnalysis (void) const {
    return mProperty_mSyntaxComponentMapForSemanticAnalysis ;
  }

  public: GGS_ProjectSettings mProperty_projectSettings ;
  public: inline GGS_ProjectSettings readProperty_projectSettings (void) const {
    return mProperty_projectSettings ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SemanticContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMRoutineMap (const GGS_RoutineMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mRoutineMap = inValue ;
  }

  public: inline void setter_setMFunctionMap (const GGS_FunctionMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFunctionMap = inValue ;
  }

  public: inline void setter_setMGlobalConstantMap (const GGS_GlobalConstantMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGlobalConstantMap = inValue ;
  }

  public: inline void setter_setMFilewrapperMap (const GGS_FilewrapperMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mFilewrapperMap = inValue ;
  }

  public: inline void setter_setMGrammarMap (const GGS_GrammarMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mGrammarMap = inValue ;
  }

  public: inline void setter_setMLexiqueComponentMapForSemanticAnalysis (const GGS_LexiqueComponentMapForSemanticAnalysis & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLexiqueComponentMapForSemanticAnalysis = inValue ;
  }

  public: inline void setter_setMSyntaxComponentMapForSemanticAnalysis (const GGS_SyntaxComponentMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSyntaxComponentMapForSemanticAnalysis = inValue ;
  }

  public: inline void setter_setProjectSettings (const GGS_ProjectSettings & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_projectSettings = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SemanticContext (const GGS_RoutineMap & in_mRoutineMap,
                               const GGS_FunctionMap & in_mFunctionMap,
                               const GGS_GlobalConstantMap & in_mGlobalConstantMap,
                               const GGS_FilewrapperMap & in_mFilewrapperMap,
                               const GGS_GrammarMap & in_mGrammarMap,
                               const GGS_LexiqueComponentMapForSemanticAnalysis & in_mLexiqueComponentMapForSemanticAnalysis,
                               const GGS_SyntaxComponentMap & in_mSyntaxComponentMapForSemanticAnalysis,
                               const GGS_ProjectSettings & in_projectSettings) ;

//--------------------------------- Copy constructor
  public: GGS_SemanticContext (const GGS_SemanticContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SemanticContext & operator = (const GGS_SemanticContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticContext init_21_ (const class GGS_ProjectSettings & inOperand0,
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
// Phase 1: @AnalysisContext struct
//--------------------------------------------------------------------------------------------------

class GGS_AnalysisContext final {
//--------------------------------- Properties
  public: GGS_SemanticContext mProperty_semanticContext ;
  public: inline GGS_SemanticContext readProperty_semanticContext (void) const {
    return mProperty_semanticContext ;
  }

  public: GGS_PredefinedTypes mProperty_predefinedTypes ;
  public: inline GGS_PredefinedTypes readProperty_predefinedTypes (void) const {
    return mProperty_predefinedTypes ;
  }

  public: GGS_String mProperty_selfObjectCppName ;
  public: inline GGS_String readProperty_selfObjectCppName (void) const {
    return mProperty_selfObjectCppName ;
  }

  public: GGS_SelfAvailability mProperty_selfAvailability ;
  public: inline GGS_SelfAvailability readProperty_selfAvailability (void) const {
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
  public: GGS_AnalysisContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setSemanticContext (const GGS_SemanticContext & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_semanticContext = inValue ;
  }

  public: inline void setter_setPredefinedTypes (const GGS_PredefinedTypes & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_predefinedTypes = inValue ;
  }

  public: inline void setter_setSelfObjectCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfObjectCppName = inValue ;
  }

  public: inline void setter_setSelfAvailability (const GGS_SelfAvailability & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfAvailability = inValue ;
  }

  public: inline void setter_setSelfObjectCppPrefixForAccessingProperty (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_selfObjectCppPrefixForAccessingProperty = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AnalysisContext (const GGS_SemanticContext & in_semanticContext,
                               const GGS_PredefinedTypes & in_predefinedTypes,
                               const GGS_String & in_selfObjectCppName,
                               const GGS_SelfAvailability & in_selfAvailability,
                               const GGS_String & in_selfObjectCppPrefixForAccessingProperty) ;

//--------------------------------- Copy constructor
  public: GGS_AnalysisContext (const GGS_AnalysisContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AnalysisContext & operator = (const GGS_AnalysisContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AnalysisContext init_21__21__21_selfObjectCppName_21_selfAvailability_21_selfObjectCppPrefixForAccessingProperty (const class GGS_SemanticContext & inOperand0,
                                                                                                                                       const class GGS_PredefinedTypes & inOperand1,
                                                                                                                                       const class GGS_String & inOperand2,
                                                                                                                                       const class GGS_SelfAvailability & inOperand3,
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
// Phase 1: [OverrideKind] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_OverrideKind_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_OverrideKind_5D_ (const class GGS__5B_OverrideKind_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_OverrideKind_5D_ (const DownEnumerator__5B_OverrideKind_5D_ &) = delete ;
  private: DownEnumerator__5B_OverrideKind_5D_ & operator = (const DownEnumerator__5B_OverrideKind_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_OverrideKind current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_OverrideKind> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_OverrideKind_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_OverrideKind_5D_ (const class GGS__5B_OverrideKind_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_OverrideKind_5D_ (const UpEnumerator__5B_OverrideKind_5D_ &) = delete ;
  private: UpEnumerator__5B_OverrideKind_5D_ & operator = (const UpEnumerator__5B_OverrideKind_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_OverrideKind current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_OverrideKind> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_OverrideKind_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_OverrideKind> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_OverrideKind_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_OverrideKind_5D_ (const GGS__5B_OverrideKind_5D_ & inSource) ;
  public: GGS__5B_OverrideKind_5D_ & operator = (const GGS__5B_OverrideKind_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_OverrideKind_5D_ ;
 friend class DownEnumerator__5B_OverrideKind_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_OverrideKind_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_OverrideKind_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_OverrideKind & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_OverrideKind_5D_ add_operation (const GGS__5B_OverrideKind_5D_ & inOperand,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_OverrideKind constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_OverrideKind constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_OverrideKind & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_OverrideKind & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_OverrideKind & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_OverrideKind getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS_OverrideKind getter_last (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_OverrideKind_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_OverrideKind_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_OverrideKind_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                         const class GGS_U_33__32_ & constinOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_OverrideKind readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_OverrideKind inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ScopeLocalVarMap] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ScopeLocalVarMap_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ScopeLocalVarMap_5D_ (const class GGS__5B_ScopeLocalVarMap_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ScopeLocalVarMap_5D_ (const DownEnumerator__5B_ScopeLocalVarMap_5D_ &) = delete ;
  private: DownEnumerator__5B_ScopeLocalVarMap_5D_ & operator = (const DownEnumerator__5B_ScopeLocalVarMap_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ScopeLocalVarMap current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ScopeLocalVarMap> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ScopeLocalVarMap_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ScopeLocalVarMap_5D_ (const class GGS__5B_ScopeLocalVarMap_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ScopeLocalVarMap_5D_ (const UpEnumerator__5B_ScopeLocalVarMap_5D_ &) = delete ;
  private: UpEnumerator__5B_ScopeLocalVarMap_5D_ & operator = (const UpEnumerator__5B_ScopeLocalVarMap_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ScopeLocalVarMap current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ScopeLocalVarMap> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ScopeLocalVarMap_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ScopeLocalVarMap> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ScopeLocalVarMap_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ScopeLocalVarMap_5D_ (const GGS__5B_ScopeLocalVarMap_5D_ & inSource) ;
  public: GGS__5B_ScopeLocalVarMap_5D_ & operator = (const GGS__5B_ScopeLocalVarMap_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ScopeLocalVarMap_5D_ ;
 friend class DownEnumerator__5B_ScopeLocalVarMap_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ScopeLocalVarMap_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ScopeLocalVarMap_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ScopeLocalVarMap & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ScopeLocalVarMap_5D_ add_operation (const GGS__5B_ScopeLocalVarMap_5D_ & inOperand,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ScopeLocalVarMap constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ScopeLocalVarMap constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ScopeLocalVarMap & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ScopeLocalVarMap & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ScopeLocalVarMap & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ScopeLocalVarMap getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_ScopeLocalVarMap getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ScopeLocalVarMap_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ScopeLocalVarMap_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ScopeLocalVarMap_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                             const class GGS_U_33__32_ & constinOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ScopeLocalVarMap readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ScopeLocalVarMap inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ScopeLocalVarMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_ScopeLocalVarMap final {

  public: DownEnumerator_ScopeLocalVarMap (const class GGS_ScopeLocalVarMap & inMap) ;

  public: ~ DownEnumerator_ScopeLocalVarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;

  public: class GGS_UnifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;

  public: class GGS_String current_mCppName (LOCATION_ARGS) const ;

  public: class GGS_String current_mNameForCheckingFormalParameterUsing (LOCATION_ARGS) const ;

  public: class GGS_LocalVariableAttributes current_mAttributes (LOCATION_ARGS) const ;

  public: class GGS_LocalVarValuation current_mState (LOCATION_ARGS) const ;

  public: class GGS_ScopeLocalVarMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_ScopeLocalVarMap (const DownEnumerator_ScopeLocalVarMap &) = delete ;
  private: DownEnumerator_ScopeLocalVarMap & operator = (const DownEnumerator_ScopeLocalVarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_ScopeLocalVarMap final {
  public: UpEnumerator_ScopeLocalVarMap (const class GGS_ScopeLocalVarMap & inMap)  ;

  public: ~ UpEnumerator_ScopeLocalVarMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_LocatedString current_lkey (LOCATION_ARGS) const ;
  public: class GGS_UnifiedTypeMapEntry current_mType (LOCATION_ARGS) const ;
  public: class GGS_String current_mCppName (LOCATION_ARGS) const ;
  public: class GGS_String current_mNameForCheckingFormalParameterUsing (LOCATION_ARGS) const ;
  public: class GGS_LocalVariableAttributes current_mAttributes (LOCATION_ARGS) const ;
  public: class GGS_LocalVarValuation current_mState (LOCATION_ARGS) const ;
  public: class GGS_ScopeLocalVarMap_5F_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_ScopeLocalVarMap (const UpEnumerator_ScopeLocalVarMap &) = delete ;
  private: UpEnumerator_ScopeLocalVarMap & operator = (const UpEnumerator_ScopeLocalVarMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_ScopeLocalVarMap final {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_ScopeLocalVarMap_5F_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_ScopeLocalVarMap (void) ;

//--- Destructor
  public: ~ GGS_ScopeLocalVarMap (void) ;

//--- Handle copy
  public: GGS_ScopeLocalVarMap (const GGS_ScopeLocalVarMap & inSource) ;
  public: GGS_ScopeLocalVarMap & operator = (const GGS_ScopeLocalVarMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const ;

//--- Drop
  public: void drop (void) ;



//--- performInsert
  protected: void performInsert (const class GGS_ScopeLocalVarMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_ScopeLocalVarMap_5F_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ScopeLocalVarMap init (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_LocatedString constinArgument0,
                                 class GGS_UnifiedTypeMapEntry constinArgument1,
                                 class GGS_String constinArgument2,
                                 class GGS_String constinArgument3,
                                 class GGS_LocalVariableAttributes constinArgument4,
                                 class GGS_LocalVarValuation constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_LocatedString constinArgument0,
                                 class GGS_UnifiedTypeMapEntry & outArgument1,
                                 class GGS_String & outArgument2,
                                 class GGS_String & outArgument3,
                                 class GGS_LocalVariableAttributes & outArgument4,
                                 class GGS_LocalVarValuation & outArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMAttributesForKey (class GGS_LocalVariableAttributes constinArgument0,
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

  public: void setter_setMStateForKey (class GGS_LocalVarValuation constinArgument0,
                                       class GGS_String constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMTypeForKey (class GGS_UnifiedTypeMapEntry constinArgument0,
                                      class GGS_String constinArgument1,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_LocatedString constinArgument0,
                                 class GGS_UnifiedTypeMapEntry & outArgument1,
                                 class GGS_String & outArgument2,
                                 class GGS_String & outArgument3,
                                 class GGS_LocalVariableAttributes & outArgument4,
                                 class GGS_LocalVarValuation & outArgument5,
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
  public: class GGS_ScopeLocalVarMap_5F_element_3F_ readSubscript__3F_ (const class GGS_String & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
//--------------------------------- Friend
  friend class UpEnumerator_ScopeLocalVarMap ;
  friend class DownEnumerator_ScopeLocalVarMap ;

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @CurrentVarManager struct
//--------------------------------------------------------------------------------------------------

class GGS_CurrentVarManager final {
//--------------------------------- Properties
  public: GGS_ScopeLocalVarMap mProperty_mLocalVarMap ;
  public: inline GGS_ScopeLocalVarMap readProperty_mLocalVarMap (void) const {
    return mProperty_mLocalVarMap ;
  }

  public: GGS__5B_ScopeLocalVarMap_5D_ mProperty_mSubMaps ;
  public: inline GGS__5B_ScopeLocalVarMap_5D_ readProperty_mSubMaps (void) const {
    return mProperty_mSubMaps ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CurrentVarManager (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMLocalVarMap (const GGS_ScopeLocalVarMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mLocalVarMap = inValue ;
  }

  public: inline void setter_setMSubMaps (const GGS__5B_ScopeLocalVarMap_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSubMaps = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CurrentVarManager (const GGS_ScopeLocalVarMap & in_mLocalVarMap,
                                 const GGS__5B_ScopeLocalVarMap_5D_ & in_mSubMaps) ;

//--------------------------------- Copy constructor
  public: GGS_CurrentVarManager (const GGS_CurrentVarManager & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CurrentVarManager & operator = (const GGS_CurrentVarManager & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CurrentVarManager init (Compiler * inCompiler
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
// Phase 1: @LocalVarManager struct
//--------------------------------------------------------------------------------------------------

class GGS_LocalVarManager final {
//--------------------------------- Properties
  public: GGS_CurrentVarManager mProperty_mCurrentManager ;
  public: inline GGS_CurrentVarManager readProperty_mCurrentManager (void) const {
    return mProperty_mCurrentManager ;
  }

  public: GGS__5B_OverrideKind_5D_ mProperty_mOverridenManagers ;
  public: inline GGS__5B_OverrideKind_5D_ readProperty_mOverridenManagers (void) const {
    return mProperty_mOverridenManagers ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_LocalVarManager (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMCurrentManager (const GGS_CurrentVarManager & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mCurrentManager = inValue ;
  }

  public: inline void setter_setMOverridenManagers (const GGS__5B_OverrideKind_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mOverridenManagers = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_LocalVarManager (const GGS_CurrentVarManager & in_mCurrentManager,
                               const GGS__5B_OverrideKind_5D_ & in_mOverridenManagers) ;

//--------------------------------- Copy constructor
  public: GGS_LocalVarManager (const GGS_LocalVarManager & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocalVarManager & operator = (const GGS_LocalVarManager & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVarManager init_21_ (const class GGS_GlobalConstantMap & inOperand0,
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
//   Abstract extension proc @AbstractGrammarInstructionSyntaxDirectedTranslationResult.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeGrammarInstructionSDT (class cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                                       const class GGS_AnalysisContext constin_inAnalysisContext,
                                                       class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                       const class GGS_Bool constin_inHasTranslateFeature,
                                                       const class GGS_String constin_inSyntaxDirectedTranslationResultVarName,
                                                       class GGS__5B_String_5D_ & io_ioAssignementList,
                                                       class GGS_LocalVarManager & io_ioVariableMap,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionSyntaxDirectedTranslationResultNone reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionSyntaxDirectedTranslationResultNone : public GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultNone (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultNone (const class cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionSyntaxDirectedTranslationResultNone init (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultNone & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionSyntaxDirectedTranslationResultNone class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone : public cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void GrammarInstructionSyntaxDirectedTranslationResultNone_init (Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc generateCode
  public: virtual void method_generateCode (const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           const class GGS_String arg_inAccessMethodName,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties



//--- Constructor
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionSyntaxDirectedTranslationResultNone" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionSyntaxDirectedTranslationDropResult reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionSyntaxDirectedTranslationDropResult : public GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionSyntaxDirectedTranslationDropResult (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionSyntaxDirectedTranslationDropResult (const class cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionSyntaxDirectedTranslationDropResult init_21_ (const class GGS_Location & inOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationDropResult & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionSyntaxDirectedTranslationDropResult class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult : public cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void GrammarInstructionSyntaxDirectedTranslationDropResult_init_21_ (const class GGS_Location & inOperand0,
                                                                               Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_LocalVarManager & arg_ioVariableMap,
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
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult (const GGS_Location & in_mLocation,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionSyntaxDirectedTranslationDropResult" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionSyntaxDirectedTranslationResultInVar reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar : public GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar (const class cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar init_21_ (const class GGS_LocatedString & inOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionSyntaxDirectedTranslationResultInVar class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar : public cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void GrammarInstructionSyntaxDirectedTranslationResultInVar_init_21_ (const class GGS_LocatedString & inOperand0,
                                                                                Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_LocalVarManager & arg_ioVariableMap,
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
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar (const GGS_LocatedString & in_mActualParameterName,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionSyntaxDirectedTranslationResultInVar" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar : public GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (const class cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar : public cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                            Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_LocalVarManager & arg_ioVariableMap,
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
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                               const GGS_LocatedString & in_mActualParameterName,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst : public GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (const class cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mActualParameterTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mActualParameterName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                    const class GGS_LocatedString & inOperand1,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst : public cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult {

//--------------------------------- Initializers
  public: void GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                              const class GGS_LocatedString & inOperand1,
                                                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeGrammarInstructionSDT
  public: virtual void method_analyzeGrammarInstructionSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           const class GGS_String arg_inSyntaxDirectedTranslationResultVarName,
           class GGS__5B_String_5D_ & arg_ioAssignementList,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc analyzeSDT
  public: virtual void method_analyzeSDT (const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg__ioTypeMap,
           const class GGS_Bool arg_inHasTranslateFeature,
           class GGS_LocalVarManager & arg_ioVariableMap,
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
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                                 const GGS_LocatedString & in_mActualParameterName,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionWithSourceFileForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionWithSourceFileForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionWithSourceFileForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionWithSourceFileForGeneration (const class cPtr_GrammarInstructionWithSourceFileForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mGrammarName (void) const ;

  public: class GGS_String readProperty_mLabelName (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSourceFileExpression (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mGrammarHasTranslateFeature (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mAssignementList (void) const ;

  public: class GGS_String readProperty_mSyntaxDirectedTranslationResultVarName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionWithSourceFileForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                         const class GGS_String & inOperand1,
                                                                                                         const class GGS_String & inOperand2,
                                                                                                         const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                         const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand4,
                                                                                                         const class GGS_Bool & inOperand5,
                                                                                                         const class GGS__5B_String_5D_ & inOperand6,
                                                                                                         const class GGS_String & inOperand7,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionWithSourceFileForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionWithSourceFileForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionWithSourceFileForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void GrammarInstructionWithSourceFileForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_String & inOperand1,
                                                                                                   const class GGS_String & inOperand2,
                                                                                                   const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                   const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand4,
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
  public: GGS_SemanticExpressionForGeneration mProperty_mSourceFileExpression ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mGrammarHasTranslateFeature ;
  public: GGS__5B_String_5D_ mProperty_mAssignementList ;
  public: GGS_String mProperty_mSyntaxDirectedTranslationResultVarName ;


//--- Default constructor
  public: cPtr_GrammarInstructionWithSourceFileForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInstructionWithSourceFileForGeneration (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_String & in_mGrammarName,
                                                              const GGS_String & in_mLabelName,
                                                              const GGS_SemanticExpressionForGeneration & in_mSourceFileExpression,
                                                              const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                              const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                              const GGS__5B_String_5D_ & in_mAssignementList,
                                                              const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionWithSourceFileForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInstructionWithSourceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInstructionWithSourceExpressionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_GrammarInstructionWithSourceExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInstructionWithSourceExpressionForGeneration (const class cPtr_GrammarInstructionWithSourceExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mGrammarName (void) const ;

  public: class GGS_String readProperty_mLabelName (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSourceStringExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mNameStringExpression (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mGrammarHasTranslateFeature (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mAssignementList (void) const ;

  public: class GGS_String readProperty_mSyntaxDirectedTranslationResultVarName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInstructionWithSourceExpressionForGeneration init_21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                                   const class GGS_String & inOperand1,
                                                                                                                   const class GGS_String & inOperand2,
                                                                                                                   const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                                   const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                                                                   const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand5,
                                                                                                                   const class GGS_Bool & inOperand6,
                                                                                                                   const class GGS__5B_String_5D_ & inOperand7,
                                                                                                                   const class GGS_String & inOperand8,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInstructionWithSourceExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInstructionWithSourceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInstructionWithSourceExpressionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void GrammarInstructionWithSourceExpressionForGeneration_init_21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                             const class GGS_String & inOperand1,
                                                                                                             const class GGS_String & inOperand2,
                                                                                                             const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                             const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                                                             const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand5,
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
  public: GGS_SemanticExpressionForGeneration mProperty_mSourceStringExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mNameStringExpression ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mGrammarHasTranslateFeature ;
  public: GGS__5B_String_5D_ mProperty_mAssignementList ;
  public: GGS_String mProperty_mSyntaxDirectedTranslationResultVarName ;


//--- Default constructor
  public: cPtr_GrammarInstructionWithSourceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInstructionWithSourceExpressionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_String & in_mGrammarName,
                                                                    const GGS_String & in_mLabelName,
                                                                    const GGS_SemanticExpressionForGeneration & in_mSourceStringExpression,
                                                                    const GGS_SemanticExpressionForGeneration & in_mNameStringExpression,
                                                                    const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                    const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                    const GGS__5B_String_5D_ & in_mAssignementList,
                                                                    const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInstructionWithSourceExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @MethodKind (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_MethodKind final {
//--------------------------------- Default constructor
  public: GGS_MethodKind (void) ;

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
  public: static class GGS_MethodKind class_func_definedAsExtension (LOCATION_ARGS) ;

  public: static class GGS_MethodKind class_func_definedAsMember (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MethodKind & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SemanticInstructionAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SemanticInstructionAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SemanticInstructionAST_5D_ (const class GGS__5B_SemanticInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SemanticInstructionAST_5D_ (const DownEnumerator__5B_SemanticInstructionAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SemanticInstructionAST_5D_ & operator = (const DownEnumerator__5B_SemanticInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SemanticInstructionAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SemanticInstructionAST_5D_ (const class GGS__5B_SemanticInstructionAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SemanticInstructionAST_5D_ (const UpEnumerator__5B_SemanticInstructionAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SemanticInstructionAST_5D_ & operator = (const UpEnumerator__5B_SemanticInstructionAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticInstructionAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticInstructionAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SemanticInstructionAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SemanticInstructionAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SemanticInstructionAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SemanticInstructionAST_5D_ (const GGS__5B_SemanticInstructionAST_5D_ & inSource) ;
  public: GGS__5B_SemanticInstructionAST_5D_ & operator = (const GGS__5B_SemanticInstructionAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SemanticInstructionAST_5D_ ;
 friend class DownEnumerator__5B_SemanticInstructionAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SemanticInstructionAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SemanticInstructionAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SemanticInstructionAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SemanticInstructionAST_5D_ add_operation (const GGS__5B_SemanticInstructionAST_5D_ & inOperand,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SemanticInstructionAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SemanticInstructionAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SemanticInstructionAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SemanticInstructionAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SemanticInstructionAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SemanticInstructionAST getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS_SemanticInstructionAST getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                   const class GGS_U_33__32_ & constinOperand1,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SemanticInstructionAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SemanticInstructionAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SemanticInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SemanticInstructionAST : public GGS_SyntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SemanticInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SemanticInstructionAST (const class cPtr_SemanticInstructionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SemanticInstructionAST init_21_ (const class GGS_Location & inOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SemanticInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SemanticInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SemanticInstructionAST : public cPtr_SyntaxInstructionAST {

//--------------------------------- Initializers
  public: void SemanticInstructionAST_init_21_ (const class GGS_Location & inOperand0,
                                                Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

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

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) = 0 ;

//--- Extension proc transformInstructionForGrammarAnalysis
  public: virtual void method_transformInstructionForGrammarAnalysis (class GGS_TerminalSymbolsMapForGrammarAnalysis & arg_ioActuallyUsedTerminalSymbolMap,
           const class GGS_NonTerminalSymbolMapForGrammarAnalysis arg_inNonTerminalSymbolMap,
           class GGS_U_33__32_ & arg_ioAddedNonTerminalIndex,
           class GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & arg_ioSyntaxInstructionList,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_SemanticInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SemanticInstructionAST (const GGS_Location & in_mInstructionLocation,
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
  public: class GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ getOptional_regularExpression (void) const ;
  public: void getAssociatedValuesFor_regularExpression (class GGS_SemanticExpressionAST & out_exp,
                                                         class GGS_Location & out_endOfExp) const ;

  public: class GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ getOptional_letVarExpClassCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpClassCast (class GGS_LocatedString & out_varName,
                                                          class GGS_Bool & out_isConstant,
                                                          class GGS_SemanticExpressionAST & out_exp,
                                                          class GGS_Location & out_endOfExp,
                                                          class GGS_LocatedString & out_typeName) const ;

  public: class GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ getOptional_letVarExpEnumCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpEnumCast (class GGS_LocatedString & out_varName,
                                                         class GGS_Bool & out_isConstant,
                                                         class GGS_SemanticExpressionAST & out_expression,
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
                                                                                          const class GGS_SemanticExpressionAST & inOperand2,
                                                                                          const class GGS_Location & inOperand3,
                                                                                          const class GGS_LocatedString & inOperand4
                                                                                          COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElement class_func_letVarExpEnumCast (const class GGS_LocatedString & inOperand0,
                                                                                         const class GGS_Bool & inOperand1,
                                                                                         const class GGS_SemanticExpressionAST & inOperand2,
                                                                                         const class GGS_Location & inOperand3,
                                                                                         const class GGS_LocatedString & inOperand4
                                                                                         COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElement class_func_regularExpression (const class GGS_SemanticExpressionAST & inOperand0,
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
// Phase 1: @CommaSeparatedExpressionElement_letVarExpClassCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_varName ;
  public: inline GGS_LocatedString readProperty_varName (void) const {
    return mProperty_varName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_SemanticExpressionAST mProperty_exp ;
  public: inline GGS_SemanticExpressionAST readProperty_exp (void) const {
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
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setVarName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_varName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setExp (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (const GGS_LocatedString & in_varName,
                                                                     const GGS_Bool & in_isConstant,
                                                                     const GGS_SemanticExpressionAST & in_exp,
                                                                     const GGS_Location & in_endOfExp,
                                                                     const GGS_LocatedString & in_typeName) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & operator = (const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                     const class GGS_Bool & inOperand1,
                                                                                                     const class GGS_SemanticExpressionAST & inOperand2,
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
// Phase 1: CommaSeparatedExpressionElement_letVarExpClassCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ (const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElement_letVarExpEnumCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_varName ;
  public: inline GGS_LocatedString readProperty_varName (void) const {
    return mProperty_varName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_SemanticExpressionAST mProperty_expression ;
  public: inline GGS_SemanticExpressionAST readProperty_expression (void) const {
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
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setVarName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_varName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setExpression (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (const GGS_LocatedString & in_varName,
                                                                    const GGS_Bool & in_isConstant,
                                                                    const GGS_SemanticExpressionAST & in_expression,
                                                                    const GGS_Location & in_endOfExpression,
                                                                    const GGS_LocatedString & in_enumConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & operator = (const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast init_21__21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                                    const class GGS_Bool & inOperand1,
                                                                                                    const class GGS_SemanticExpressionAST & inOperand2,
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
// Phase 1: CommaSeparatedExpressionElement_letVarExpEnumCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ (const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElement_regularExpression struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_5F_regularExpression final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionAST mProperty_exp ;
  public: inline GGS_SemanticExpressionAST readProperty_exp (void) const {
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
  public: GGS_CommaSeparatedExpressionElement_5F_regularExpression (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setEndOfExp (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_endOfExp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElement_5F_regularExpression (const GGS_SemanticExpressionAST & in_exp,
                                                                    const GGS_Location & in_endOfExp) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElement_5F_regularExpression (const GGS_CommaSeparatedExpressionElement_5F_regularExpression & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElement_5F_regularExpression & operator = (const GGS_CommaSeparatedExpressionElement_5F_regularExpression & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElement_5F_regularExpression init_21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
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
// Phase 1: CommaSeparatedExpressionElement_regularExpression? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElement_5F_regularExpression mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ (const GGS_CommaSeparatedExpressionElement_5F_regularExpression & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElement_5F_regularExpression unwrappedValue (void) const {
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
  public: class GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ getOptional_regular (void) const ;
  public: void getAssociatedValuesFor_regular (class GGS_SemanticExpressionForGeneration & out_exp) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ getOptional_letVarExpClassCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpClassCast (class GGS_String & out_targetVarCppName,
                                                          class GGS_SemanticExpressionForGeneration & out_exp,
                                                          class GGS_UnifiedTypeMapEntry & out_targetType,
                                                          class GGS_UnifiedTypeMapEntry & out_testType) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ getOptional_optionalExp (void) const ;
  public: void getAssociatedValuesFor_optionalExp (class GGS_String & out_targetVarCppName,
                                                   class GGS_Bool & out_isConstant,
                                                   class GGS_SemanticExpressionForGeneration & out_exp,
                                                   class GGS_UnifiedTypeMapEntry & out_targetType) const ;

  public: class GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ getOptional_letVarExpEnumCast (void) const ;
  public: void getAssociatedValuesFor_letVarExpEnumCast (class GGS_String & out_unwrappedTargetVariableCppName,
                                                         class GGS_Bool & out_isConstant,
                                                         class GGS_String & out_wrappedTargetVariableCppName,
                                                         class GGS_UnifiedTypeMapEntry & out_wrappedType,
                                                         class GGS_UnifiedTypeMapEntry & out_unwrappedType,
                                                         class GGS_SemanticExpressionForGeneration & out_expression,
                                                         class GGS_String & out_enumConstantName) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_letVarExpClassCast (const class GGS_String & inOperand0,
                                                                                                       const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand2,
                                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand3
                                                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_letVarExpEnumCast (const class GGS_String & inOperand0,
                                                                                                      const class GGS_Bool & inOperand1,
                                                                                                      const class GGS_String & inOperand2,
                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                      const class GGS_SemanticExpressionForGeneration & inOperand5,
                                                                                                      const class GGS_String & inOperand6
                                                                                                      COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_optionalExp (const class GGS_String & inOperand0,
                                                                                                const class GGS_Bool & inOperand1,
                                                                                                const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand3
                                                                                                COMMA_LOCATION_ARGS) ;

  public: static class GGS_CommaSeparatedExpressionElementForGeneration class_func_regular (const class GGS_SemanticExpressionForGeneration & inOperand0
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration_letVarExpClassCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast final {
//--------------------------------- Properties
  public: GGS_String mProperty_targetVarCppName ;
  public: inline GGS_String readProperty_targetVarCppName (void) const {
    return mProperty_targetVarCppName ;
  }

  public: GGS_SemanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_targetType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_targetType (void) const {
    return mProperty_targetType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_testType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_testType (void) const {
    return mProperty_testType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTargetVarCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetVarCppName = inValue ;
  }

  public: inline void setter_setExp (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setTargetType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetType = inValue ;
  }

  public: inline void setter_setTestType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_testType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (const GGS_String & in_targetVarCppName,
                                                                                  const GGS_SemanticExpressionForGeneration & in_exp,
                                                                                  const GGS_UnifiedTypeMapEntry & in_targetType,
                                                                                  const GGS_UnifiedTypeMapEntry & in_testType) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast init_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                              const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand2,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration_letVarExpClassCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast final {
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

  public: GGS_UnifiedTypeMapEntry mProperty_wrappedType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_wrappedType (void) const {
    return mProperty_wrappedType ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_unwrappedType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_unwrappedType (void) const {
    return mProperty_unwrappedType ;
  }

  public: GGS_SemanticExpressionForGeneration mProperty_expression ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_expression (void) const {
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
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (void) ;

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

  public: inline void setter_setWrappedType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_wrappedType = inValue ;
  }

  public: inline void setter_setUnwrappedType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_unwrappedType = inValue ;
  }

  public: inline void setter_setExpression (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

  public: inline void setter_setEnumConstantName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_enumConstantName = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (const GGS_String & in_unwrappedTargetVariableCppName,
                                                                                 const GGS_Bool & in_isConstant,
                                                                                 const GGS_String & in_wrappedTargetVariableCppName,
                                                                                 const GGS_UnifiedTypeMapEntry & in_wrappedType,
                                                                                 const GGS_UnifiedTypeMapEntry & in_unwrappedType,
                                                                                 const GGS_SemanticExpressionForGeneration & in_expression,
                                                                                 const GGS_String & in_enumConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast init_21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                                         const class GGS_String & inOperand2,
                                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                         const class GGS_SemanticExpressionForGeneration & inOperand5,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration_optionalExp struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp final {
//--------------------------------- Properties
  public: GGS_String mProperty_targetVarCppName ;
  public: inline GGS_String readProperty_targetVarCppName (void) const {
    return mProperty_targetVarCppName ;
  }

  public: GGS_Bool mProperty_isConstant ;
  public: inline GGS_Bool readProperty_isConstant (void) const {
    return mProperty_isConstant ;
  }

  public: GGS_SemanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

  public: GGS_UnifiedTypeMapEntry mProperty_targetType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_targetType (void) const {
    return mProperty_targetType ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (void) ;

//--------------------------------- Property setters
  public: inline void setter_setTargetVarCppName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetVarCppName = inValue ;
  }

  public: inline void setter_setIsConstant (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_isConstant = inValue ;
  }

  public: inline void setter_setExp (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

  public: inline void setter_setTargetType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_targetType = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (const GGS_String & in_targetVarCppName,
                                                                           const GGS_Bool & in_isConstant,
                                                                           const GGS_SemanticExpressionForGeneration & in_exp,
                                                                           const GGS_UnifiedTypeMapEntry & in_targetType) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp init_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                       const class GGS_Bool & inOperand1,
                                                                                                       const class GGS_SemanticExpressionForGeneration & inOperand2,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration_optionalExp? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp unwrappedValue (void) const {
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
// Phase 1: @CommaSeparatedExpressionElementForGeneration_regular struct
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_regular final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_exp ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_exp (void) const {
    return mProperty_exp ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExp (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_exp = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (const GGS_SemanticExpressionForGeneration & in_exp) ;

//--------------------------------- Copy constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & operator = (const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_regular init_21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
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
// Phase 1: CommaSeparatedExpressionElementForGeneration_regular? optional
//--------------------------------------------------------------------------------------------------

class GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ {
//--------------------------------- Private property
  private: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ (const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_CommaSeparatedExpressionElementForGeneration_5F_regular unwrappedValue (void) const {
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
// Phase 1: @IfInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_IfInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_IfInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IfInstructionForGeneration (const class cPtr_IfInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IfInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                      const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand2,
                                                                      const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IfInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IfInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_IfInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void IfInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand1,
                                                                const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand2,
                                                                const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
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
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_m_5F_else_5F_instructionList ;


//--- Default constructor
  public: cPtr_IfInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IfInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                           const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                           const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                           const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IfInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LoopInstructionWithoutVariantForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LoopInstructionWithoutVariantForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LoopInstructionWithoutVariantForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LoopInstructionWithoutVariantForGeneration (const class cPtr_LoopInstructionWithoutVariantForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mFirstInstructions (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ readProperty_mLoopExpression (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mSecondInstructions (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LoopInstructionWithoutVariantForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                      const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand1,
                                                                                      const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand2,
                                                                                      const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LoopInstructionWithoutVariantForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LoopInstructionWithoutVariantForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LoopInstructionWithoutVariantForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void LoopInstructionWithoutVariantForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand1,
                                                                                const class GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand2,
                                                                                const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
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
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mFirstInstructions ;
  public: GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ mProperty_mLoopExpression ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mSecondInstructions ;


//--- Default constructor
  public: cPtr_LoopInstructionWithoutVariantForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LoopInstructionWithoutVariantForGeneration (const GGS_Location & in_mInstructionLocation,
                                                           const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mFirstInstructions,
                                                           const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mLoopExpression,
                                                           const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSecondInstructions,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LoopInstructionWithoutVariantForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [ForInstructionEnumeratedObjectElementAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ & operator = (const DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ForInstructionEnumeratedObjectElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ForInstructionEnumeratedObjectElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ & operator = (const UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ForInstructionEnumeratedObjectElementAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ForInstructionEnumeratedObjectElementAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ForInstructionEnumeratedObjectElementAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inSource) ;
  public: GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & operator = (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ ;
 friend class DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ForInstructionEnumeratedObjectElementAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ add_operation (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ForInstructionEnumeratedObjectElementAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ForInstructionEnumeratedObjectElementAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ForInstructionEnumeratedObjectElementAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ForInstructionEnumeratedObjectElementAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ForInstructionEnumeratedObjectElementAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ForInstructionEnumeratedObjectElementAST getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_ForInstructionEnumeratedObjectElementAST getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ForInstructionEnumeratedObjectElementAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ForInstructionEnumeratedObjectElementAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ForInstructionEnumeratedObjectElementAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ForInstructionEnumeratedObjectElementAST final {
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
  public: GGS_ForInstructionEnumeratedObjectElementAST (void) ;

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
  public: GGS_ForInstructionEnumeratedObjectElementAST (const GGS_LocatedString & in_mOptionalTypeName,
                                                        const GGS_Bool & in_mDeclaredAsUnused,
                                                        const GGS_LocatedString & in_mOptionalConstantName) ;

//--------------------------------- Copy constructor
  public: GGS_ForInstructionEnumeratedObjectElementAST (const GGS_ForInstructionEnumeratedObjectElementAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ForInstructionEnumeratedObjectElementAST & operator = (const GGS_ForInstructionEnumeratedObjectElementAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ForInstructionEnumeratedObjectElementAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [ForInstructionEnumeratedObjectAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ (const DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ & operator = (const DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ForInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ForInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ (const class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ (const UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ & operator = (const UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ForInstructionEnumeratedObjectAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ForInstructionEnumeratedObjectAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ForInstructionEnumeratedObjectAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ForInstructionEnumeratedObjectAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inSource) ;
  public: GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & operator = (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ ;
 friend class DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ForInstructionEnumeratedObjectAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ForInstructionEnumeratedObjectAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ForInstructionEnumeratedObjectAST_5D_ add_operation (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ForInstructionEnumeratedObjectAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ForInstructionEnumeratedObjectAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ForInstructionEnumeratedObjectAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ForInstructionEnumeratedObjectAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ForInstructionEnumeratedObjectAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ForInstructionEnumeratedObjectAST getter_first (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_ForInstructionEnumeratedObjectAST getter_last (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                              const class GGS_U_33__32_ & constinOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ForInstructionEnumeratedObjectAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ForInstructionEnumeratedObjectAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractEnumeratedCollectionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractEnumeratedCollectionAST : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AbstractEnumeratedCollectionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractEnumeratedCollectionAST (const class cPtr_AbstractEnumeratedCollectionAST * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractEnumeratedCollectionAST init (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractEnumeratedCollectionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ForInstructionEnumeratedObjectAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ForInstructionEnumeratedObjectAST final {
//--------------------------------- Properties
  public: GGS_Bool mProperty_mAscending ;
  public: inline GGS_Bool readProperty_mAscending (void) const {
    return mProperty_mAscending ;
  }

  public: GGS_AbstractEnumeratedCollectionAST mProperty_mEnumeratedCollection ;
  public: inline GGS_AbstractEnumeratedCollectionAST readProperty_mEnumeratedCollection (void) const {
    return mProperty_mEnumeratedCollection ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_ForInstructionEnumeratedObjectAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMAscending (const GGS_Bool & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAscending = inValue ;
  }

  public: inline void setter_setMEnumeratedCollection (const GGS_AbstractEnumeratedCollectionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEnumeratedCollection = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ForInstructionEnumeratedObjectAST (const GGS_Bool & in_mAscending,
                                                 const GGS_AbstractEnumeratedCollectionAST & in_mEnumeratedCollection) ;

//--------------------------------- Copy constructor
  public: GGS_ForInstructionEnumeratedObjectAST (const GGS_ForInstructionEnumeratedObjectAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ForInstructionEnumeratedObjectAST & operator = (const GGS_ForInstructionEnumeratedObjectAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ForInstructionEnumeratedObjectAST init_21__21_ (const class GGS_Bool & inOperand0,
                                                                     const class GGS_AbstractEnumeratedCollectionAST & inOperand1,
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
// Phase 2: pointer class for @AbstractEnumeratedCollectionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractEnumeratedCollectionAST : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AbstractEnumeratedCollectionAST_init (Compiler * inCompiler) ;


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
  public: cPtr_AbstractEnumeratedCollectionAST (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LocalConstant] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LocalConstant_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LocalConstant_5D_ (const class GGS__5B_LocalConstant_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LocalConstant_5D_ (const DownEnumerator__5B_LocalConstant_5D_ &) = delete ;
  private: DownEnumerator__5B_LocalConstant_5D_ & operator = (const DownEnumerator__5B_LocalConstant_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LocalConstant current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LocalConstant> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LocalConstant_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LocalConstant_5D_ (const class GGS__5B_LocalConstant_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LocalConstant_5D_ (const UpEnumerator__5B_LocalConstant_5D_ &) = delete ;
  private: UpEnumerator__5B_LocalConstant_5D_ & operator = (const UpEnumerator__5B_LocalConstant_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LocalConstant current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LocalConstant> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LocalConstant_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LocalConstant> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LocalConstant_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LocalConstant_5D_ (const GGS__5B_LocalConstant_5D_ & inSource) ;
  public: GGS__5B_LocalConstant_5D_ & operator = (const GGS__5B_LocalConstant_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LocalConstant_5D_ ;
 friend class DownEnumerator__5B_LocalConstant_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LocalConstant_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LocalConstant_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LocalConstant & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LocalConstant_5D_ add_operation (const GGS__5B_LocalConstant_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LocalConstant constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LocalConstant constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LocalConstant & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LocalConstant & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LocalConstant & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LocalConstant getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_LocalConstant getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocalConstant_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocalConstant_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LocalConstant_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                          const class GGS_U_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LocalConstant readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LocalConstant inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalConstant struct
//--------------------------------------------------------------------------------------------------

class GGS_LocalConstant final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mType (void) const {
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
  public: GGS_LocalConstant (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_LocalConstant (const GGS_UnifiedTypeMapEntry & in_mType,
                             const GGS_LocatedString & in_mName,
                             const GGS_Bool & in_mNoWarningIfUnused,
                             const GGS_String & in_mCppName) ;

//--------------------------------- Copy constructor
  public: GGS_LocalConstant (const GGS_LocalConstant & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LocalConstant & operator = (const GGS_LocalConstant & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalConstant init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
//   Abstract extension proc @AbstractEnumeratedCollectionAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeEnumeration (class cPtr_AbstractEnumeratedCollectionAST * inObject,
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
// Phase 1: @UsefulEntitiesGraph graph
//--------------------------------------------------------------------------------------------------

class GGS_UsefulEntitiesGraph final {
//--- Private Data member
  private: class SharedGraph_UsefulEntitiesGraph * mSharedGraph ;

//--- Default constructor
  public: GGS_UsefulEntitiesGraph (void) ;

//--- Destructor
  public: ~ GGS_UsefulEntitiesGraph (void) ;

//--- count
  public: uint32_t count (void) const ;

//--- isValid
  public: inline bool isValid (void) const {
    return mSharedGraph != nullptr ;
  }

//--- drop
  public: void drop (void) ;

//--- Handle copy
  public: GGS_UsefulEntitiesGraph (const GGS_UsefulEntitiesGraph & inSource) ;
  public: GGS_UsefulEntitiesGraph & operator = (const GGS_UsefulEntitiesGraph & inSource) ;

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
  public: ComparisonResult objectCompare (const GGS_UsefulEntitiesGraph & inOperand) const ;

//--- Internal methods for handling graph
  protected: void reversedGraphFromGraph (const GGS_UsefulEntitiesGraph & inGraph
                                          COMMA_LOCATION_ARGS) ;

  protected: void subGraph (GGS_UsefulEntitiesGraph & outResultingGraph,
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

  friend class SharedGraph_UsefulEntitiesGraph ;


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UsefulEntitiesGraph init (LOCATION_ARGS) ;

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

  public: class GGS_UsefulEntitiesGraph getter_reversedGraph (LOCATION_ARGS) const ;

  public: class GGS_UsefulEntitiesGraph getter_subgraphFromNodes (const class GGS__5B_LocatedString_5D_ & constinOperand0,
                                                                  const class GGS_StringSet & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @EnumeratedCollectionVarInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_EnumeratedCollectionVarInExpAST : public GGS_AbstractEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_EnumeratedCollectionVarInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_EnumeratedCollectionVarInExpAST (const class cPtr_EnumeratedCollectionVarInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mEnumerationOptionalTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mEnumerationVariable (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumeratedCollectionVarInExpAST init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_SemanticExpressionAST & inOperand2,
                                                                           const class GGS_Location & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_EnumeratedCollectionVarInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @EnumeratedCollectionVarInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_EnumeratedCollectionVarInExpAST : public cPtr_AbstractEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void EnumeratedCollectionVarInExpAST_init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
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
  public: cPtr_EnumeratedCollectionVarInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_EnumeratedCollectionVarInExpAST (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                                                const GGS_LocatedString & in_mEnumerationVariable,
                                                const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                const GGS_Location & in_mEndOfEnumerationExpression,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@EnumeratedCollectionVarInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @EnumeratedCollectionCstListInExpAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_EnumeratedCollectionCstListInExpAST : public GGS_AbstractEnumeratedCollectionAST {
//--------------------------------- Default constructor
  public: GGS_EnumeratedCollectionCstListInExpAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_EnumeratedCollectionCstListInExpAST (const class cPtr_EnumeratedCollectionCstListInExpAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ readProperty_mElementList (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mEnumeratedExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfEnumerationExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EnumeratedCollectionCstListInExpAST init_21__21__21_ (const class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand0,
                                                                           const class GGS_SemanticExpressionAST & inOperand1,
                                                                           const class GGS_Location & inOperand2,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_EnumeratedCollectionCstListInExpAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @EnumeratedCollectionCstListInExpAST class
//--------------------------------------------------------------------------------------------------

class cPtr_EnumeratedCollectionCstListInExpAST : public cPtr_AbstractEnumeratedCollectionAST {

//--------------------------------- Initializers
  public: void EnumeratedCollectionCstListInExpAST_init_21__21__21_ (const class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand0,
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
  public: GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ mProperty_mElementList ;
  public: GGS_SemanticExpressionAST mProperty_mEnumeratedExpression ;
  public: GGS_Location mProperty_mEndOfEnumerationExpression ;


//--- Default constructor
  public: cPtr_EnumeratedCollectionCstListInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_EnumeratedCollectionCstListInExpAST (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & in_mElementList,
                                                    const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                    const GGS_Location & in_mEndOfEnumerationExpression,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@EnumeratedCollectionCstListInExpAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [ForInstructionEnumeratedObjectForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ForInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ForInstructionEnumeratedObjectForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ForInstructionEnumeratedObjectForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;
  public: GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & operator = (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ ;
 friend class DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ForInstructionEnumeratedObjectForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ add_operation (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ForInstructionEnumeratedObjectForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ForInstructionEnumeratedObjectForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ForInstructionEnumeratedObjectForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ForInstructionEnumeratedObjectForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ForInstructionEnumeratedObjectForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ForInstructionEnumeratedObjectForGeneration getter_first (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_ForInstructionEnumeratedObjectForGeneration getter_last (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                        const class GGS_U_33__32_ & constinOperand1,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ForInstructionEnumeratedObjectForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ForInstructionEnumeratedObjectForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ForInstructionEnumeratedObjectForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_ForInstructionEnumeratedObjectForGeneration final {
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
  public: GGS_ForInstructionEnumeratedObjectForGeneration (void) ;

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
  public: GGS_ForInstructionEnumeratedObjectForGeneration (const GGS_String & in_mEnumerationOrder,
                                                           const GGS_SemanticExpressionForGeneration & in_mEnumeratedExpression,
                                                           const GGS_String & in_mEnumeratorCppName) ;

//--------------------------------- Copy constructor
  public: GGS_ForInstructionEnumeratedObjectForGeneration (const GGS_ForInstructionEnumeratedObjectForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ForInstructionEnumeratedObjectForGeneration & operator = (const GGS_ForInstructionEnumeratedObjectForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ForInstructionEnumeratedObjectForGeneration init_21__21__21_ (const class GGS_String & inOperand0,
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
// Phase 1: @ForInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ForInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ForInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ForInstructionForGeneration (const class cPtr_ForInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_String readProperty_mIndexVariableCppName (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mWhileExpression (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mAfterInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ForInstructionForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                       const class GGS_String & inOperand2,
                                                                                       const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                       const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand4,
                                                                                       const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand5,
                                                                                       const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand6,
                                                                                       const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ForInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ForInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ForInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void ForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand1,
                                                                                 const class GGS_String & inOperand2,
                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                 const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand4,
                                                                                 const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand5,
                                                                                 const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand6,
                                                                                 const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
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
  public: GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_String mProperty_mIndexVariableCppName ;
  public: GGS_SemanticExpressionForGeneration mProperty_mWhileExpression ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mBeforeInstructionList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mBetweenInstructionList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mDoInstructionList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mAfterInstructionList ;


//--- Default constructor
  public: cPtr_ForInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ForInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                            const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                            const GGS_String & in_mIndexVariableCppName,
                                            const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                            const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                            const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                            const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mDoInstructionList,
                                            const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ForInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [SwitchBranchAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SwitchBranchAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SwitchBranchAST_5D_ (const class GGS__5B_SwitchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SwitchBranchAST_5D_ (const DownEnumerator__5B_SwitchBranchAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SwitchBranchAST_5D_ & operator = (const DownEnumerator__5B_SwitchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SwitchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SwitchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SwitchBranchAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SwitchBranchAST_5D_ (const class GGS__5B_SwitchBranchAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SwitchBranchAST_5D_ (const UpEnumerator__5B_SwitchBranchAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SwitchBranchAST_5D_ & operator = (const UpEnumerator__5B_SwitchBranchAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SwitchBranchAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SwitchBranchAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SwitchBranchAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SwitchBranchAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SwitchBranchAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SwitchBranchAST_5D_ (const GGS__5B_SwitchBranchAST_5D_ & inSource) ;
  public: GGS__5B_SwitchBranchAST_5D_ & operator = (const GGS__5B_SwitchBranchAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SwitchBranchAST_5D_ ;
 friend class DownEnumerator__5B_SwitchBranchAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SwitchBranchAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SwitchBranchAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SwitchBranchAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SwitchBranchAST_5D_ add_operation (const GGS__5B_SwitchBranchAST_5D_ & inOperand,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SwitchBranchAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SwitchBranchAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SwitchBranchAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SwitchBranchAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SwitchBranchAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SwitchBranchAST getter_first (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_SwitchBranchAST getter_last (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchBranchAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchBranchAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchBranchAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                            const class GGS_U_33__32_ & constinOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SwitchBranchAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SwitchBranchAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [SwitchExtractedValuesAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SwitchExtractedValuesAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SwitchExtractedValuesAST_5D_ (const class GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SwitchExtractedValuesAST_5D_ (const DownEnumerator__5B_SwitchExtractedValuesAST_5D_ &) = delete ;
  private: DownEnumerator__5B_SwitchExtractedValuesAST_5D_ & operator = (const DownEnumerator__5B_SwitchExtractedValuesAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SwitchExtractedValuesAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SwitchExtractedValuesAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SwitchExtractedValuesAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SwitchExtractedValuesAST_5D_ (const class GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SwitchExtractedValuesAST_5D_ (const UpEnumerator__5B_SwitchExtractedValuesAST_5D_ &) = delete ;
  private: UpEnumerator__5B_SwitchExtractedValuesAST_5D_ & operator = (const UpEnumerator__5B_SwitchExtractedValuesAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SwitchExtractedValuesAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SwitchExtractedValuesAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SwitchExtractedValuesAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SwitchExtractedValuesAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SwitchExtractedValuesAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SwitchExtractedValuesAST_5D_ (const GGS__5B_SwitchExtractedValuesAST_5D_ & inSource) ;
  public: GGS__5B_SwitchExtractedValuesAST_5D_ & operator = (const GGS__5B_SwitchExtractedValuesAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SwitchExtractedValuesAST_5D_ ;
 friend class DownEnumerator__5B_SwitchExtractedValuesAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SwitchExtractedValuesAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SwitchExtractedValuesAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SwitchExtractedValuesAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SwitchExtractedValuesAST_5D_ add_operation (const GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SwitchExtractedValuesAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SwitchExtractedValuesAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SwitchExtractedValuesAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SwitchExtractedValuesAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SwitchExtractedValuesAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SwitchExtractedValuesAST getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_SwitchExtractedValuesAST getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchExtractedValuesAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchExtractedValuesAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchExtractedValuesAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                     const class GGS_U_33__32_ & constinOperand1,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SwitchExtractedValuesAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SwitchExtractedValuesAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SwitchBranchAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SwitchBranchAST final {
//--------------------------------- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mSwitchConstantList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mSwitchConstantList (void) const {
    return mProperty_mSwitchConstantList ;
  }

  public: GGS__5B_SwitchExtractedValuesAST_5D_ mProperty_mAssociatedValuesExtraction ;
  public: inline GGS__5B_SwitchExtractedValuesAST_5D_ readProperty_mAssociatedValuesExtraction (void) const {
    return mProperty_mAssociatedValuesExtraction ;
  }

  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mInstructions ;
  public: inline GGS__5B_SemanticInstructionAST_5D_ readProperty_mInstructions (void) const {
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
  public: GGS_SwitchBranchAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSwitchConstantList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSwitchConstantList = inValue ;
  }

  public: inline void setter_setMAssociatedValuesExtraction (const GGS__5B_SwitchExtractedValuesAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mAssociatedValuesExtraction = inValue ;
  }

  public: inline void setter_setMInstructions (const GGS__5B_SemanticInstructionAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructions = inValue ;
  }

  public: inline void setter_setMEndOfBranch (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBranch = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SwitchBranchAST (const GGS__5B_LocatedString_5D_ & in_mSwitchConstantList,
                               const GGS__5B_SwitchExtractedValuesAST_5D_ & in_mAssociatedValuesExtraction,
                               const GGS__5B_SemanticInstructionAST_5D_ & in_mInstructions,
                               const GGS_Location & in_mEndOfBranch) ;

//--------------------------------- Copy constructor
  public: GGS_SwitchBranchAST (const GGS_SwitchBranchAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SwitchBranchAST & operator = (const GGS_SwitchBranchAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SwitchBranchAST init_21__21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                           const class GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand1,
                                                           const class GGS__5B_SemanticInstructionAST_5D_ & inOperand2,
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
// Phase 1: @SwitchExtractedValuesAST struct
//--------------------------------------------------------------------------------------------------

class GGS_SwitchExtractedValuesAST final {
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
  public: GGS_SwitchExtractedValuesAST (void) ;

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
  public: GGS_SwitchExtractedValuesAST (const GGS_LocatedString & in_mExtractedValueTypeName,
                                        const GGS_LocatedString & in_mExtractedValueName,
                                        const GGS_Bool & in_mMarkedAsUnused) ;

//--------------------------------- Copy constructor
  public: GGS_SwitchExtractedValuesAST (const GGS_SwitchExtractedValuesAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SwitchExtractedValuesAST & operator = (const GGS_SwitchExtractedValuesAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SwitchExtractedValuesAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: [SwitchBranchForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SwitchBranchForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SwitchBranchForGeneration_5D_ (const class GGS__5B_SwitchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SwitchBranchForGeneration_5D_ (const DownEnumerator__5B_SwitchBranchForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_SwitchBranchForGeneration_5D_ & operator = (const DownEnumerator__5B_SwitchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SwitchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SwitchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SwitchBranchForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SwitchBranchForGeneration_5D_ (const class GGS__5B_SwitchBranchForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SwitchBranchForGeneration_5D_ (const UpEnumerator__5B_SwitchBranchForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_SwitchBranchForGeneration_5D_ & operator = (const UpEnumerator__5B_SwitchBranchForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SwitchBranchForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SwitchBranchForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SwitchBranchForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SwitchBranchForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SwitchBranchForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SwitchBranchForGeneration_5D_ (const GGS__5B_SwitchBranchForGeneration_5D_ & inSource) ;
  public: GGS__5B_SwitchBranchForGeneration_5D_ & operator = (const GGS__5B_SwitchBranchForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SwitchBranchForGeneration_5D_ ;
 friend class DownEnumerator__5B_SwitchBranchForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SwitchBranchForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SwitchBranchForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SwitchBranchForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SwitchBranchForGeneration_5D_ add_operation (const GGS__5B_SwitchBranchForGeneration_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SwitchBranchForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SwitchBranchForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SwitchBranchForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SwitchBranchForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SwitchBranchForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SwitchBranchForGeneration getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_SwitchBranchForGeneration getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchBranchForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchBranchForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SwitchBranchForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                      const class GGS_U_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SwitchBranchForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SwitchBranchForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [ExtractedAssociatedValueForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ (const class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ (const DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ & operator = (const DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExtractedAssociatedValueForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExtractedAssociatedValueForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ (const class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ (const UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ & operator = (const UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ExtractedAssociatedValueForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ExtractedAssociatedValueForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ExtractedAssociatedValueForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ExtractedAssociatedValueForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ExtractedAssociatedValueForGeneration_5D_ (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inSource) ;
  public: GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & operator = (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ ;
 friend class DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ExtractedAssociatedValueForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ExtractedAssociatedValueForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ExtractedAssociatedValueForGeneration_5D_ add_operation (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ExtractedAssociatedValueForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ExtractedAssociatedValueForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ExtractedAssociatedValueForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ExtractedAssociatedValueForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ExtractedAssociatedValueForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ExtractedAssociatedValueForGeneration getter_first (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_ExtractedAssociatedValueForGeneration getter_last (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                  const class GGS_U_33__32_ & constinOperand1,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ExtractedAssociatedValueForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ExtractedAssociatedValueForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SwitchBranchForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_SwitchBranchForGeneration final {
//--------------------------------- Properties
  public: GGS__5B_LocatedString_5D_ mProperty_mSwitchConstantList ;
  public: inline GGS__5B_LocatedString_5D_ readProperty_mSwitchConstantList (void) const {
    return mProperty_mSwitchConstantList ;
  }

  public: GGS__5B_ExtractedAssociatedValueForGeneration_5D_ mProperty_mExtractedAssociatedValuesForGeneration ;
  public: inline GGS__5B_ExtractedAssociatedValueForGeneration_5D_ readProperty_mExtractedAssociatedValuesForGeneration (void) const {
    return mProperty_mExtractedAssociatedValuesForGeneration ;
  }

  public: GGS_U_33__32_ mProperty_mEndOfBranchLocationIndex ;
  public: inline GGS_U_33__32_ readProperty_mEndOfBranchLocationIndex (void) const {
    return mProperty_mEndOfBranchLocationIndex ;
  }

  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mInstructions ;
  public: inline GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mInstructions (void) const {
    return mProperty_mInstructions ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_SwitchBranchForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSwitchConstantList (const GGS__5B_LocatedString_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSwitchConstantList = inValue ;
  }

  public: inline void setter_setMExtractedAssociatedValuesForGeneration (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtractedAssociatedValuesForGeneration = inValue ;
  }

  public: inline void setter_setMEndOfBranchLocationIndex (const GGS_U_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfBranchLocationIndex = inValue ;
  }

  public: inline void setter_setMInstructions (const GGS__5B_SemanticInstructionForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInstructions = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_SwitchBranchForGeneration (const GGS__5B_LocatedString_5D_ & in_mSwitchConstantList,
                                         const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & in_mExtractedAssociatedValuesForGeneration,
                                         const GGS_U_33__32_ & in_mEndOfBranchLocationIndex,
                                         const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructions) ;

//--------------------------------- Copy constructor
  public: GGS_SwitchBranchForGeneration (const GGS_SwitchBranchForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_SwitchBranchForGeneration & operator = (const GGS_SwitchBranchForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SwitchBranchForGeneration init_21__21__21__21_ (const class GGS__5B_LocatedString_5D_ & inOperand0,
                                                                     const class GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand1,
                                                                     const class GGS_U_33__32_ & inOperand2,
                                                                     const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand3,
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
// Phase 1: @ExtractedAssociatedValueForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_ExtractedAssociatedValueForGeneration final {
//--------------------------------- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mType ;
  public: inline GGS_UnifiedTypeMapEntry readProperty_mType (void) const {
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
  public: GGS_ExtractedAssociatedValueForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMType (const GGS_UnifiedTypeMapEntry & inValue COMMA_UNUSED_LOCATION_ARGS) {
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
  public: GGS_ExtractedAssociatedValueForGeneration (const GGS_UnifiedTypeMapEntry & in_mType,
                                                     const GGS_String & in_mCppName,
                                                     const GGS_String & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_ExtractedAssociatedValueForGeneration (const GGS_ExtractedAssociatedValueForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ExtractedAssociatedValueForGeneration & operator = (const GGS_ExtractedAssociatedValueForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtractedAssociatedValueForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
// Phase 1: @SwitchInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SwitchInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SwitchInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SwitchInstructionForGeneration (const class cPtr_SwitchInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mEnumType (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSwitchExpression (void) const ;

  public: class GGS__5B_SwitchBranchForGeneration_5D_ readProperty_mBranches (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SwitchInstructionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                      const class GGS__5B_SwitchBranchForGeneration_5D_ & inOperand2,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SwitchInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SwitchInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SwitchInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SwitchInstructionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                const class GGS__5B_SwitchBranchForGeneration_5D_ & inOperand2,
                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mEnumType ;
  public: GGS_SemanticExpressionForGeneration mProperty_mSwitchExpression ;
  public: GGS__5B_SwitchBranchForGeneration_5D_ mProperty_mBranches ;


//--- Default constructor
  public: cPtr_SwitchInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SwitchInstructionForGeneration (const GGS_UnifiedTypeMapEntry & in_mEnumType,
                                               const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                                               const GGS__5B_SwitchBranchForGeneration_5D_ & in_mBranches,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SwitchInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SetterCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SetterCallInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SetterCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SetterCallInstructionForGeneration (const class cPtr_SetterCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mReceiverCppName (void) const ;

  public: class GGS_String readProperty_mReceiverBaseName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mReceiverStructAttributes (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_LocatedString readProperty_mSetterName (void) const ;

  public: class GGS_MethodKind readProperty_mKind (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mMethodBaseType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SetterCallInstructionForGeneration init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                      const class GGS_String & inOperand1,
                                                                                                      const class GGS_String & inOperand2,
                                                                                                      const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                      const class GGS_LocatedString & inOperand5,
                                                                                                      const class GGS_MethodKind & inOperand6,
                                                                                                      const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand7,
                                                                                                      const class GGS_Bool & inOperand8,
                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand9,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SetterCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SetterCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SetterCallInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SetterCallInstructionForGeneration_init_21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                const class GGS_String & inOperand1,
                                                                                                const class GGS_String & inOperand2,
                                                                                                const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                const class GGS_LocatedString & inOperand5,
                                                                                                const class GGS_MethodKind & inOperand6,
                                                                                                const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand7,
                                                                                                const class GGS_Bool & inOperand8,
                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand9,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_LocatedString mProperty_mSetterName ;
  public: GGS_MethodKind mProperty_mKind ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: GGS_UnifiedTypeMapEntry mProperty_mMethodBaseType ;


//--- Default constructor
  public: cPtr_SetterCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SetterCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_String & in_mReceiverCppName,
                                                   const GGS_String & in_mReceiverBaseName,
                                                   const GGS__5B_LocatedString_5D_ & in_mReceiverStructAttributes,
                                                   const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                   const GGS_LocatedString & in_mSetterName,
                                                   const GGS_MethodKind & in_mKind,
                                                   const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                   const GGS_Bool & in_mHasCompilerArgument,
                                                   const GGS_UnifiedTypeMapEntry & in_mMethodBaseType,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SetterCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfSetterCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfSetterCallInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SelfSetterCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfSetterCallInstructionForGeneration (const class cPtr_SelfSetterCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mSelfCppName (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_LocatedString readProperty_mSetterName (void) const ;

  public: class GGS_MethodKind readProperty_mKind (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfSetterCallInstructionForGeneration init_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_LocatedString & inOperand2,
                                                                                          const class GGS_MethodKind & inOperand3,
                                                                                          const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand4,
                                                                                          const class GGS_Bool & inOperand5,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfSetterCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfSetterCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfSetterCallInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SelfSetterCallInstructionForGeneration_init_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS_LocatedString & inOperand2,
                                                                                    const class GGS_MethodKind & inOperand3,
                                                                                    const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand4,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_LocatedString mProperty_mSetterName ;
  public: GGS_MethodKind mProperty_mKind ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;


//--- Default constructor
  public: cPtr_SelfSetterCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfSetterCallInstructionForGeneration (const GGS_String & in_mSelfCppName,
                                                       const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                       const GGS_LocatedString & in_mSetterName,
                                                       const GGS_MethodKind & in_mKind,
                                                       const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                       const GGS_Bool & in_mHasCompilerArgument,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfSetterCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UndefinedLocalConstantDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_UndefinedLocalConstantDeclarationForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_UndefinedLocalConstantDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UndefinedLocalConstantDeclarationForGeneration (const class cPtr_UndefinedLocalConstantDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mCppVariableName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UndefinedLocalConstantDeclarationForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                  const class GGS_String & inOperand1,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UndefinedLocalConstantDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UndefinedLocalConstantDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_UndefinedLocalConstantDeclarationForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void UndefinedLocalConstantDeclarationForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mCppVariableName ;


//--- Default constructor
  public: cPtr_UndefinedLocalConstantDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UndefinedLocalConstantDeclarationForGeneration (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                               const GGS_String & in_mCppVariableName,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UndefinedLocalConstantDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (const class cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_Bool readProperty_mIsConstant (void) const ;

  public: class GGS_String readProperty_mCppVariableName (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                                               const class GGS_Bool & inOperand1,
                                                                                                               const class GGS_String & inOperand2,
                                                                                                               const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                         const class GGS_String & inOperand2,
                                                                                                         const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                         Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_Bool mProperty_mIsConstant ;
  public: GGS_String mProperty_mCppVariableName ;
  public: GGS_SemanticExpressionForGeneration mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                                    const GGS_Bool & in_mIsConstant,
                                                                                    const GGS_String & in_mCppVariableName,
                                                                                    const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalVariableDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocalVariableDeclarationForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LocalVariableDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocalVariableDeclarationForGeneration (const class cPtr_LocalVariableDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mVariableType (void) const ;

  public: class GGS_String readProperty_mCppVariableName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVariableDeclarationForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_String & inOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVariableDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocalVariableDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LocalVariableDeclarationForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void LocalVariableDeclarationForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mVariableType ;
  public: GGS_String mProperty_mCppVariableName ;


//--- Default constructor
  public: cPtr_LocalVariableDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocalVariableDeclarationForGeneration (const GGS_UnifiedTypeMapEntry & in_mVariableType,
                                                      const GGS_String & in_mCppVariableName,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocalVariableDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @AssignmentSupplementAST (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementAST final {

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
  public: GGS_AssignmentSupplementAST (void) ;
  
//--------------------------------- Handle copy
  public: GGS_AssignmentSupplementAST (const GGS_AssignmentSupplementAST & inSource) ;
  public: GGS_AssignmentSupplementAST & operator = (const GGS_AssignmentSupplementAST & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_AssignmentSupplementAST (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_AssignmentSupplementAST_5F_property_3F_ getOptional_property (void) const ;
  public: void getAssociatedValuesFor_property (class GGS_LocatedString & out_name) const ;

  public: class GGS_AssignmentSupplementAST_5F_subcript_3F_ getOptional_subcript (void) const ;
  public: void getAssociatedValuesFor_subcript (class GGS__5B_ActualOutputArgumentAST_5D_ & out_subscriptArgs,
                                                class GGS_Location & out_errorLocation) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_AssignmentSupplementAST class_func_none (LOCATION_ARGS) ;

  public: static class GGS_AssignmentSupplementAST class_func_property (const class GGS_LocatedString & inOperand0
                                                                        COMMA_LOCATION_ARGS) ;

  public: static class GGS_AssignmentSupplementAST class_func_subcript (const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand0,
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
// Phase 1: @AssignmentSupplementAST_property struct
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementAST_5F_property final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_name ;
  public: inline GGS_LocatedString readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AssignmentSupplementAST_5F_property (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AssignmentSupplementAST_5F_property (const GGS_LocatedString & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_AssignmentSupplementAST_5F_property (const GGS_AssignmentSupplementAST_5F_property & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AssignmentSupplementAST_5F_property & operator = (const GGS_AssignmentSupplementAST_5F_property & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssignmentSupplementAST_5F_property init_21_ (const class GGS_LocatedString & inOperand0,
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
// Phase 1: AssignmentSupplementAST_property? optional
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementAST_5F_property_3F_ {
//--------------------------------- Private property
  private: GGS_AssignmentSupplementAST_5F_property mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AssignmentSupplementAST_5F_property_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AssignmentSupplementAST_5F_property_3F_ (const GGS_AssignmentSupplementAST_5F_property & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AssignmentSupplementAST_5F_property_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AssignmentSupplementAST_5F_property unwrappedValue (void) const {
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
// Phase 1: [ActualOutputArgumentAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_ActualOutputArgumentAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_ActualOutputArgumentAST_5D_ (const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_ActualOutputArgumentAST_5D_ (const DownEnumerator__5B_ActualOutputArgumentAST_5D_ &) = delete ;
  private: DownEnumerator__5B_ActualOutputArgumentAST_5D_ & operator = (const DownEnumerator__5B_ActualOutputArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualOutputArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualOutputArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_ActualOutputArgumentAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_ActualOutputArgumentAST_5D_ (const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_ActualOutputArgumentAST_5D_ (const UpEnumerator__5B_ActualOutputArgumentAST_5D_ &) = delete ;
  private: UpEnumerator__5B_ActualOutputArgumentAST_5D_ & operator = (const UpEnumerator__5B_ActualOutputArgumentAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_ActualOutputArgumentAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_ActualOutputArgumentAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_ActualOutputArgumentAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_ActualOutputArgumentAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_ActualOutputArgumentAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_ActualOutputArgumentAST_5D_ (const GGS__5B_ActualOutputArgumentAST_5D_ & inSource) ;
  public: GGS__5B_ActualOutputArgumentAST_5D_ & operator = (const GGS__5B_ActualOutputArgumentAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_ActualOutputArgumentAST_5D_ ;
 friend class DownEnumerator__5B_ActualOutputArgumentAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_ActualOutputArgumentAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_ActualOutputArgumentAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_ActualOutputArgumentAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_ActualOutputArgumentAST_5D_ add_operation (const GGS__5B_ActualOutputArgumentAST_5D_ & inOperand,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_ActualOutputArgumentAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_ActualOutputArgumentAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_ActualOutputArgumentAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_ActualOutputArgumentAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_ActualOutputArgumentAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_ActualOutputArgumentAST getter_first (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_ActualOutputArgumentAST getter_last (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                    const class GGS_U_33__32_ & constinOperand1,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_ActualOutputArgumentAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_ActualOutputArgumentAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AssignmentSupplementAST_subcript struct
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementAST_5F_subcript final {
//--------------------------------- Properties
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_subscriptArgs ;
  public: inline GGS__5B_ActualOutputArgumentAST_5D_ readProperty_subscriptArgs (void) const {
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
  public: GGS_AssignmentSupplementAST_5F_subcript (void) ;

//--------------------------------- Property setters
  public: inline void setter_setSubscriptArgs (const GGS__5B_ActualOutputArgumentAST_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_subscriptArgs = inValue ;
  }

  public: inline void setter_setErrorLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_errorLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AssignmentSupplementAST_5F_subcript (const GGS__5B_ActualOutputArgumentAST_5D_ & in_subscriptArgs,
                                                   const GGS_Location & in_errorLocation) ;

//--------------------------------- Copy constructor
  public: GGS_AssignmentSupplementAST_5F_subcript (const GGS_AssignmentSupplementAST_5F_subcript & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AssignmentSupplementAST_5F_subcript & operator = (const GGS_AssignmentSupplementAST_5F_subcript & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssignmentSupplementAST_5F_subcript init_21__21_ (const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand0,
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
// Phase 1: AssignmentSupplementAST_subcript? optional
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementAST_5F_subcript_3F_ {
//--------------------------------- Private property
  private: GGS_AssignmentSupplementAST_5F_subcript mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AssignmentSupplementAST_5F_subcript_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AssignmentSupplementAST_5F_subcript_3F_ (const GGS_AssignmentSupplementAST_5F_subcript & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AssignmentSupplementAST_5F_subcript_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AssignmentSupplementAST_5F_subcript unwrappedValue (void) const {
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
// Phase 1: @ActualOutputArgumentAST struct
//--------------------------------------------------------------------------------------------------

class GGS_ActualOutputArgumentAST final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_mActualSelector ;
  public: inline GGS_LocatedString readProperty_mActualSelector (void) const {
    return mProperty_mActualSelector ;
  }

  public: GGS_SemanticExpressionAST mProperty_mExpression ;
  public: inline GGS_SemanticExpressionAST readProperty_mExpression (void) const {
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
  public: GGS_ActualOutputArgumentAST (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMActualSelector (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mActualSelector = inValue ;
  }

  public: inline void setter_setMExpression (const GGS_SemanticExpressionAST & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExpression = inValue ;
  }

  public: inline void setter_setMEndOfExpressionLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfExpressionLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_ActualOutputArgumentAST (const GGS_LocatedString & in_mActualSelector,
                                       const GGS_SemanticExpressionAST & in_mExpression,
                                       const GGS_Location & in_mEndOfExpressionLocation) ;

//--------------------------------- Copy constructor
  public: GGS_ActualOutputArgumentAST (const GGS_ActualOutputArgumentAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_ActualOutputArgumentAST & operator = (const GGS_ActualOutputArgumentAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ActualOutputArgumentAST init_21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                               const class GGS_SemanticExpressionAST & inOperand1,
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
// Phase 1: [CollectionValueElementForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_CollectionValueElementForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_CollectionValueElementForGeneration_5D_ (const class GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_CollectionValueElementForGeneration_5D_ (const DownEnumerator__5B_CollectionValueElementForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_CollectionValueElementForGeneration_5D_ & operator = (const DownEnumerator__5B_CollectionValueElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CollectionValueElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CollectionValueElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_CollectionValueElementForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_CollectionValueElementForGeneration_5D_ (const class GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_CollectionValueElementForGeneration_5D_ (const UpEnumerator__5B_CollectionValueElementForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_CollectionValueElementForGeneration_5D_ & operator = (const UpEnumerator__5B_CollectionValueElementForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_CollectionValueElementForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_CollectionValueElementForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_CollectionValueElementForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_CollectionValueElementForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_CollectionValueElementForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_CollectionValueElementForGeneration_5D_ (const GGS__5B_CollectionValueElementForGeneration_5D_ & inSource) ;
  public: GGS__5B_CollectionValueElementForGeneration_5D_ & operator = (const GGS__5B_CollectionValueElementForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_CollectionValueElementForGeneration_5D_ ;
 friend class DownEnumerator__5B_CollectionValueElementForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_CollectionValueElementForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_CollectionValueElementForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_CollectionValueElementForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_CollectionValueElementForGeneration_5D_ add_operation (const GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_CollectionValueElementForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_CollectionValueElementForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_CollectionValueElementForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_CollectionValueElementForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_CollectionValueElementForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_CollectionValueElementForGeneration getter_first (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_CollectionValueElementForGeneration getter_last (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CollectionValueElementForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CollectionValueElementForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_CollectionValueElementForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_CollectionValueElementForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_CollectionValueElementForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @CollectionValueElementForGeneration struct
//--------------------------------------------------------------------------------------------------

class GGS_CollectionValueElementForGeneration final {
//--------------------------------- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_expression ;
  public: inline GGS_SemanticExpressionForGeneration readProperty_expression (void) const {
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
  public: GGS_CollectionValueElementForGeneration (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExpression (const GGS_SemanticExpressionForGeneration & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expression = inValue ;
  }

  public: inline void setter_setLocation (const GGS_Location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_location = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_CollectionValueElementForGeneration (const GGS_SemanticExpressionForGeneration & in_expression,
                                                   const GGS_Location & in_location) ;

//--------------------------------- Copy constructor
  public: GGS_CollectionValueElementForGeneration (const GGS_CollectionValueElementForGeneration & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_CollectionValueElementForGeneration & operator = (const GGS_CollectionValueElementForGeneration & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_CollectionValueElementForGeneration init_21__21_ (const class GGS_SemanticExpressionForGeneration & inOperand0,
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
// Phase 1: [SemanticExpressionForGeneration] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_SemanticExpressionForGeneration_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_SemanticExpressionForGeneration_5D_ (const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_SemanticExpressionForGeneration_5D_ (const DownEnumerator__5B_SemanticExpressionForGeneration_5D_ &) = delete ;
  private: DownEnumerator__5B_SemanticExpressionForGeneration_5D_ & operator = (const DownEnumerator__5B_SemanticExpressionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticExpressionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticExpressionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_SemanticExpressionForGeneration_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_SemanticExpressionForGeneration_5D_ (const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_SemanticExpressionForGeneration_5D_ (const UpEnumerator__5B_SemanticExpressionForGeneration_5D_ &) = delete ;
  private: UpEnumerator__5B_SemanticExpressionForGeneration_5D_ & operator = (const UpEnumerator__5B_SemanticExpressionForGeneration_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_SemanticExpressionForGeneration current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_SemanticExpressionForGeneration> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_SemanticExpressionForGeneration_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_SemanticExpressionForGeneration> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_SemanticExpressionForGeneration_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_SemanticExpressionForGeneration_5D_ (const GGS__5B_SemanticExpressionForGeneration_5D_ & inSource) ;
  public: GGS__5B_SemanticExpressionForGeneration_5D_ & operator = (const GGS__5B_SemanticExpressionForGeneration_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_SemanticExpressionForGeneration_5D_ ;
 friend class DownEnumerator__5B_SemanticExpressionForGeneration_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_SemanticExpressionForGeneration_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_SemanticExpressionForGeneration_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_SemanticExpressionForGeneration & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_SemanticExpressionForGeneration_5D_ add_operation (const GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_SemanticExpressionForGeneration constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_SemanticExpressionForGeneration constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_SemanticExpressionForGeneration & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_SemanticExpressionForGeneration & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_SemanticExpressionForGeneration & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_SemanticExpressionForGeneration getter_first (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_SemanticExpressionForGeneration getter_last (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                            const class GGS_U_33__32_ & constinOperand1,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_SemanticExpressionForGeneration readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_SemanticExpressionForGeneration inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SuperInitInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SuperInitInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SuperInitInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SuperInitInstructionForGeneration (const class cPtr_SuperInitInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mSuperInitializerSignature (void) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_String readProperty_mSuperTypeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SuperInitInstructionForGeneration init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_String & inOperand1,
                                                                             const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand2,
                                                                             const class GGS_String & inOperand3,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SuperInitInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SuperInitInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SuperInitInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SuperInitInstructionForGeneration_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_String & inOperand1,
                                                                       const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand2,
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
  public: GGS__5B_SemanticExpressionForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_String mProperty_mSuperTypeName ;


//--- Default constructor
  public: cPtr_SuperInitInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SuperInitInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_String & in_mSuperInitializerSignature,
                                                  const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mActualParameterList,
                                                  const GGS_String & in_mSuperTypeName,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SuperInitInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TypeMethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TypeMethodCallInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TypeMethodCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TypeMethodCallInstructionForGeneration (const class cPtr_TypeMethodCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mMethodName (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TypeMethodCallInstructionForGeneration init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand2,
                                                                                  const class GGS_Bool & inOperand3,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TypeMethodCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TypeMethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TypeMethodCallInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void TypeMethodCallInstructionForGeneration_init_21__21__21__21_ (const class GGS_LocatedString & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand2,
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
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;


//--- Default constructor
  public: cPtr_TypeMethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TypeMethodCallInstructionForGeneration (const GGS_LocatedString & in_mTypeName,
                                                       const GGS_LocatedString & in_mMethodName,
                                                       const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                       const GGS_Bool & in_mHasCompilerArgument,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TypeMethodCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @AssignmentSupplementIR (with associated values)
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementIR final {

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
  public: GGS_AssignmentSupplementIR (void) ;
  
//--------------------------------- Handle copy
  public: GGS_AssignmentSupplementIR (const GGS_AssignmentSupplementIR & inSource) ;
  public: GGS_AssignmentSupplementIR & operator = (const GGS_AssignmentSupplementIR & inSource) ;

//--------------------------------- Destructor
  public: ~ GGS_AssignmentSupplementIR (void) ;

//--------------------------------- Value test
  public: GGS_Bool is (const Enumeration inTestedValue) const ;

//--------------------------------- Associated values
  public: class GGS_AssignmentSupplementIR_5F_property_3F_ getOptional_property (void) const ;
  public: void getAssociatedValuesFor_property (class GGS_String & out_name) const ;

  public: class GGS_AssignmentSupplementIR_5F_subcript_3F_ getOptional_subcript (void) const ;
  public: void getAssociatedValuesFor_subcript (class GGS__5B_CollectionValueElementForGeneration_5D_ & out_expressions,
                                                class GGS_String & out_subcriptSignature) const ;

//--------------------------------- Accessors
  public: inline Enumeration enumValue (void) const { return mEnumerationValue ; }

  public: inline bool isValid (void) const { return mEnumerationValue != Enumeration::invalid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
//--------------------------------- GALGAS class functions
  public: static class GGS_AssignmentSupplementIR class_func_none (LOCATION_ARGS) ;

  public: static class GGS_AssignmentSupplementIR class_func_property (const class GGS_String & inOperand0
                                                                       COMMA_LOCATION_ARGS) ;

  public: static class GGS_AssignmentSupplementIR class_func_subcript (const class GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand0,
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
// Phase 1: @AssignmentSupplementIR_property struct
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementIR_5F_property final {
//--------------------------------- Properties
  public: GGS_String mProperty_name ;
  public: inline GGS_String readProperty_name (void) const {
    return mProperty_name ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_AssignmentSupplementIR_5F_property (void) ;

//--------------------------------- Property setters
  public: inline void setter_setName (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_name = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AssignmentSupplementIR_5F_property (const GGS_String & in_name) ;

//--------------------------------- Copy constructor
  public: GGS_AssignmentSupplementIR_5F_property (const GGS_AssignmentSupplementIR_5F_property & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AssignmentSupplementIR_5F_property & operator = (const GGS_AssignmentSupplementIR_5F_property & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssignmentSupplementIR_5F_property init_21_ (const class GGS_String & inOperand0,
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
// Phase 1: AssignmentSupplementIR_property? optional
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementIR_5F_property_3F_ {
//--------------------------------- Private property
  private: GGS_AssignmentSupplementIR_5F_property mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AssignmentSupplementIR_5F_property_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AssignmentSupplementIR_5F_property_3F_ (const GGS_AssignmentSupplementIR_5F_property & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AssignmentSupplementIR_5F_property_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AssignmentSupplementIR_5F_property unwrappedValue (void) const {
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
// Phase 1: @AssignmentSupplementIR_subcript struct
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementIR_5F_subcript final {
//--------------------------------- Properties
  public: GGS__5B_CollectionValueElementForGeneration_5D_ mProperty_expressions ;
  public: inline GGS__5B_CollectionValueElementForGeneration_5D_ readProperty_expressions (void) const {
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
  public: GGS_AssignmentSupplementIR_5F_subcript (void) ;

//--------------------------------- Property setters
  public: inline void setter_setExpressions (const GGS__5B_CollectionValueElementForGeneration_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_expressions = inValue ;
  }

  public: inline void setter_setSubcriptSignature (const GGS_String & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_subcriptSignature = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_AssignmentSupplementIR_5F_subcript (const GGS__5B_CollectionValueElementForGeneration_5D_ & in_expressions,
                                                  const GGS_String & in_subcriptSignature) ;

//--------------------------------- Copy constructor
  public: GGS_AssignmentSupplementIR_5F_subcript (const GGS_AssignmentSupplementIR_5F_subcript & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_AssignmentSupplementIR_5F_subcript & operator = (const GGS_AssignmentSupplementIR_5F_subcript & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssignmentSupplementIR_5F_subcript init_21__21_ (const class GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand0,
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
// Phase 1: AssignmentSupplementIR_subcript? optional
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentSupplementIR_5F_subcript_3F_ {
//--------------------------------- Private property
  private: GGS_AssignmentSupplementIR_5F_subcript mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_AssignmentSupplementIR_5F_subcript_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_AssignmentSupplementIR_5F_subcript_3F_ (const GGS_AssignmentSupplementIR_5F_subcript & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_AssignmentSupplementIR_5F_subcript_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_AssignmentSupplementIR_5F_subcript unwrappedValue (void) const {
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
// Phase 1: @AssignmentInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_AssignmentInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AssignmentInstructionForGeneration (const class cPtr_AssignmentInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mTargetType (void) const ;

  public: class GGS_String readProperty_mTargetCppName (void) const ;

  public: class GGS_String readProperty_mNameForCheckingFormalParameterUsing (void) const ;

  public: class GGS_AssignmentSupplementIR readProperty_mSupplement (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mSourceExpression (void) const ;

  public: class GGS_Location readProperty_mSourceLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssignmentInstructionForGeneration init_21__21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                          const class GGS_String & inOperand2,
                                                                                          const class GGS_String & inOperand3,
                                                                                          const class GGS_AssignmentSupplementIR & inOperand4,
                                                                                          const class GGS_SemanticExpressionForGeneration & inOperand5,
                                                                                          const class GGS_Location & inOperand6,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AssignmentInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AssignmentInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_AssignmentInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void AssignmentInstructionForGeneration_init_21__21__21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                    const class GGS_String & inOperand2,
                                                                                    const class GGS_String & inOperand3,
                                                                                    const class GGS_AssignmentSupplementIR & inOperand4,
                                                                                    const class GGS_SemanticExpressionForGeneration & inOperand5,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_UnifiedTypeMapEntry mProperty_mTargetType ;
  public: GGS_String mProperty_mTargetCppName ;
  public: GGS_String mProperty_mNameForCheckingFormalParameterUsing ;
  public: GGS_AssignmentSupplementIR mProperty_mSupplement ;
  public: GGS_SemanticExpressionForGeneration mProperty_mSourceExpression ;
  public: GGS_Location mProperty_mSourceLocation ;


//--- Default constructor
  public: cPtr_AssignmentInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AssignmentInstructionForGeneration (const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                   const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                   const GGS_String & in_mTargetCppName,
                                                   const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                   const GGS_AssignmentSupplementIR & in_mSupplement,
                                                   const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                   const GGS_Location & in_mSourceLocation,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AssignmentInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: [LexicalAttributeAST] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_LexicalAttributeAST_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_LexicalAttributeAST_5D_ (const class GGS__5B_LexicalAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_LexicalAttributeAST_5D_ (const DownEnumerator__5B_LexicalAttributeAST_5D_ &) = delete ;
  private: DownEnumerator__5B_LexicalAttributeAST_5D_ & operator = (const DownEnumerator__5B_LexicalAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_LexicalAttributeAST_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_LexicalAttributeAST_5D_ (const class GGS__5B_LexicalAttributeAST_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_LexicalAttributeAST_5D_ (const UpEnumerator__5B_LexicalAttributeAST_5D_ &) = delete ;
  private: UpEnumerator__5B_LexicalAttributeAST_5D_ & operator = (const UpEnumerator__5B_LexicalAttributeAST_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_LexicalAttributeAST current (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_LexicalAttributeAST> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_LexicalAttributeAST_5D_ final {
//--------------------------------- Private property
  private: GenericArray <GGS_LexicalAttributeAST> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_LexicalAttributeAST_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_LexicalAttributeAST_5D_ (const GGS__5B_LexicalAttributeAST_5D_ & inSource) ;
  public: GGS__5B_LexicalAttributeAST_5D_ & operator = (const GGS__5B_LexicalAttributeAST_5D_ & inSource) ;

//--------------------------------- Friends
 friend class UpEnumerator__5B_LexicalAttributeAST_5D_ ;
 friend class DownEnumerator__5B_LexicalAttributeAST_5D_ ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: bool isValid (void) const { return mIsValid ; }

  public: void drop (void) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_LexicalAttributeAST_5D_ init (LOCATION_ARGS) ;

//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_LexicalAttributeAST_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_LexicalAttributeAST & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_LexicalAttributeAST_5D_ add_operation (const GGS__5B_LexicalAttributeAST_5D_ & inOperand,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_LexicalAttributeAST constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_LexicalAttributeAST constinArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_LexicalAttributeAST & outArgument0,
                              class GGS_U_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_LexicalAttributeAST & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_LexicalAttributeAST & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_U_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_LexicalAttributeAST getter_first (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS_LexicalAttributeAST getter_last (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalAttributeAST_5D_ getter_removingFirst (const class GGS_U_33__32_ & constinOperand0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalAttributeAST_5D_ getter_removingLast (const class GGS_U_33__32_ & constinOperand0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_LexicalAttributeAST_5D_ getter_sublist (const class GGS_U_33__32_ & constinOperand0,
                                                                const class GGS_U_33__32_ & constinOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_LexicalAttributeAST readSubscript__3F_ (const class GGS_U_33__32_ & in0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_U_33__32_ in0,
                                    const class GGS_LexicalAttributeAST inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @LexicalAttributeAST struct
//--------------------------------------------------------------------------------------------------

class GGS_LexicalAttributeAST final {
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
  public: GGS_LexicalAttributeAST (void) ;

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
  public: GGS_LexicalAttributeAST (const GGS_LocatedString & in_mTypeName,
                                   const GGS_LocatedString & in_mName) ;

//--------------------------------- Copy constructor
  public: GGS_LexicalAttributeAST (const GGS_LexicalAttributeAST & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_LexicalAttributeAST & operator = (const GGS_LexicalAttributeAST & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexicalAttributeAST init_21__21_ (const class GGS_LocatedString & inOperand0,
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

