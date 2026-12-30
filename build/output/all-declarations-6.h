#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-5.h"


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


//--------------------------------------------------------------------------------------------------
// Phase 1: @InitializerCallForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_InitializerCallForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_InitializerCallForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InitializerCallForGeneration (const class cPtr_InitializerCallForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_initializerName (void) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ readProperty_mEffectiveParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InitializerCallForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                            const class GGS_Location & inOperand1,
                                                                            const class GGS_String & inOperand2,
                                                                            const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand3,
                                                                            const class GGS_Bool & inOperand4,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InitializerCallForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InitializerCallForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_InitializerCallForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void InitializerCallForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_Location & inOperand1,
                                                                      const class GGS_String & inOperand2,
                                                                      const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand3,
                                                                      const class GGS_Bool & inOperand4,
                                                                      Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_initializerName ;
  public: GGS__5B_SemanticExpressionForGeneration_5D_ mProperty_mEffectiveParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;


//--- Default constructor
  public: cPtr_InitializerCallForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InitializerCallForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                             const GGS_Location & in_mLocation,
                                             const GGS_String & in_initializerName,
                                             const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mEffectiveParameterList,
                                             const GGS_Bool & in_mHasCompilerArgument,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InitializerCallForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @MultiplicationExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_MultiplicationExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_MultiplicationExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MultiplicationExpressionAST (const class cPtr_MultiplicationExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MultiplicationExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_SemanticExpressionAST & inOperand1,
                                                                   const class GGS_SemanticExpressionAST & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MultiplicationExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MultiplicationExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_MultiplicationExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void MultiplicationExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                             const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_MultiplicationExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MultiplicationExpressionAST (const GGS_Location & in_mOperatorLocation,
                                            const GGS_SemanticExpressionAST & in_mLeftExpression,
                                            const GGS_SemanticExpressionAST & in_mRightExpression,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MultiplicationExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @MultiplicationExpressionNoOverflowAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_MultiplicationExpressionNoOverflowAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_MultiplicationExpressionNoOverflowAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MultiplicationExpressionNoOverflowAST (const class cPtr_MultiplicationExpressionNoOverflowAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MultiplicationExpressionNoOverflowAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                                             const class GGS_SemanticExpressionAST & inOperand2,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MultiplicationExpressionNoOverflowAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MultiplicationExpressionNoOverflowAST class
//--------------------------------------------------------------------------------------------------

class cPtr_MultiplicationExpressionNoOverflowAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void MultiplicationExpressionNoOverflowAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_SemanticExpressionAST & inOperand1,
                                                                       const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_MultiplicationExpressionNoOverflowAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MultiplicationExpressionNoOverflowAST (const GGS_Location & in_mOperatorLocation,
                                                      const GGS_SemanticExpressionAST & in_mLeftExpression,
                                                      const GGS_SemanticExpressionAST & in_mRightExpression,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MultiplicationExpressionNoOverflowAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @DivisionExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_DivisionExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_DivisionExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DivisionExpressionAST (const class cPtr_DivisionExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DivisionExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                             const class GGS_SemanticExpressionAST & inOperand2,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DivisionExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @DivisionExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_DivisionExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void DivisionExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                       const class GGS_SemanticExpressionAST & inOperand1,
                                                       const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_DivisionExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_DivisionExpressionAST (const GGS_Location & in_mOperatorLocation,
                                      const GGS_SemanticExpressionAST & in_mLeftExpression,
                                      const GGS_SemanticExpressionAST & in_mRightExpression,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@DivisionExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @DivisionExpressionNoOverflowAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_DivisionExpressionNoOverflowAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_DivisionExpressionNoOverflowAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DivisionExpressionNoOverflowAST (const class cPtr_DivisionExpressionNoOverflowAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DivisionExpressionNoOverflowAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_SemanticExpressionAST & inOperand1,
                                                                       const class GGS_SemanticExpressionAST & inOperand2,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DivisionExpressionNoOverflowAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @DivisionExpressionNoOverflowAST class
//--------------------------------------------------------------------------------------------------

class cPtr_DivisionExpressionNoOverflowAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void DivisionExpressionNoOverflowAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_SemanticExpressionAST & inOperand1,
                                                                 const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_DivisionExpressionNoOverflowAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_DivisionExpressionNoOverflowAST (const GGS_Location & in_mOperatorLocation,
                                                const GGS_SemanticExpressionAST & in_mLeftExpression,
                                                const GGS_SemanticExpressionAST & in_mRightExpression,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@DivisionExpressionNoOverflowAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ModuloExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ModuloExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_ModuloExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ModuloExpressionAST (const class cPtr_ModuloExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ModuloExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS_SemanticExpressionAST & inOperand1,
                                                           const class GGS_SemanticExpressionAST & inOperand2,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ModuloExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ModuloExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ModuloExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void ModuloExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                     const class GGS_SemanticExpressionAST & inOperand1,
                                                     const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ModuloExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ModuloExpressionAST (const GGS_Location & in_mOperatorLocation,
                                    const GGS_SemanticExpressionAST & in_mLeftExpression,
                                    const GGS_SemanticExpressionAST & in_mRightExpression,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ModuloExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfInExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_SelfInExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfInExpressionAST (const class cPtr_SelfInExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mSelfLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfInExpressionAST init_21_ (const class GGS_Location & inOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfInExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfInExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfInExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void SelfInExpressionAST_init_21_ (const class GGS_Location & inOperand0,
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
  public: GGS_Location mProperty_mSelfLocation ;


//--- Default constructor
  public: cPtr_SelfInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfInExpressionAST (const GGS_Location & in_mSelfLocation,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfInExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfInExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SelfInExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfInExpressionForGeneration (const class cPtr_SelfInExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mSelfCppName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfInExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                     const class GGS_Location & inOperand1,
                                                                     const class GGS_String & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfInExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfInExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void SelfInExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
  public: GGS_String mProperty_mSelfCppName ;


//--- Default constructor
  public: cPtr_SelfInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                              const GGS_Location & in_mLocation,
                                              const GGS_String & in_mSelfCppName,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfInExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TrueExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TrueExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_TrueExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TrueExpressionAST (const class cPtr_TrueExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TrueExpressionAST init_21_ (const class GGS_Location & inOperand0,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TrueExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TrueExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TrueExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void TrueExpressionAST_init_21_ (const class GGS_Location & inOperand0,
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


//--- Default constructor
  public: cPtr_TrueExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TrueExpressionAST (const GGS_Location & in_mLocation,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TrueExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FalseExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_FalseExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_FalseExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FalseExpressionAST (const class cPtr_FalseExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FalseExpressionAST init_21_ (const class GGS_Location & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FalseExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FalseExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_FalseExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void FalseExpressionAST_init_21_ (const class GGS_Location & inOperand0,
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


//--- Default constructor
  public: cPtr_FalseExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FalseExpressionAST (const GGS_Location & in_mLocation,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FalseExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TrueExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TrueExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TrueExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TrueExpressionForGeneration (const class cPtr_TrueExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TrueExpressionForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                               const class GGS_Location & inOperand1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TrueExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TrueExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TrueExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void TrueExpressionForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                         const class GGS_Location & inOperand1,
                                                         Compiler * inCompiler) ;


//--- Extension func isTrueExpression
  public: virtual class GGS_Bool getter_isTrueExpression (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_TrueExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TrueExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                            const GGS_Location & in_mLocation,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TrueExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FalseExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_FalseExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_FalseExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FalseExpressionForGeneration (const class cPtr_FalseExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FalseExpressionForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                const class GGS_Location & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FalseExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FalseExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_FalseExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void FalseExpressionForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                          const class GGS_Location & inOperand1,
                                                          Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_FalseExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FalseExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                             const GGS_Location & in_mLocation,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FalseExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticExpressionForGeneration.isTrueExpression
//--------------------------------------------------------------------------------------------------

class GGS_Bool callExtensionGetter_isTrueExpression (const cPtr_SemanticExpressionForGeneration * inObject,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @UnaryPlusExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_UnaryPlusExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_UnaryPlusExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UnaryPlusExpressionAST (const class cPtr_UnaryPlusExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UnaryPlusExpressionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                          const class GGS_SemanticExpressionAST & inOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UnaryPlusExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UnaryPlusExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_UnaryPlusExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void UnaryPlusExpressionAST_init_21__21_ (const class GGS_Location & inOperand0,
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
  public: cPtr_UnaryPlusExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UnaryPlusExpressionAST (const GGS_Location & in_mOperatorLocation,
                                       const GGS_SemanticExpressionAST & in_mExpression,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UnaryPlusExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AsClassCastingInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AsClassCastingInExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_AsClassCastingInExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AsClassCastingInExpressionAST (const class cPtr_AsClassCastingInExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mReceiverExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfReceiverExpression (void) const ;

  public: class GGS_LocatedString readProperty_mTypeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AsClassCastingInExpressionAST init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                     const class GGS_Location & inOperand1,
                                                                     const class GGS_LocatedString & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AsClassCastingInExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AsClassCastingInExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AsClassCastingInExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void AsClassCastingInExpressionAST_init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                               const class GGS_Location & inOperand1,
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
  public: GGS_SemanticExpressionAST mProperty_mReceiverExpression ;
  public: GGS_Location mProperty_mEndOfReceiverExpression ;
  public: GGS_LocatedString mProperty_mTypeName ;


//--- Default constructor
  public: cPtr_AsClassCastingInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AsClassCastingInExpressionAST (const GGS_SemanticExpressionAST & in_mReceiverExpression,
                                              const GGS_Location & in_mEndOfReceiverExpression,
                                              const GGS_LocatedString & in_mTypeName,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AsClassCastingInExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IsInstanceOfClassInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_IsInstanceOfClassInExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_IsInstanceOfClassInExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IsInstanceOfClassInExpressionAST (const class cPtr_IsInstanceOfClassInExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mReceiverExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfReceiverExpression (void) const ;

  public: class GGS_LocatedString readProperty_mTypeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IsInstanceOfClassInExpressionAST init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                        const class GGS_Location & inOperand1,
                                                                        const class GGS_LocatedString & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IsInstanceOfClassInExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IsInstanceOfClassInExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_IsInstanceOfClassInExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void IsInstanceOfClassInExpressionAST_init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                  const class GGS_Location & inOperand1,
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
  public: GGS_SemanticExpressionAST mProperty_mReceiverExpression ;
  public: GGS_Location mProperty_mEndOfReceiverExpression ;
  public: GGS_LocatedString mProperty_mTypeName ;


//--- Default constructor
  public: cPtr_IsInstanceOfClassInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IsInstanceOfClassInExpressionAST (const GGS_SemanticExpressionAST & in_mReceiverExpression,
                                                 const GGS_Location & in_mEndOfReceiverExpression,
                                                 const GGS_LocatedString & in_mTypeName,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IsInstanceOfClassInExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IsInstanceOfEnumInExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_IsInstanceOfEnumInExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_IsInstanceOfEnumInExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IsInstanceOfEnumInExpressionAST (const class cPtr_IsInstanceOfEnumInExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mReceiverExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfReceiverExpression (void) const ;

  public: class GGS_LocatedString readProperty_mEnumConstantName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IsInstanceOfEnumInExpressionAST init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                       const class GGS_Location & inOperand1,
                                                                       const class GGS_LocatedString & inOperand2,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IsInstanceOfEnumInExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IsInstanceOfEnumInExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_IsInstanceOfEnumInExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void IsInstanceOfEnumInExpressionAST_init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                 const class GGS_Location & inOperand1,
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
  public: GGS_SemanticExpressionAST mProperty_mReceiverExpression ;
  public: GGS_Location mProperty_mEndOfReceiverExpression ;
  public: GGS_LocatedString mProperty_mEnumConstantName ;


//--- Default constructor
  public: cPtr_IsInstanceOfEnumInExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IsInstanceOfEnumInExpressionAST (const GGS_SemanticExpressionAST & in_mReceiverExpression,
                                                const GGS_Location & in_mEndOfReceiverExpression,
                                                const GGS_LocatedString & in_mEnumConstantName,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IsInstanceOfEnumInExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IsInstanceOfClassInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_IsInstanceOfClassInExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_IsInstanceOfClassInExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IsInstanceOfClassInExpressionForGeneration (const class cPtr_IsInstanceOfClassInExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mCastType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IsInstanceOfClassInExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                      const class GGS_Location & inOperand1,
                                                                                      const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IsInstanceOfClassInExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IsInstanceOfClassInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_IsInstanceOfClassInExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void IsInstanceOfClassInExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                const class GGS_Location & inOperand1,
                                                                                const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_UnifiedTypeMapEntry mProperty_mCastType ;


//--- Default constructor
  public: cPtr_IsInstanceOfClassInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IsInstanceOfClassInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                           const GGS_Location & in_mLocation,
                                                           const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                           const GGS_UnifiedTypeMapEntry & in_mCastType,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IsInstanceOfClassInExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IsInstanceOfEnumInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_IsInstanceOfEnumInExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_IsInstanceOfEnumInExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IsInstanceOfEnumInExpressionForGeneration (const class cPtr_IsInstanceOfEnumInExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_String readProperty_mEnumTypeIdentifierRepresentation (void) const ;

  public: class GGS_String readProperty_mEnumConstantName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IsInstanceOfEnumInExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                         const class GGS_Location & inOperand1,
                                                                                         const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                         const class GGS_String & inOperand3,
                                                                                         const class GGS_String & inOperand4,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IsInstanceOfEnumInExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IsInstanceOfEnumInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_IsInstanceOfEnumInExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void IsInstanceOfEnumInExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                   const class GGS_Location & inOperand1,
                                                                                   const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                   const class GGS_String & inOperand3,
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
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_String mProperty_mEnumTypeIdentifierRepresentation ;
  public: GGS_String mProperty_mEnumConstantName ;


//--- Default constructor
  public: cPtr_IsInstanceOfEnumInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IsInstanceOfEnumInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                          const GGS_String & in_mEnumTypeIdentifierRepresentation,
                                                          const GGS_String & in_mEnumConstantName,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IsInstanceOfEnumInExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AsClassCastingInExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_AsClassCastingInExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_AsClassCastingInExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AsClassCastingInExpressionForGeneration (const class cPtr_AsClassCastingInExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_String readProperty_mTypeName (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mCastType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AsClassCastingInExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                       const class GGS_Location & inOperand1,
                                                                                       const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                       const class GGS_String & inOperand3,
                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AsClassCastingInExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AsClassCastingInExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_AsClassCastingInExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void AsClassCastingInExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                 const class GGS_Location & inOperand1,
                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                 const class GGS_String & inOperand3,
                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                 Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_String mProperty_mTypeName ;
  public: GGS_UnifiedTypeMapEntry mProperty_mCastType ;


//--- Default constructor
  public: cPtr_AsClassCastingInExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AsClassCastingInExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                        const GGS_Location & in_mLocation,
                                                        const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                        const GGS_String & in_mTypeName,
                                                        const GGS_UnifiedTypeMapEntry & in_mCastType,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AsClassCastingInExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @RightShiftExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_RightShiftExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_RightShiftExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RightShiftExpressionAST (const class cPtr_RightShiftExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RightShiftExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                               const class GGS_SemanticExpressionAST & inOperand1,
                                                               const class GGS_SemanticExpressionAST & inOperand2,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RightShiftExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @RightShiftExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_RightShiftExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void RightShiftExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                         const class GGS_SemanticExpressionAST & inOperand1,
                                                         const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_RightShiftExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_RightShiftExpressionAST (const GGS_Location & in_mOperatorLocation,
                                        const GGS_SemanticExpressionAST & in_mLeftExpression,
                                        const GGS_SemanticExpressionAST & in_mRightExpression,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@RightShiftExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LeftShiftExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LeftShiftExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LeftShiftExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LeftShiftExpressionAST (const class cPtr_LeftShiftExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LeftShiftExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_SemanticExpressionAST & inOperand1,
                                                              const class GGS_SemanticExpressionAST & inOperand2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LeftShiftExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LeftShiftExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LeftShiftExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void LeftShiftExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                        const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_LeftShiftExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LeftShiftExpressionAST (const GGS_Location & in_mOperatorLocation,
                                       const GGS_SemanticExpressionAST & in_mLeftExpression,
                                       const GGS_SemanticExpressionAST & in_mRightExpression,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LeftShiftExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AddExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AddExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_AddExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AddExpressionAST (const class cPtr_AddExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AddExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                        const class GGS_SemanticExpressionAST & inOperand2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AddExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AddExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AddExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void AddExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                  const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_AddExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AddExpressionAST (const GGS_Location & in_mOperatorLocation,
                                 const GGS_SemanticExpressionAST & in_mLeftExpression,
                                 const GGS_SemanticExpressionAST & in_mRightExpression,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AddExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AddExpressionNoOverflowAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AddExpressionNoOverflowAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_AddExpressionNoOverflowAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AddExpressionNoOverflowAST (const class cPtr_AddExpressionNoOverflowAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AddExpressionNoOverflowAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                                  const class GGS_SemanticExpressionAST & inOperand2,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AddExpressionNoOverflowAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AddExpressionNoOverflowAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AddExpressionNoOverflowAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void AddExpressionNoOverflowAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_SemanticExpressionAST & inOperand1,
                                                            const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_AddExpressionNoOverflowAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AddExpressionNoOverflowAST (const GGS_Location & in_mOperatorLocation,
                                           const GGS_SemanticExpressionAST & in_mLeftExpression,
                                           const GGS_SemanticExpressionAST & in_mRightExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AddExpressionNoOverflowAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SubExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SubExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_SubExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SubExpressionAST (const class cPtr_SubExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SubExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                        const class GGS_SemanticExpressionAST & inOperand2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SubExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SubExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SubExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void SubExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                  const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_SubExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SubExpressionAST (const GGS_Location & in_mOperatorLocation,
                                 const GGS_SemanticExpressionAST & in_mLeftExpression,
                                 const GGS_SemanticExpressionAST & in_mRightExpression,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SubExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SubExpressionNoOverflowAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SubExpressionNoOverflowAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_SubExpressionNoOverflowAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SubExpressionNoOverflowAST (const class cPtr_SubExpressionNoOverflowAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SubExpressionNoOverflowAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                                  const class GGS_SemanticExpressionAST & inOperand2,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SubExpressionNoOverflowAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SubExpressionNoOverflowAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SubExpressionNoOverflowAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void SubExpressionNoOverflowAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_SemanticExpressionAST & inOperand1,
                                                            const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_SubExpressionNoOverflowAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SubExpressionNoOverflowAST (const GGS_Location & in_mOperatorLocation,
                                           const GGS_SemanticExpressionAST & in_mLeftExpression,
                                           const GGS_SemanticExpressionAST & in_mRightExpression,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SubExpressionNoOverflowAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @BinaryOperator (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_BinaryOperator final {
//--------------------------------- Default constructor
  public: GGS_BinaryOperator (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_rightShift = 1,
    enum_leftShift = 2,
    enum_add = 3,
    enum_wrappingAdd = 4,
    enum_sub = 5,
    enum_wrappingSub = 6,
    enum_operator_5F_and = 7,
    enum_operator_5F_or = 8,
    enum_operator_5F_xor = 9,
    enum_wrappingMul = 10,
    enum_multiply_5F_operation = 11,
    enum_divide_5F_operation = 12,
    enum_wrappingDiv = 13,
    enum_modulo_5F_operation = 14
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
  public: static class GGS_BinaryOperator class_func_add (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_divide_5F_operation (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_leftShift (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_modulo_5F_operation (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_multiply_5F_operation (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_operator_5F_and (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_operator_5F_or (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_operator_5F_xor (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_rightShift (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_sub (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_wrappingAdd (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_wrappingDiv (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_wrappingMul (LOCATION_ARGS) ;

  public: static class GGS_BinaryOperator class_func_wrappingSub (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @BinaryOperatorExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_BinaryOperatorExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_BinaryOperatorExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_BinaryOperatorExpressionForGeneration (const class cPtr_BinaryOperatorExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mLeftExpression (void) const ;

  public: class GGS_BinaryOperator readProperty_mOperator (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_BinaryOperatorExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                     const class GGS_Location & inOperand1,
                                                                                     const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                     const class GGS_BinaryOperator & inOperand3,
                                                                                     const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_BinaryOperatorExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @BinaryOperatorExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_BinaryOperatorExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void BinaryOperatorExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                               const class GGS_BinaryOperator & inOperand3,
                                                                               const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                               Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mLeftExpression ;
  public: GGS_BinaryOperator mProperty_mOperator ;
  public: GGS_SemanticExpressionForGeneration mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_BinaryOperatorExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_BinaryOperatorExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                      const GGS_Location & in_mLocation,
                                                      const GGS_SemanticExpressionForGeneration & in_mLeftExpression,
                                                      const GGS_BinaryOperator & in_mOperator,
                                                      const GGS_SemanticExpressionForGeneration & in_mRightExpression,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@BinaryOperatorExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OrExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OrExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_OrExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OrExpressionAST (const class cPtr_OrExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OrExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                       const class GGS_SemanticExpressionAST & inOperand1,
                                                       const class GGS_SemanticExpressionAST & inOperand2,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OrExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OrExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OrExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void OrExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                 const class GGS_SemanticExpressionAST & inOperand1,
                                                 const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_OrExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OrExpressionAST (const GGS_Location & in_mOperatorLocation,
                                const GGS_SemanticExpressionAST & in_mLeftExpression,
                                const GGS_SemanticExpressionAST & in_mRightExpression,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OrExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OrShortExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OrShortExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_OrShortExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OrShortExpressionAST (const class cPtr_OrShortExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OrShortExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_SemanticExpressionAST & inOperand1,
                                                            const class GGS_SemanticExpressionAST & inOperand2,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OrShortExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OrShortExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OrShortExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void OrShortExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                      const class GGS_SemanticExpressionAST & inOperand1,
                                                      const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_OrShortExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OrShortExpressionAST (const GGS_Location & in_mOperatorLocation,
                                     const GGS_SemanticExpressionAST & in_mLeftExpression,
                                     const GGS_SemanticExpressionAST & in_mRightExpression,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OrShortExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @XorExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_XorExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_XorExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_XorExpressionAST (const class cPtr_XorExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_XorExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                        const class GGS_SemanticExpressionAST & inOperand2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_XorExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @XorExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_XorExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void XorExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                  const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_XorExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_XorExpressionAST (const GGS_Location & in_mOperatorLocation,
                                 const GGS_SemanticExpressionAST & in_mLeftExpression,
                                 const GGS_SemanticExpressionAST & in_mRightExpression,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@XorExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ClosedSliceExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ClosedSliceExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_ClosedSliceExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ClosedSliceExpressionAST (const class cPtr_ClosedSliceExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClosedSliceExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_SemanticExpressionAST & inOperand1,
                                                                const class GGS_SemanticExpressionAST & inOperand2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ClosedSliceExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ClosedSliceExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ClosedSliceExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void ClosedSliceExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                          const class GGS_SemanticExpressionAST & inOperand1,
                                                          const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ClosedSliceExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ClosedSliceExpressionAST (const GGS_Location & in_mOperatorLocation,
                                         const GGS_SemanticExpressionAST & in_mLeftExpression,
                                         const GGS_SemanticExpressionAST & in_mRightExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ClosedSliceExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OpenedSliceExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OpenedSliceExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_OpenedSliceExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OpenedSliceExpressionAST (const class cPtr_OpenedSliceExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OpenedSliceExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_SemanticExpressionAST & inOperand1,
                                                                const class GGS_SemanticExpressionAST & inOperand2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OpenedSliceExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OpenedSliceExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OpenedSliceExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void OpenedSliceExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                          const class GGS_SemanticExpressionAST & inOperand1,
                                                          const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_OpenedSliceExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OpenedSliceExpressionAST (const GGS_Location & in_mOperatorLocation,
                                         const GGS_SemanticExpressionAST & in_mLeftExpression,
                                         const GGS_SemanticExpressionAST & in_mRightExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OpenedSliceExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OrShortExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OrShortExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_OrShortExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OrShortExpressionForGeneration (const class cPtr_OrShortExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OrShortExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                          const class GGS_Location & inOperand1,
                                                                          const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                          const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OrShortExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OrShortExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OrShortExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void OrShortExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                    const class GGS_Location & inOperand1,
                                                                    const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                    const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                    Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_OrShortExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OrShortExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                               const GGS_Location & in_mLocation,
                                               const GGS_SemanticExpressionForGeneration & in_mLeftExpression,
                                               const GGS_SemanticExpressionForGeneration & in_mRightExpression,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OrShortExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OpenedSliceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OpenedSliceExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_OpenedSliceExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OpenedSliceExpressionForGeneration (const class cPtr_OpenedSliceExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OpenedSliceExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                              const class GGS_Location & inOperand1,
                                                                              const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                              const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OpenedSliceExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OpenedSliceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OpenedSliceExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void OpenedSliceExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                        const class GGS_Location & inOperand1,
                                                                        const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                        const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                        Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_OpenedSliceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OpenedSliceExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                   const GGS_Location & in_mLocation,
                                                   const GGS_SemanticExpressionForGeneration & in_mLeftExpression,
                                                   const GGS_SemanticExpressionForGeneration & in_mRightExpression,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OpenedSliceExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ClosedSliceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ClosedSliceExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ClosedSliceExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ClosedSliceExpressionForGeneration (const class cPtr_ClosedSliceExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ClosedSliceExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                              const class GGS_Location & inOperand1,
                                                                              const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                              const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ClosedSliceExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ClosedSliceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ClosedSliceExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void ClosedSliceExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                        const class GGS_Location & inOperand1,
                                                                        const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                        const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                        Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ClosedSliceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ClosedSliceExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                   const GGS_Location & in_mLocation,
                                                   const GGS_SemanticExpressionForGeneration & in_mLeftExpression,
                                                   const GGS_SemanticExpressionForGeneration & in_mRightExpression,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ClosedSliceExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @StructPropertyAccessExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_StructPropertyAccessExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_StructPropertyAccessExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_StructPropertyAccessExpressionAST (const class cPtr_StructPropertyAccessExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_operatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;

  public: class GGS_LocatedString readProperty_propertyName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_StructPropertyAccessExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_SemanticExpressionAST & inOperand1,
                                                                         const class GGS_LocatedString & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_StructPropertyAccessExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @StructPropertyAccessExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_StructPropertyAccessExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void StructPropertyAccessExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_SemanticExpressionAST & inOperand1,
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
  public: GGS_Location mProperty_operatorLocation ;
  public: GGS_SemanticExpressionAST mProperty_mExpression ;
  public: GGS_LocatedString mProperty_propertyName ;


//--- Default constructor
  public: cPtr_StructPropertyAccessExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_StructPropertyAccessExpressionAST (const GGS_Location & in_operatorLocation,
                                                  const GGS_SemanticExpressionAST & in_mExpression,
                                                  const GGS_LocatedString & in_propertyName,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@StructPropertyAccessExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @PropertyAccessExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_PropertyAccessExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_PropertyAccessExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_PropertyAccessExpressionForGeneration (const class cPtr_PropertyAccessExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_expression (void) const ;

  public: class GGS_String readProperty_structFieldName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PropertyAccessExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                 const class GGS_Location & inOperand1,
                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                 const class GGS_String & inOperand3,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_PropertyAccessExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @PropertyAccessExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_PropertyAccessExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void PropertyAccessExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                           const class GGS_Location & inOperand1,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand2,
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
  public: GGS_SemanticExpressionForGeneration mProperty_expression ;
  public: GGS_String mProperty_structFieldName ;


//--- Default constructor
  public: cPtr_PropertyAccessExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_PropertyAccessExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                      const GGS_Location & in_mLocation,
                                                      const GGS_SemanticExpressionForGeneration & in_expression,
                                                      const GGS_String & in_structFieldName,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@PropertyAccessExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SubcriptReadAccessExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SubcriptReadAccessExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_SubcriptReadAccessExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SubcriptReadAccessExpressionAST (const class cPtr_SubcriptReadAccessExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ readProperty_actualArgumentList (void) const ;

  public: class GGS_Location readProperty_endOfArgsLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SubcriptReadAccessExpressionAST init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                       const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
                                                                       const class GGS_Location & inOperand2,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SubcriptReadAccessExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SubcriptReadAccessExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SubcriptReadAccessExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void SubcriptReadAccessExpressionAST_init_21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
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
  public: GGS_SemanticExpressionAST mProperty_mExpression ;
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_actualArgumentList ;
  public: GGS_Location mProperty_endOfArgsLocation ;


//--- Default constructor
  public: cPtr_SubcriptReadAccessExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SubcriptReadAccessExpressionAST (const GGS_SemanticExpressionAST & in_mExpression,
                                                const GGS__5B_ActualOutputArgumentAST_5D_ & in_actualArgumentList,
                                                const GGS_Location & in_endOfArgsLocation,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SubcriptReadAccessExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SubcriptReadAccessExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SubcriptReadAccessExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SubcriptReadAccessExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SubcriptReadAccessExpressionForGeneration (const class cPtr_SubcriptReadAccessExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_expression (void) const ;

  public: class GGS_String readProperty_subcriptInvocationName (void) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ readProperty_actualExpressionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SubcriptReadAccessExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                         const class GGS_Location & inOperand1,
                                                                                         const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                         const class GGS_String & inOperand3,
                                                                                         const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand4,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SubcriptReadAccessExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SubcriptReadAccessExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SubcriptReadAccessExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void SubcriptReadAccessExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                   const class GGS_Location & inOperand1,
                                                                                   const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                   const class GGS_String & inOperand3,
                                                                                   const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand4,
                                                                                   Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_expression ;
  public: GGS_String mProperty_subcriptInvocationName ;
  public: GGS__5B_SemanticExpressionForGeneration_5D_ mProperty_actualExpressionList ;


//--- Default constructor
  public: cPtr_SubcriptReadAccessExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SubcriptReadAccessExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                          const GGS_Location & in_mLocation,
                                                          const GGS_SemanticExpressionForGeneration & in_expression,
                                                          const GGS_String & in_subcriptInvocationName,
                                                          const GGS__5B_SemanticExpressionForGeneration_5D_ & in_actualExpressionList,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SubcriptReadAccessExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TildeExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TildeExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_TildeExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TildeExpressionAST (const class cPtr_TildeExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TildeExpressionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                      const class GGS_SemanticExpressionAST & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TildeExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TildeExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TildeExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void TildeExpressionAST_init_21__21_ (const class GGS_Location & inOperand0,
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
  public: cPtr_TildeExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TildeExpressionAST (const GGS_Location & in_mOperatorLocation,
                                   const GGS_SemanticExpressionAST & in_mExpression,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TildeExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TildeExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_TildeExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_TildeExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TildeExpressionForGeneration (const class cPtr_TildeExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TildeExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                    const class GGS_Location & inOperand1,
                                                                    const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TildeExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TildeExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_TildeExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void TildeExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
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
  public: cPtr_TildeExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TildeExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                             const GGS_Location & in_mLocation,
                                             const GGS_SemanticExpressionForGeneration & in_mExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TildeExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @Comparison (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_Comparison final {
//--------------------------------- Default constructor
  public: GGS_Comparison (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_equal = 1,
    enum_notEqual = 2,
    enum_lowerOrEqual = 3,
    enum_lowerThan = 4,
    enum_greaterOrEqual = 5,
    enum_greaterThan = 6,
    enum_sameInstance = 7,
    enum_differentInstances = 8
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
  public: static class GGS_Comparison class_func_differentInstances (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_equal (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_greaterOrEqual (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_greaterThan (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_lowerOrEqual (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_lowerThan (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_notEqual (LOCATION_ARGS) ;

  public: static class GGS_Comparison class_func_sameInstance (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ComparisonExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ComparisonExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_ComparisonExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ComparisonExpressionAST (const class cPtr_ComparisonExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_Comparison readProperty_mComparison (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ComparisonExpressionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_SemanticExpressionAST & inOperand1,
                                                                   const class GGS_Comparison & inOperand2,
                                                                   const class GGS_SemanticExpressionAST & inOperand3,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ComparisonExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ComparisonExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ComparisonExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void ComparisonExpressionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                             const class GGS_Comparison & inOperand2,
                                                             const class GGS_SemanticExpressionAST & inOperand3,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_Comparison mProperty_mComparison ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ComparisonExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ComparisonExpressionAST (const GGS_Location & in_mOperatorLocation,
                                        const GGS_SemanticExpressionAST & in_mLeftExpression,
                                        const GGS_Comparison & in_mComparison,
                                        const GGS_SemanticExpressionAST & in_mRightExpression,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ComparisonExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ComparisonExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ComparisonExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_ComparisonExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ComparisonExpressionForGeneration (const class cPtr_ComparisonExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mLeftExpression (void) const ;

  public: class GGS_Comparison readProperty_mComparison (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ComparisonExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                 const class GGS_Location & inOperand1,
                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                 const class GGS_Comparison & inOperand3,
                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ComparisonExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ComparisonExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ComparisonExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void ComparisonExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                           const class GGS_Location & inOperand1,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                           const class GGS_Comparison & inOperand3,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                           Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mLeftExpression ;
  public: GGS_Comparison mProperty_mComparison ;
  public: GGS_SemanticExpressionForGeneration mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_ComparisonExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ComparisonExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                  const GGS_Location & in_mLocation,
                                                  const GGS_SemanticExpressionForGeneration & in_mLeftExpression,
                                                  const GGS_Comparison & in_mComparison,
                                                  const GGS_SemanticExpressionForGeneration & in_mRightExpression,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ComparisonExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralDoubleExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralDoubleExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_LiteralDoubleExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralDoubleExpressionAST (const class cPtr_LiteralDoubleExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedF_36__34_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralDoubleExpressionAST init_21_ (const class GGS_LocatedF_36__34_ & inOperand0,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralDoubleExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralDoubleExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralDoubleExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void LiteralDoubleExpressionAST_init_21_ (const class GGS_LocatedF_36__34_ & inOperand0,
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
  public: GGS_LocatedF_36__34_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralDoubleExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralDoubleExpressionAST (const GGS_LocatedF_36__34_ & in_mValue,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralDoubleExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LiteralDoubleExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LiteralDoubleExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_LiteralDoubleExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LiteralDoubleExpressionForGeneration (const class cPtr_LiteralDoubleExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_F_36__34_ readProperty_mValue (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LiteralDoubleExpressionForGeneration init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                            const class GGS_Location & inOperand1,
                                                                            const class GGS_F_36__34_ & inOperand2,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LiteralDoubleExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LiteralDoubleExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LiteralDoubleExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void LiteralDoubleExpressionForGeneration_init_21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                      const class GGS_Location & inOperand1,
                                                                      const class GGS_F_36__34_ & inOperand2,
                                                                      Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_F_36__34_ mProperty_mValue ;


//--- Default constructor
  public: cPtr_LiteralDoubleExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LiteralDoubleExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                     const GGS_Location & in_mLocation,
                                                     const GGS_F_36__34_ & in_mValue,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LiteralDoubleExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionCallExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_FunctionCallExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_FunctionCallExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FunctionCallExpressionAST (const class cPtr_FunctionCallExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mFunctionName (void) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ readProperty_mExpressionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionCallExpressionAST init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                             const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FunctionCallExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FunctionCallExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_FunctionCallExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void FunctionCallExpressionAST_init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                       const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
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
  public: GGS_LocatedString mProperty_mFunctionName ;
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_mExpressionList ;


//--- Default constructor
  public: cPtr_FunctionCallExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FunctionCallExpressionAST (const GGS_LocatedString & in_mFunctionName,
                                          const GGS__5B_ActualOutputArgumentAST_5D_ & in_mExpressionList,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FunctionCallExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionCallExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_FunctionCallExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_FunctionCallExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FunctionCallExpressionForGeneration (const class cPtr_FunctionCallExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mFunctionName (void) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ readProperty_mExpressions (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionCallExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                               const class GGS_Location & inOperand1,
                                                                               const class GGS_String & inOperand2,
                                                                               const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand3,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FunctionCallExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FunctionCallExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_FunctionCallExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void FunctionCallExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_String & inOperand2,
                                                                         const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand3,
                                                                         Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mFunctionName ;
  public: GGS__5B_SemanticExpressionForGeneration_5D_ mProperty_mExpressions ;


//--- Default constructor
  public: cPtr_FunctionCallExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FunctionCallExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                    const GGS_Location & in_mLocation,
                                                    const GGS_String & in_mFunctionName,
                                                    const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mExpressions,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FunctionCallExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AndShortExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AndShortExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_AndShortExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AndShortExpressionAST (const class cPtr_AndShortExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AndShortExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                             const class GGS_SemanticExpressionAST & inOperand2,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AndShortExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AndShortExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AndShortExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void AndShortExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                       const class GGS_SemanticExpressionAST & inOperand1,
                                                       const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_AndShortExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AndShortExpressionAST (const GGS_Location & in_mOperatorLocation,
                                      const GGS_SemanticExpressionAST & in_mLeftExpression,
                                      const GGS_SemanticExpressionAST & in_mRightExpression,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AndShortExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AndExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AndExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_AndExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AndExpressionAST (const class cPtr_AndExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AndExpressionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                        const class GGS_SemanticExpressionAST & inOperand2,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AndExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AndExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AndExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void AndExpressionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                  const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_SemanticExpressionAST mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionAST mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_AndExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AndExpressionAST (const GGS_Location & in_mOperatorLocation,
                                 const GGS_SemanticExpressionAST & in_mLeftExpression,
                                 const GGS_SemanticExpressionAST & in_mRightExpression,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AndExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AndShortExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_AndShortExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_AndShortExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AndShortExpressionForGeneration (const class cPtr_AndShortExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mLeftExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mRightExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AndShortExpressionForGeneration init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                           const class GGS_Location & inOperand1,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                           const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AndShortExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AndShortExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_AndShortExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void AndShortExpressionForGeneration_init_21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                     const class GGS_Location & inOperand1,
                                                                     const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                     const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                     Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mLeftExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mRightExpression ;


//--- Default constructor
  public: cPtr_AndShortExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AndShortExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                const GGS_Location & in_mLocation,
                                                const GGS_SemanticExpressionForGeneration & in_mLeftExpression,
                                                const GGS_SemanticExpressionForGeneration & in_mRightExpression,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AndShortExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IfExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_IfExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_IfExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IfExpressionAST (const class cPtr_IfExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mOperatorLocation (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mIfExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mThenExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mElseExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IfExpressionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS_SemanticExpressionAST & inOperand1,
                                                           const class GGS_SemanticExpressionAST & inOperand2,
                                                           const class GGS_SemanticExpressionAST & inOperand3,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IfExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IfExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_IfExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void IfExpressionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                     const class GGS_SemanticExpressionAST & inOperand1,
                                                     const class GGS_SemanticExpressionAST & inOperand2,
                                                     const class GGS_SemanticExpressionAST & inOperand3,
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
  public: GGS_SemanticExpressionAST mProperty_mIfExpression ;
  public: GGS_SemanticExpressionAST mProperty_mThenExpression ;
  public: GGS_SemanticExpressionAST mProperty_mElseExpression ;


//--- Default constructor
  public: cPtr_IfExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IfExpressionAST (const GGS_Location & in_mOperatorLocation,
                                const GGS_SemanticExpressionAST & in_mIfExpression,
                                const GGS_SemanticExpressionAST & in_mThenExpression,
                                const GGS_SemanticExpressionAST & in_mElseExpression,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IfExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IfExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_IfExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_IfExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IfExpressionForGeneration (const class cPtr_IfExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mIfExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mThenExpression (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mElseExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IfExpressionForGeneration init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                         const class GGS_Location & inOperand1,
                                                                         const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                         const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                         const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IfExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IfExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_IfExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void IfExpressionForGeneration_init_21__21__21__21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                   const class GGS_Location & inOperand1,
                                                                   const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                   const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                   const class GGS_SemanticExpressionForGeneration & inOperand4,
                                                                   Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mIfExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mThenExpression ;
  public: GGS_SemanticExpressionForGeneration mProperty_mElseExpression ;


//--- Default constructor
  public: cPtr_IfExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IfExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                          const GGS_Location & in_mLocation,
                                          const GGS_SemanticExpressionForGeneration & in_mIfExpression,
                                          const GGS_SemanticExpressionForGeneration & in_mThenExpression,
                                          const GGS_SemanticExpressionForGeneration & in_mElseExpression,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IfExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @NilExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_NilExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_NilExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NilExpressionAST (const class cPtr_NilExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NilExpressionAST init_21_ (const class GGS_Location & inOperand0,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NilExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @NilExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_NilExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void NilExpressionAST_init_21_ (const class GGS_Location & inOperand0,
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


//--- Default constructor
  public: cPtr_NilExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_NilExpressionAST (const GGS_Location & in_mLocation,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@NilExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @NilExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_NilExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_NilExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_NilExpressionForGeneration (const class cPtr_NilExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_NilExpressionForGeneration init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                              const class GGS_Location & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_NilExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @NilExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_NilExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void NilExpressionForGeneration_init_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                        const class GGS_Location & inOperand1,
                                                        Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties


//--- Default constructor
  public: cPtr_NilExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_NilExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                           const GGS_Location & in_mLocation,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@NilExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GetterCallExpressionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_GetterCallExpressionAST : public GGS_SemanticExpressionAST {
//--------------------------------- Default constructor
  public: GGS_GetterCallExpressionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GetterCallExpressionAST (const class cPtr_GetterCallExpressionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mReceiver (void) const ;

  public: class GGS_LocatedString readProperty_mGetterName (void) const ;

  public: class GGS__5B_ActualOutputArgumentAST_5D_ readProperty_mActualArgumentList (void) const ;

  public: class GGS_Location readProperty_mExpressionLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GetterCallExpressionAST init_21__21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                                   const class GGS_LocatedString & inOperand1,
                                                                   const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand2,
                                                                   const class GGS_Location & inOperand3,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GetterCallExpressionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GetterCallExpressionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_GetterCallExpressionAST : public cPtr_SemanticExpressionAST {

//--------------------------------- Initializers
  public: void GetterCallExpressionAST_init_21__21__21__21_ (const class GGS_SemanticExpressionAST & inOperand0,
                                                             const class GGS_LocatedString & inOperand1,
                                                             const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand2,
                                                             const class GGS_Location & inOperand3,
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
  public: GGS_SemanticExpressionAST mProperty_mReceiver ;
  public: GGS_LocatedString mProperty_mGetterName ;
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_mActualArgumentList ;
  public: GGS_Location mProperty_mExpressionLocation ;


//--- Default constructor
  public: cPtr_GetterCallExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GetterCallExpressionAST (const GGS_SemanticExpressionAST & in_mReceiver,
                                        const GGS_LocatedString & in_mGetterName,
                                        const GGS__5B_ActualOutputArgumentAST_5D_ & in_mActualArgumentList,
                                        const GGS_Location & in_mExpressionLocation,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GetterCallExpressionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GetterCallExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_GetterCallExpressionForGeneration : public GGS_SemanticExpressionForGeneration {
//--------------------------------- Default constructor
  public: GGS_GetterCallExpressionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GetterCallExpressionForGeneration (const class cPtr_GetterCallExpressionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_MethodKind readProperty_mKind (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS__5B_String_5D_ readProperty_mFieldList (void) const ;

  public: class GGS_String readProperty_getterName (void) const ;

  public: class GGS__5B_SemanticExpressionForGeneration_5D_ readProperty_mActualArgumentList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GetterCallExpressionForGeneration init_21__21__21__21__21__21_getterName_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                                       const class GGS_Location & inOperand1,
                                                                                                       const class GGS_MethodKind & inOperand2,
                                                                                                       const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                       const class GGS__5B_String_5D_ & inOperand4,
                                                                                                       const class GGS_String & inOperand5,
                                                                                                       const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand6,
                                                                                                       const class GGS_Bool & inOperand7,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GetterCallExpressionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GetterCallExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_GetterCallExpressionForGeneration : public cPtr_SemanticExpressionForGeneration {

//--------------------------------- Initializers
  public: void GetterCallExpressionForGeneration_init_21__21__21__21__21__21_getterName_21__21_ (const class GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                                 const class GGS_Location & inOperand1,
                                                                                                 const class GGS_MethodKind & inOperand2,
                                                                                                 const class GGS_SemanticExpressionForGeneration & inOperand3,
                                                                                                 const class GGS__5B_String_5D_ & inOperand4,
                                                                                                 const class GGS_String & inOperand5,
                                                                                                 const class GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand6,
                                                                                                 const class GGS_Bool & inOperand7,
                                                                                                 Compiler * inCompiler) ;


//--- Extension proc generateExpression
  public: virtual void method_generateExpression (class GGS_String & arg_ioGeneratedCode,
           class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           class GGS_String & arg_outCppExpression,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_MethodKind mProperty_mKind ;
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS__5B_String_5D_ mProperty_mFieldList ;
  public: GGS_String mProperty_getterName ;
  public: GGS__5B_SemanticExpressionForGeneration_5D_ mProperty_mActualArgumentList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;


//--- Default constructor
  public: cPtr_GetterCallExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GetterCallExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                  const GGS_Location & in_mLocation,
                                                  const GGS_MethodKind & in_mKind,
                                                  const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                  const GGS__5B_String_5D_ & in_mFieldList,
                                                  const GGS_String & in_getterName,
                                                  const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mActualArgumentList,
                                                  const GGS_Bool & in_mHasCompilerArgument,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GetterCallExpressionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternFunctionDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExternFunctionDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ExternFunctionDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExternFunctionDeclarationAST (const class cPtr_ExternFunctionDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mFunctionName (void) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ readProperty_mFormalArgumentList (void) const ;

  public: class GGS_LocatedString readProperty_mResultTypeName (void) const ;

  public: class GGS_Bool readProperty_usefullFunc (void) const ;

  public: class GGS_Bool readProperty_isPrivate (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternFunctionDeclarationAST init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate (const class GGS_Bool & inOperand0,
                                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                                const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                                                                const class GGS_LocatedString & inOperand3,
                                                                                                                const class GGS_Bool & inOperand4,
                                                                                                                const class GGS_Bool & inOperand5,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExternFunctionDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExternFunctionDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ExternFunctionDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ExternFunctionDeclarationAST_init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate (const class GGS_Bool & inOperand0,
                                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                                          const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                                                          const class GGS_LocatedString & inOperand3,
                                                                                                          const class GGS_Bool & inOperand4,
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
  public: GGS_LocatedString mProperty_mFunctionName ;
  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mFormalArgumentList ;
  public: GGS_LocatedString mProperty_mResultTypeName ;
  public: GGS_Bool mProperty_usefullFunc ;
  public: GGS_Bool mProperty_isPrivate ;


//--- Default constructor
  public: cPtr_ExternFunctionDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExternFunctionDeclarationAST (const GGS_Bool & in_isPredefined,
                                             const GGS_LocatedString & in_mFunctionName,
                                             const GGS__5B_FormalInputParameterAST_5D_ & in_mFormalArgumentList,
                                             const GGS_LocatedString & in_mResultTypeName,
                                             const GGS_Bool & in_usefullFunc,
                                             const GGS_Bool & in_isPrivate,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExternFunctionDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionPrototypeDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_FunctionPrototypeDeclarationForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_FunctionPrototypeDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FunctionPrototypeDeclarationForGeneration (const class cPtr_FunctionPrototypeDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mFunctionName (void) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ readProperty_mFormalArgumentList (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mReturnType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionPrototypeDeclarationForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                               const class GGS_Bool & inOperand1,
                                                                                                                                               const class GGS_String & inOperand2,
                                                                                                                                               const class GGS_String & inOperand3,
                                                                                                                                               const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand4,
                                                                                                                                               const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FunctionPrototypeDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FunctionPrototypeDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_FunctionPrototypeDeclarationForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void FunctionPrototypeDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                                                         const class GGS_String & inOperand2,
                                                                                                                                         const class GGS_String & inOperand3,
                                                                                                                                         const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand4,
                                                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                         Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mFunctionName ;
  public: GGS__5B_FormalInputParameterForGeneration_5D_ mProperty_mFormalArgumentList ;
  public: GGS_UnifiedTypeMapEntry mProperty_mReturnType ;


//--- Default constructor
  public: cPtr_FunctionPrototypeDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FunctionPrototypeDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                          const GGS_Bool & in_generateHeader,
                                                          const GGS_String & in_implementationCppFileName,
                                                          const GGS_String & in_mFunctionName,
                                                          const GGS__5B_FormalInputParameterForGeneration_5D_ & in_mFormalArgumentList,
                                                          const GGS_UnifiedTypeMapEntry & in_mReturnType,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FunctionPrototypeDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OverridingExtensionGetterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OverridingExtensionGetterAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_OverridingExtensionGetterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OverridingExtensionGetterAST (const class cPtr_OverridingExtensionGetterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mOverridingExtensionGetterName (void) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ readProperty_mOverridingExtensionGetterFormalInputParameterList (void) const ;

  public: class GGS_LocatedString readProperty_mOverridingExtensionGetterReturnedTypeName (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mOverridingExtensionGetterInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfReaderLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverridingExtensionGetterAST init_21_isPredefined_21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                const class GGS_LocatedString & inOperand2,
                                                                                                const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                                const class GGS_LocatedString & inOperand4,
                                                                                                const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                                const class GGS_Location & inOperand6,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OverridingExtensionGetterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OverridingExtensionGetterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OverridingExtensionGetterAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void OverridingExtensionGetterAST_init_21_isPredefined_21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                          const class GGS_LocatedString & inOperand2,
                                                                                          const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                          const class GGS_LocatedString & inOperand4,
                                                                                          const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                          const class GGS_Location & inOperand6,
                                                                                          Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mOverridingExtensionGetterName ;
  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mOverridingExtensionGetterFormalInputParameterList ;
  public: GGS_LocatedString mProperty_mOverridingExtensionGetterReturnedTypeName ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mOverridingExtensionGetterInstructionList ;
  public: GGS_Location mProperty_mEndOfReaderLocation ;


//--- Default constructor
  public: cPtr_OverridingExtensionGetterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OverridingExtensionGetterAST (const GGS_Bool & in_isPredefined,
                                             const GGS_LocatedString & in_mTypeName,
                                             const GGS_LocatedString & in_mOverridingExtensionGetterName,
                                             const GGS__5B_FormalInputParameterAST_5D_ & in_mOverridingExtensionGetterFormalInputParameterList,
                                             const GGS_LocatedString & in_mOverridingExtensionGetterReturnedTypeName,
                                             const GGS__5B_SemanticInstructionAST_5D_ & in_mOverridingExtensionGetterInstructionList,
                                             const GGS_Location & in_mEndOfReaderLocation,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OverridingExtensionGetterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OverrideExtensionGetterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OverrideExtensionGetterForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_OverrideExtensionGetterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OverrideExtensionGetterForGeneration (const class cPtr_OverrideExtensionGetterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mBaseTypeName (void) const ;

  public: class GGS_String readProperty_mOverridingExtensionGetterName (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mResultType (void) const ;

  public: class GGS_String readProperty_mResultVarCppName (void) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ readProperty_mOverridingExtensionGetterFormalParameterList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverrideExtensionGetterForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                                              const class GGS_String & inOperand4,
                                                                                                                                                              const class GGS_String & inOperand5,
                                                                                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand6,
                                                                                                                                                              const class GGS_String & inOperand7,
                                                                                                                                                              const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand8,
                                                                                                                                                              const class GGS__5B_TypedProperty_5D_ & inOperand9,
                                                                                                                                                              const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand10,
                                                                                                                                                              Compiler * inCompiler
                                                                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OverrideExtensionGetterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OverrideExtensionGetterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OverrideExtensionGetterForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void OverrideExtensionGetterForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                        const class GGS_Bool & inOperand1,
                                                                                                                                                        const class GGS_String & inOperand2,
                                                                                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                                        const class GGS_String & inOperand4,
                                                                                                                                                        const class GGS_String & inOperand5,
                                                                                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand6,
                                                                                                                                                        const class GGS_String & inOperand7,
                                                                                                                                                        const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand8,
                                                                                                                                                        const class GGS__5B_TypedProperty_5D_ & inOperand9,
                                                                                                                                                        const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand10,
                                                                                                                                                        Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mBaseTypeName ;
  public: GGS_String mProperty_mOverridingExtensionGetterName ;
  public: GGS_UnifiedTypeMapEntry mProperty_mResultType ;
  public: GGS_String mProperty_mResultVarCppName ;
  public: GGS__5B_FormalInputParameterForGeneration_5D_ mProperty_mOverridingExtensionGetterFormalParameterList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_OverrideExtensionGetterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OverrideExtensionGetterForGeneration (const GGS_String & in_infoMessage,
                                                     const GGS_Bool & in_generateHeader,
                                                     const GGS_String & in_implementationCppFileName,
                                                     const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                     const GGS_String & in_mBaseTypeName,
                                                     const GGS_String & in_mOverridingExtensionGetterName,
                                                     const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                     const GGS_String & in_mResultVarCppName,
                                                     const GGS__5B_FormalInputParameterForGeneration_5D_ & in_mOverridingExtensionGetterFormalParameterList,
                                                     const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                                     const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSemanticInstructionListForGeneration,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OverrideExtensionGetterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GlobalConstantDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_GlobalConstantDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_GlobalConstantDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GlobalConstantDeclarationAST (const class cPtr_GlobalConstantDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mGlobalConstanteName (void) const ;

  public: class GGS_LocatedString readProperty_mResultTypeName (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mFunctionInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfFunctionInstructionList (void) const ;

  public: class GGS_Bool readProperty_isPrivate (void) const ;

  public: class GGS_Bool readProperty_mIsUsefull (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GlobalConstantDeclarationAST init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (const class GGS_Bool & inOperand0,
                                                                                                         const class GGS_LocatedString & inOperand1,
                                                                                                         const class GGS_LocatedString & inOperand2,
                                                                                                         const class GGS__5B_SemanticInstructionAST_5D_ & inOperand3,
                                                                                                         const class GGS_Location & inOperand4,
                                                                                                         const class GGS_Bool & inOperand5,
                                                                                                         const class GGS_Bool & inOperand6,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GlobalConstantDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GlobalConstantDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_GlobalConstantDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void GlobalConstantDeclarationAST_init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (const class GGS_Bool & inOperand0,
                                                                                                   const class GGS_LocatedString & inOperand1,
                                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                                   const class GGS__5B_SemanticInstructionAST_5D_ & inOperand3,
                                                                                                   const class GGS_Location & inOperand4,
                                                                                                   const class GGS_Bool & inOperand5,
                                                                                                   const class GGS_Bool & inOperand6,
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
  public: GGS_LocatedString mProperty_mGlobalConstanteName ;
  public: GGS_LocatedString mProperty_mResultTypeName ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mFunctionInstructionList ;
  public: GGS_Location mProperty_mEndOfFunctionInstructionList ;
  public: GGS_Bool mProperty_isPrivate ;
  public: GGS_Bool mProperty_mIsUsefull ;


//--- Default constructor
  public: cPtr_GlobalConstantDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GlobalConstantDeclarationAST (const GGS_Bool & in_isPredefined,
                                             const GGS_LocatedString & in_mGlobalConstanteName,
                                             const GGS_LocatedString & in_mResultTypeName,
                                             const GGS__5B_SemanticInstructionAST_5D_ & in_mFunctionInstructionList,
                                             const GGS_Location & in_mEndOfFunctionInstructionList,
                                             const GGS_Bool & in_isPrivate,
                                             const GGS_Bool & in_mIsUsefull,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GlobalConstantDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GlobalConstantDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_GlobalConstantDeclarationForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_GlobalConstantDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GlobalConstantDeclarationForGeneration (const class cPtr_GlobalConstantDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mFunctionName (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mReturnType (void) const ;

  public: class GGS_String readProperty_mResultVariableCppName (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mFunctionInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GlobalConstantDeclarationForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                const class GGS_Bool & inOperand1,
                                                                                                                                                const class GGS_String & inOperand2,
                                                                                                                                                const class GGS_String & inOperand3,
                                                                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                                                const class GGS_String & inOperand5,
                                                                                                                                                const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand6,
                                                                                                                                                Compiler * inCompiler
                                                                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GlobalConstantDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GlobalConstantDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_GlobalConstantDeclarationForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void GlobalConstantDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                          const class GGS_Bool & inOperand1,
                                                                                                                                          const class GGS_String & inOperand2,
                                                                                                                                          const class GGS_String & inOperand3,
                                                                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                                                                          const class GGS_String & inOperand5,
                                                                                                                                          const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand6,
                                                                                                                                          Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_String mProperty_mFunctionName ;
  public: GGS_UnifiedTypeMapEntry mProperty_mReturnType ;
  public: GGS_String mProperty_mResultVariableCppName ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mFunctionInstructionList ;


//--- Default constructor
  public: cPtr_GlobalConstantDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GlobalConstantDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                       const GGS_Bool & in_generateHeader,
                                                       const GGS_String & in_implementationCppFileName,
                                                       const GGS_String & in_mFunctionName,
                                                       const GGS_UnifiedTypeMapEntry & in_mReturnType,
                                                       const GGS_String & in_mResultVariableCppName,
                                                       const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mFunctionInstructionList,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GlobalConstantDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractExtensionMethodAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractExtensionMethodAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_AbstractExtensionMethodAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractExtensionMethodAST (const class cPtr_AbstractExtensionMethodAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mAbstractExtensionMethodName (void) const ;

  public: class GGS__5B_FormalParameterAST_5D_ readProperty_mAbstractExtensionMethodFormalParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractExtensionMethodAST init_21_isPredefined_21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS_LocatedString & inOperand2,
                                                                                  const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractExtensionMethodAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractExtensionMethodAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractExtensionMethodAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void AbstractExtensionMethodAST_init_21_isPredefined_21__21__21_ (const class GGS_Bool & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                            Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mAbstractExtensionMethodName ;
  public: GGS__5B_FormalParameterAST_5D_ mProperty_mAbstractExtensionMethodFormalParameterList ;


//--- Default constructor
  public: cPtr_AbstractExtensionMethodAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AbstractExtensionMethodAST (const GGS_Bool & in_isPredefined,
                                           const GGS_LocatedString & in_mTypeName,
                                           const GGS_LocatedString & in_mAbstractExtensionMethodName,
                                           const GGS__5B_FormalParameterAST_5D_ & in_mAbstractExtensionMethodFormalParameterList,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AbstractExtensionMethodAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractExtensionMethodForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractExtensionMethodForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_AbstractExtensionMethodForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractExtensionMethodForGeneration (const class cPtr_AbstractExtensionMethodForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mAbstractExtensionMethodName (void) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ readProperty_mAbstractExtensionMethodFormalParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractExtensionMethodForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                          const class GGS_Bool & inOperand1,
                                                                                                                                          const class GGS_String & inOperand2,
                                                                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                          const class GGS_String & inOperand4,
                                                                                                                                          const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand5,
                                                                                                                                          Compiler * inCompiler
                                                                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractExtensionMethodForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractExtensionMethodForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractExtensionMethodForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void AbstractExtensionMethodForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                    const class GGS_Bool & inOperand1,
                                                                                                                                    const class GGS_String & inOperand2,
                                                                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                    const class GGS_String & inOperand4,
                                                                                                                                    const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand5,
                                                                                                                                    Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mAbstractExtensionMethodName ;
  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mAbstractExtensionMethodFormalParameterList ;


//--- Default constructor
  public: cPtr_AbstractExtensionMethodForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AbstractExtensionMethodForGeneration (const GGS_String & in_infoMessage,
                                                     const GGS_Bool & in_generateHeader,
                                                     const GGS_String & in_implementationCppFileName,
                                                     const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                     const GGS_String & in_mAbstractExtensionMethodName,
                                                     const GGS__5B_FormalParameterForGeneration_5D_ & in_mAbstractExtensionMethodFormalParameterList,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AbstractExtensionMethodForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OverridingAbstractExtensionMethodAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OverridingAbstractExtensionMethodAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_OverridingAbstractExtensionMethodAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OverridingAbstractExtensionMethodAST (const class cPtr_OverridingAbstractExtensionMethodAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mOverridingExtensionMethodName (void) const ;

  public: class GGS__5B_FormalParameterAST_5D_ readProperty_mOverridingExtensionMethodFormalParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverridingAbstractExtensionMethodAST init_21_isPredefined_21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                            const class GGS_LocatedString & inOperand2,
                                                                                            const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OverridingAbstractExtensionMethodAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OverridingAbstractExtensionMethodAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OverridingAbstractExtensionMethodAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void OverridingAbstractExtensionMethodAST_init_21_isPredefined_21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                      const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                      Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mOverridingExtensionMethodName ;
  public: GGS__5B_FormalParameterAST_5D_ mProperty_mOverridingExtensionMethodFormalParameterList ;


//--- Default constructor
  public: cPtr_OverridingAbstractExtensionMethodAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OverridingAbstractExtensionMethodAST (const GGS_Bool & in_isPredefined,
                                                     const GGS_LocatedString & in_mTypeName,
                                                     const GGS_LocatedString & in_mOverridingExtensionMethodName,
                                                     const GGS__5B_FormalParameterAST_5D_ & in_mOverridingExtensionMethodFormalParameterList,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OverridingAbstractExtensionMethodAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionSetterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ExtensionSetterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionSetterAST (const class cPtr_ExtensionSetterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mExtensionSetterName (void) const ;

  public: class GGS__5B_FormalParameterAST_5D_ readProperty_mExtensionSetterFormalParameterList (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mExtensionSetterInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfSetterDeclarationLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterAST init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS_LocatedString & inOperand2,
                                                                                  const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                  const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                                  const class GGS_Location & inOperand5,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionSetterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionSetterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionSetterAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ExtensionSetterAST_init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                            const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                            const class GGS_Location & inOperand5,
                                                                            Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mExtensionSetterName ;
  public: GGS__5B_FormalParameterAST_5D_ mProperty_mExtensionSetterFormalParameterList ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mExtensionSetterInstructionList ;
  public: GGS_Location mProperty_mEndOfSetterDeclarationLocation ;


//--- Default constructor
  public: cPtr_ExtensionSetterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionSetterAST (const GGS_Bool & in_isPredefined,
                                   const GGS_LocatedString & in_mTypeName,
                                   const GGS_LocatedString & in_mExtensionSetterName,
                                   const GGS__5B_FormalParameterAST_5D_ & in_mExtensionSetterFormalParameterList,
                                   const GGS__5B_SemanticInstructionAST_5D_ & in_mExtensionSetterInstructionList,
                                   const GGS_Location & in_mEndOfSetterDeclarationLocation,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionSetterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionSetterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionSetterForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_ExtensionSetterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionSetterForGeneration (const class cPtr_ExtensionSetterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mExtensionSetterName (void) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ readProperty_mExtensionSetterFormalParameterList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionSetterForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                          const class GGS_Bool & inOperand1,
                                                                                                                                          const class GGS_String & inOperand2,
                                                                                                                                          const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                          const class GGS_String & inOperand4,
                                                                                                                                          const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand5,
                                                                                                                                          const class GGS__5B_TypedProperty_5D_ & inOperand6,
                                                                                                                                          const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                                                                          Compiler * inCompiler
                                                                                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionSetterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionSetterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionSetterForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void ExtensionSetterForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                    const class GGS_Bool & inOperand1,
                                                                                                                                    const class GGS_String & inOperand2,
                                                                                                                                    const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                    const class GGS_String & inOperand4,
                                                                                                                                    const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand5,
                                                                                                                                    const class GGS__5B_TypedProperty_5D_ & inOperand6,
                                                                                                                                    const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                                                                    Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mExtensionSetterName ;
  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mExtensionSetterFormalParameterList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_ExtensionSetterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionSetterForGeneration (const GGS_String & in_infoMessage,
                                             const GGS_Bool & in_generateHeader,
                                             const GGS_String & in_implementationCppFileName,
                                             const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                             const GGS_String & in_mExtensionSetterName,
                                             const GGS__5B_FormalParameterForGeneration_5D_ & in_mExtensionSetterFormalParameterList,
                                             const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                             const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSemanticInstructionListForGeneration,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionSetterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExternProcedureDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExternProcedureDeclarationAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ExternProcedureDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExternProcedureDeclarationAST (const class cPtr_ExternProcedureDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_isFilePrivate (void) const ;

  public: class GGS_LocatedString readProperty_mRoutineName (void) const ;

  public: class GGS__5B_FormalParameterAST_5D_ readProperty_mFormalArgumentListAST (void) const ;

  public: class GGS_Bool readProperty_usefullProcedure (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExternProcedureDeclarationAST init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure (const class GGS_Bool & inOperand0,
                                                                                                                      const class GGS_Bool & inOperand1,
                                                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                                                      const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                                                      const class GGS_Bool & inOperand4,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExternProcedureDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExternProcedureDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ExternProcedureDeclarationAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ExternProcedureDeclarationAST_init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure (const class GGS_Bool & inOperand0,
                                                                                                                const class GGS_Bool & inOperand1,
                                                                                                                const class GGS_LocatedString & inOperand2,
                                                                                                                const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                                                const class GGS_Bool & inOperand4,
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
  public: GGS_Bool mProperty_isFilePrivate ;
  public: GGS_LocatedString mProperty_mRoutineName ;
  public: GGS__5B_FormalParameterAST_5D_ mProperty_mFormalArgumentListAST ;
  public: GGS_Bool mProperty_usefullProcedure ;


//--- Default constructor
  public: cPtr_ExternProcedureDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExternProcedureDeclarationAST (const GGS_Bool & in_isPredefined,
                                              const GGS_Bool & in_isFilePrivate,
                                              const GGS_LocatedString & in_mRoutineName,
                                              const GGS__5B_FormalParameterAST_5D_ & in_mFormalArgumentListAST,
                                              const GGS_Bool & in_usefullProcedure,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExternProcedureDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @RoutinePrototypeDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_RoutinePrototypeDeclarationForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_RoutinePrototypeDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RoutinePrototypeDeclarationForGeneration (const class cPtr_RoutinePrototypeDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_routineMangledName (void) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ readProperty_mFormalArgumentList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutinePrototypeDeclarationForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21_ (const class GGS_String & inOperand0,
                                                                                                                                                            const class GGS_Bool & inOperand1,
                                                                                                                                                            const class GGS_String & inOperand2,
                                                                                                                                                            const class GGS_String & inOperand3,
                                                                                                                                                            const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand4,
                                                                                                                                                            Compiler * inCompiler
                                                                                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RoutinePrototypeDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @RoutinePrototypeDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_RoutinePrototypeDeclarationForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void RoutinePrototypeDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21_ (const class GGS_String & inOperand0,
                                                                                                                                                      const class GGS_Bool & inOperand1,
                                                                                                                                                      const class GGS_String & inOperand2,
                                                                                                                                                      const class GGS_String & inOperand3,
                                                                                                                                                      const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand4,
                                                                                                                                                      Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendDeclaration1
  public: virtual void method_appendDeclaration_31_ (class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outHeader,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_routineMangledName ;
  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mFormalArgumentList ;


//--- Default constructor
  public: cPtr_RoutinePrototypeDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_RoutinePrototypeDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                         const GGS_Bool & in_generateHeader,
                                                         const GGS_String & in_implementationCppFileName,
                                                         const GGS_String & in_routineMangledName,
                                                         const GGS__5B_FormalParameterForGeneration_5D_ & in_mFormalArgumentList,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@RoutinePrototypeDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_FunctionDeclarationAST : public GGS_ExternFunctionDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_FunctionDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FunctionDeclarationAST (const class cPtr_FunctionDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mFunctionInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfFunctionInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionDeclarationAST init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate_21__21_ (const class GGS_Bool & inOperand0,
                                                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                                                  const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                                                                  const class GGS_LocatedString & inOperand3,
                                                                                                                  const class GGS_Bool & inOperand4,
                                                                                                                  const class GGS_Bool & inOperand5,
                                                                                                                  const class GGS__5B_SemanticInstructionAST_5D_ & inOperand6,
                                                                                                                  const class GGS_Location & inOperand7,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FunctionDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FunctionDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_FunctionDeclarationAST : public cPtr_ExternFunctionDeclarationAST {

//--------------------------------- Initializers
  public: void FunctionDeclarationAST_init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate_21__21_ (const class GGS_Bool & inOperand0,
                                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                                            const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                                                            const class GGS_LocatedString & inOperand3,
                                                                                                            const class GGS_Bool & inOperand4,
                                                                                                            const class GGS_Bool & inOperand5,
                                                                                                            const class GGS__5B_SemanticInstructionAST_5D_ & inOperand6,
                                                                                                            const class GGS_Location & inOperand7,
                                                                                                            Compiler * inCompiler) ;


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
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mFunctionInstructionList ;
  public: GGS_Location mProperty_mEndOfFunctionInstructionList ;


//--- Default constructor
  public: cPtr_FunctionDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FunctionDeclarationAST (const GGS_Bool & in_isPredefined,
                                       const GGS_LocatedString & in_mFunctionName,
                                       const GGS__5B_FormalInputParameterAST_5D_ & in_mFormalArgumentList,
                                       const GGS_LocatedString & in_mResultTypeName,
                                       const GGS_Bool & in_usefullFunc,
                                       const GGS_Bool & in_isPrivate,
                                       const GGS__5B_SemanticInstructionAST_5D_ & in_mFunctionInstructionList,
                                       const GGS_Location & in_mEndOfFunctionInstructionList,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FunctionDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @FunctionImplementationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_FunctionImplementationForGeneration : public GGS_FunctionPrototypeDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_FunctionImplementationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_FunctionImplementationForGeneration (const class cPtr_FunctionImplementationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mResultVariableCppName (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mFunctionInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_FunctionImplementationForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                 const class GGS_Bool & inOperand1,
                                                                                                                                                 const class GGS_String & inOperand2,
                                                                                                                                                 const class GGS_String & inOperand3,
                                                                                                                                                 const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand4,
                                                                                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                                 const class GGS_String & inOperand6,
                                                                                                                                                 const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                                                                                 Compiler * inCompiler
                                                                                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_FunctionImplementationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @FunctionImplementationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_FunctionImplementationForGeneration : public cPtr_FunctionPrototypeDeclarationForGeneration {

//--------------------------------- Initializers
  public: void FunctionImplementationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                           const class GGS_Bool & inOperand1,
                                                                                                                                           const class GGS_String & inOperand2,
                                                                                                                                           const class GGS_String & inOperand3,
                                                                                                                                           const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand4,
                                                                                                                                           const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                           const class GGS_String & inOperand6,
                                                                                                                                           const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                                                                           Compiler * inCompiler) ;


//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_String mProperty_mResultVariableCppName ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mFunctionInstructionList ;


//--- Default constructor
  public: cPtr_FunctionImplementationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_FunctionImplementationForGeneration (const GGS_String & in_infoMessage,
                                                    const GGS_Bool & in_generateHeader,
                                                    const GGS_String & in_implementationCppFileName,
                                                    const GGS_String & in_mFunctionName,
                                                    const GGS__5B_FormalInputParameterForGeneration_5D_ & in_mFormalArgumentList,
                                                    const GGS_UnifiedTypeMapEntry & in_mReturnType,
                                                    const GGS_String & in_mResultVariableCppName,
                                                    const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mFunctionInstructionList,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@FunctionImplementationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @InitializerAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_InitializerAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_InitializerAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_InitializerAST (const class cPtr_InitializerAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ readProperty_mFormalParameterList (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfInitializerLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_InitializerAST init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                          const class GGS_LocatedString & inOperand1,
                                                                          const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                          const class GGS__5B_SemanticInstructionAST_5D_ & inOperand3,
                                                                          const class GGS_Location & inOperand4,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_InitializerAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @InitializerAST class
//--------------------------------------------------------------------------------------------------

class cPtr_InitializerAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void InitializerAST_init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    const class GGS__5B_FormalInputParameterAST_5D_ & inOperand2,
                                                                    const class GGS__5B_SemanticInstructionAST_5D_ & inOperand3,
                                                                    const class GGS_Location & inOperand4,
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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mFormalParameterList ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mInstructionList ;
  public: GGS_Location mProperty_mEndOfInitializerLocation ;


//--- Default constructor
  public: cPtr_InitializerAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_InitializerAST (const GGS_Bool & in_isPredefined,
                               const GGS_LocatedString & in_mTypeName,
                               const GGS__5B_FormalInputParameterAST_5D_ & in_mFormalParameterList,
                               const GGS__5B_SemanticInstructionAST_5D_ & in_mInstructionList,
                               const GGS_Location & in_mEndOfInitializerLocation,
                               Compiler * inCompiler
                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@InitializerAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionInitializerForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionInitializerForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_ExtensionInitializerForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionInitializerForGeneration (const class cPtr_ExtensionInitializerForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_initializerName (void) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ readProperty_formalParameterList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_semanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionInitializerForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                               const class GGS_Bool & inOperand1,
                                                                                                                                               const class GGS_String & inOperand2,
                                                                                                                                               const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                               const class GGS_String & inOperand4,
                                                                                                                                               const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand5,
                                                                                                                                               const class GGS__5B_TypedProperty_5D_ & inOperand6,
                                                                                                                                               const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionInitializerForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionInitializerForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionInitializerForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void ExtensionInitializerForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                         const class GGS_Bool & inOperand1,
                                                                                                                                         const class GGS_String & inOperand2,
                                                                                                                                         const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                         const class GGS_String & inOperand4,
                                                                                                                                         const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand5,
                                                                                                                                         const class GGS__5B_TypedProperty_5D_ & inOperand6,
                                                                                                                                         const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand7,
                                                                                                                                         Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_initializerName ;
  public: GGS__5B_FormalInputParameterForGeneration_5D_ mProperty_formalParameterList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_semanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_ExtensionInitializerForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionInitializerForGeneration (const GGS_String & in_infoMessage,
                                                  const GGS_Bool & in_generateHeader,
                                                  const GGS_String & in_implementationCppFileName,
                                                  const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                  const GGS_String & in_initializerName,
                                                  const GGS__5B_FormalInputParameterForGeneration_5D_ & in_formalParameterList,
                                                  const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_semanticInstructionListForGeneration,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionInitializerForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionGetterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ExtensionGetterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionGetterAST (const class cPtr_ExtensionGetterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mExtensionGetterName (void) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ readProperty_mExtensionGetterFormalInputParameterList (void) const ;

  public: class GGS_LocatedString readProperty_mExtensionGetterReturnedTypeName (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mExtensionGetterInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfReaderLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterAST init_21_isPredefined_21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                      const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                      const class GGS_LocatedString & inOperand4,
                                                                                      const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                      const class GGS_Location & inOperand6,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionGetterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionGetterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionGetterAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ExtensionGetterAST_init_21_isPredefined_21__21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                const class GGS_LocatedString & inOperand1,
                                                                                const class GGS_LocatedString & inOperand2,
                                                                                const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                const class GGS_LocatedString & inOperand4,
                                                                                const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                const class GGS_Location & inOperand6,
                                                                                Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mExtensionGetterName ;
  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mExtensionGetterFormalInputParameterList ;
  public: GGS_LocatedString mProperty_mExtensionGetterReturnedTypeName ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mExtensionGetterInstructionList ;
  public: GGS_Location mProperty_mEndOfReaderLocation ;


//--- Default constructor
  public: cPtr_ExtensionGetterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionGetterAST (const GGS_Bool & in_isPredefined,
                                   const GGS_LocatedString & in_mTypeName,
                                   const GGS_LocatedString & in_mExtensionGetterName,
                                   const GGS__5B_FormalInputParameterAST_5D_ & in_mExtensionGetterFormalInputParameterList,
                                   const GGS_LocatedString & in_mExtensionGetterReturnedTypeName,
                                   const GGS__5B_SemanticInstructionAST_5D_ & in_mExtensionGetterInstructionList,
                                   const GGS_Location & in_mEndOfReaderLocation,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionGetterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionGetterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionGetterForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_ExtensionGetterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionGetterForGeneration (const class cPtr_ExtensionGetterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mExtensionGetterName (void) const ;

  public: class GGS_Bool readProperty_mImplementedAsFunction (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mResultType (void) const ;

  public: class GGS_String readProperty_mResultVarCppName (void) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ readProperty_mExtensionGetterFormalParameterList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionGetterForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                      const class GGS_Bool & inOperand1,
                                                                                                                                                      const class GGS_String & inOperand2,
                                                                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                                      const class GGS_String & inOperand4,
                                                                                                                                                      const class GGS_Bool & inOperand5,
                                                                                                                                                      const class GGS_UnifiedTypeMapEntry & inOperand6,
                                                                                                                                                      const class GGS_String & inOperand7,
                                                                                                                                                      const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand8,
                                                                                                                                                      const class GGS__5B_TypedProperty_5D_ & inOperand9,
                                                                                                                                                      const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand10,
                                                                                                                                                      Compiler * inCompiler
                                                                                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionGetterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionGetterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionGetterForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void ExtensionGetterForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                const class GGS_Bool & inOperand1,
                                                                                                                                                const class GGS_String & inOperand2,
                                                                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                                const class GGS_String & inOperand4,
                                                                                                                                                const class GGS_Bool & inOperand5,
                                                                                                                                                const class GGS_UnifiedTypeMapEntry & inOperand6,
                                                                                                                                                const class GGS_String & inOperand7,
                                                                                                                                                const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand8,
                                                                                                                                                const class GGS__5B_TypedProperty_5D_ & inOperand9,
                                                                                                                                                const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand10,
                                                                                                                                                Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mExtensionGetterName ;
  public: GGS_Bool mProperty_mImplementedAsFunction ;
  public: GGS_UnifiedTypeMapEntry mProperty_mResultType ;
  public: GGS_String mProperty_mResultVarCppName ;
  public: GGS__5B_FormalInputParameterForGeneration_5D_ mProperty_mExtensionGetterFormalParameterList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_ExtensionGetterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionGetterForGeneration (const GGS_String & in_infoMessage,
                                             const GGS_Bool & in_generateHeader,
                                             const GGS_String & in_implementationCppFileName,
                                             const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                             const GGS_String & in_mExtensionGetterName,
                                             const GGS_Bool & in_mImplementedAsFunction,
                                             const GGS_UnifiedTypeMapEntry & in_mResultType,
                                             const GGS_String & in_mResultVarCppName,
                                             const GGS__5B_FormalInputParameterForGeneration_5D_ & in_mExtensionGetterFormalParameterList,
                                             const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                             const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSemanticInstructionListForGeneration,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionGetterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OverridingExtensionMethodAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OverridingExtensionMethodAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_OverridingExtensionMethodAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OverridingExtensionMethodAST (const class cPtr_OverridingExtensionMethodAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mOverridingExtensionMethodName (void) const ;

  public: class GGS__5B_FormalParameterAST_5D_ readProperty_mOverridingExtensionMethodFormalParameterList (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mOverridingExtensionMethodInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfMethodLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverridingExtensionMethodAST init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                            const class GGS_LocatedString & inOperand1,
                                                                                            const class GGS_LocatedString & inOperand2,
                                                                                            const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                            const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                                            const class GGS_Location & inOperand5,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OverridingExtensionMethodAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OverridingExtensionMethodAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OverridingExtensionMethodAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void OverridingExtensionMethodAST_init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                      const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                      const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                                      const class GGS_Location & inOperand5,
                                                                                      Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mOverridingExtensionMethodName ;
  public: GGS__5B_FormalParameterAST_5D_ mProperty_mOverridingExtensionMethodFormalParameterList ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mOverridingExtensionMethodInstructionList ;
  public: GGS_Location mProperty_mEndOfMethodLocation ;


//--- Default constructor
  public: cPtr_OverridingExtensionMethodAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OverridingExtensionMethodAST (const GGS_Bool & in_isPredefined,
                                             const GGS_LocatedString & in_mTypeName,
                                             const GGS_LocatedString & in_mOverridingExtensionMethodName,
                                             const GGS__5B_FormalParameterAST_5D_ & in_mOverridingExtensionMethodFormalParameterList,
                                             const GGS__5B_SemanticInstructionAST_5D_ & in_mOverridingExtensionMethodInstructionList,
                                             const GGS_Location & in_mEndOfMethodLocation,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OverridingExtensionMethodAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OverridingExtensionMethodForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_OverridingExtensionMethodForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_OverridingExtensionMethodForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OverridingExtensionMethodForGeneration (const class cPtr_OverridingExtensionMethodForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mBaseTypeName (void) const ;

  public: class GGS_String readProperty_mExtensionMethodName (void) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ readProperty_mExtensionMethodFormalParameterList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverridingExtensionMethodForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                        const class GGS_Bool & inOperand1,
                                                                                                                                                        const class GGS_String & inOperand2,
                                                                                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                                        const class GGS_String & inOperand4,
                                                                                                                                                        const class GGS_String & inOperand5,
                                                                                                                                                        const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand6,
                                                                                                                                                        const class GGS__5B_TypedProperty_5D_ & inOperand7,
                                                                                                                                                        const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand8,
                                                                                                                                                        Compiler * inCompiler
                                                                                                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OverridingExtensionMethodForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OverridingExtensionMethodForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_OverridingExtensionMethodForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void OverridingExtensionMethodForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                  const class GGS_Bool & inOperand1,
                                                                                                                                                  const class GGS_String & inOperand2,
                                                                                                                                                  const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                                  const class GGS_String & inOperand4,
                                                                                                                                                  const class GGS_String & inOperand5,
                                                                                                                                                  const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand6,
                                                                                                                                                  const class GGS__5B_TypedProperty_5D_ & inOperand7,
                                                                                                                                                  const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand8,
                                                                                                                                                  Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mBaseTypeName ;
  public: GGS_String mProperty_mExtensionMethodName ;
  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mExtensionMethodFormalParameterList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_OverridingExtensionMethodForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OverridingExtensionMethodForGeneration (const GGS_String & in_infoMessage,
                                                       const GGS_Bool & in_generateHeader,
                                                       const GGS_String & in_implementationCppFileName,
                                                       const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                       const GGS_String & in_mBaseTypeName,
                                                       const GGS_String & in_mExtensionMethodName,
                                                       const GGS__5B_FormalParameterForGeneration_5D_ & in_mExtensionMethodFormalParameterList,
                                                       const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                                       const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSemanticInstructionListForGeneration,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OverridingExtensionMethodForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractExtensionGetterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractExtensionGetterAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_AbstractExtensionGetterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractExtensionGetterAST (const class cPtr_AbstractExtensionGetterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mAbstractExtensionGetterName (void) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ readProperty_mAbstractExtensionGetterFormalInputParameterList (void) const ;

  public: class GGS_LocatedString readProperty_mAbstractExtensionGetterReturnedTypeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractExtensionGetterAST init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                      const class GGS_LocatedString & inOperand1,
                                                                                      const class GGS_LocatedString & inOperand2,
                                                                                      const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                      const class GGS_LocatedString & inOperand4,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractExtensionGetterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractExtensionGetterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractExtensionGetterAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void AbstractExtensionGetterAST_init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                const class GGS_LocatedString & inOperand1,
                                                                                const class GGS_LocatedString & inOperand2,
                                                                                const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                const class GGS_LocatedString & inOperand4,
                                                                                Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mAbstractExtensionGetterName ;
  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mAbstractExtensionGetterFormalInputParameterList ;
  public: GGS_LocatedString mProperty_mAbstractExtensionGetterReturnedTypeName ;


//--- Default constructor
  public: cPtr_AbstractExtensionGetterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AbstractExtensionGetterAST (const GGS_Bool & in_isPredefined,
                                           const GGS_LocatedString & in_mTypeName,
                                           const GGS_LocatedString & in_mAbstractExtensionGetterName,
                                           const GGS__5B_FormalInputParameterAST_5D_ & in_mAbstractExtensionGetterFormalInputParameterList,
                                           const GGS_LocatedString & in_mAbstractExtensionGetterReturnedTypeName,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AbstractExtensionGetterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AbstractExtensionGetterForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_AbstractExtensionGetterForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_AbstractExtensionGetterForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AbstractExtensionGetterForGeneration (const class cPtr_AbstractExtensionGetterForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mAbstractExtensionGetterName (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mResultType (void) const ;

  public: class GGS__5B_FormalInputParameterForGeneration_5D_ readProperty_mAbstractExtensionGetterFormalParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AbstractExtensionGetterForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                              const class GGS_String & inOperand4,
                                                                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                              const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand6,
                                                                                                                                              Compiler * inCompiler
                                                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AbstractExtensionGetterForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AbstractExtensionGetterForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_AbstractExtensionGetterForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void AbstractExtensionGetterForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                        const class GGS_Bool & inOperand1,
                                                                                                                                        const class GGS_String & inOperand2,
                                                                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                        const class GGS_String & inOperand4,
                                                                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand5,
                                                                                                                                        const class GGS__5B_FormalInputParameterForGeneration_5D_ & inOperand6,
                                                                                                                                        Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mAbstractExtensionGetterName ;
  public: GGS_UnifiedTypeMapEntry mProperty_mResultType ;
  public: GGS__5B_FormalInputParameterForGeneration_5D_ mProperty_mAbstractExtensionGetterFormalParameterList ;


//--- Default constructor
  public: cPtr_AbstractExtensionGetterForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AbstractExtensionGetterForGeneration (const GGS_String & in_infoMessage,
                                                     const GGS_Bool & in_generateHeader,
                                                     const GGS_String & in_implementationCppFileName,
                                                     const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                     const GGS_String & in_mAbstractExtensionGetterName,
                                                     const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                     const GGS__5B_FormalInputParameterForGeneration_5D_ & in_mAbstractExtensionGetterFormalParameterList,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AbstractExtensionGetterForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @OverridingAbstractExtensionGetterAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OverridingAbstractExtensionGetterAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_OverridingAbstractExtensionGetterAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OverridingAbstractExtensionGetterAST (const class cPtr_OverridingAbstractExtensionGetterAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mAbstractExtensionGetterName (void) const ;

  public: class GGS__5B_FormalInputParameterAST_5D_ readProperty_mAbstractExtensionGetterFormalInputParameterList (void) const ;

  public: class GGS_LocatedString readProperty_mAbstractExtensionGetterReturnedTypeName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OverridingAbstractExtensionGetterAST init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                                const class GGS_LocatedString & inOperand1,
                                                                                                const class GGS_LocatedString & inOperand2,
                                                                                                const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                                const class GGS_LocatedString & inOperand4,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OverridingAbstractExtensionGetterAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OverridingAbstractExtensionGetterAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OverridingAbstractExtensionGetterAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void OverridingAbstractExtensionGetterAST_init_21_isPredefined_21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                          const class GGS_LocatedString & inOperand1,
                                                                                          const class GGS_LocatedString & inOperand2,
                                                                                          const class GGS__5B_FormalInputParameterAST_5D_ & inOperand3,
                                                                                          const class GGS_LocatedString & inOperand4,
                                                                                          Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mAbstractExtensionGetterName ;
  public: GGS__5B_FormalInputParameterAST_5D_ mProperty_mAbstractExtensionGetterFormalInputParameterList ;
  public: GGS_LocatedString mProperty_mAbstractExtensionGetterReturnedTypeName ;


//--- Default constructor
  public: cPtr_OverridingAbstractExtensionGetterAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OverridingAbstractExtensionGetterAST (const GGS_Bool & in_isPredefined,
                                                     const GGS_LocatedString & in_mTypeName,
                                                     const GGS_LocatedString & in_mAbstractExtensionGetterName,
                                                     const GGS__5B_FormalInputParameterAST_5D_ & in_mAbstractExtensionGetterFormalInputParameterList,
                                                     const GGS_LocatedString & in_mAbstractExtensionGetterReturnedTypeName,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OverridingAbstractExtensionGetterAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ProcDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ProcDeclarationAST : public GGS_ExternProcedureDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ProcDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ProcDeclarationAST (const class cPtr_ProcDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mRoutineInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfRoutineInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProcDeclarationAST init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure_21__21_ (const class GGS_Bool & inOperand0,
                                                                                                                   const class GGS_Bool & inOperand1,
                                                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                                                   const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                                                   const class GGS_Bool & inOperand4,
                                                                                                                   const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                                                   const class GGS_Location & inOperand6,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ProcDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ProcDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ProcDeclarationAST : public cPtr_ExternProcedureDeclarationAST {

//--------------------------------- Initializers
  public: void ProcDeclarationAST_init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure_21__21_ (const class GGS_Bool & inOperand0,
                                                                                                             const class GGS_Bool & inOperand1,
                                                                                                             const class GGS_LocatedString & inOperand2,
                                                                                                             const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                                             const class GGS_Bool & inOperand4,
                                                                                                             const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                                             const class GGS_Location & inOperand6,
                                                                                                             Compiler * inCompiler) ;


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
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mRoutineInstructionList ;
  public: GGS_Location mProperty_mEndOfRoutineInstructionList ;


//--- Default constructor
  public: cPtr_ProcDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ProcDeclarationAST (const GGS_Bool & in_isPredefined,
                                   const GGS_Bool & in_isFilePrivate,
                                   const GGS_LocatedString & in_mRoutineName,
                                   const GGS__5B_FormalParameterAST_5D_ & in_mFormalArgumentListAST,
                                   const GGS_Bool & in_usefullProcedure,
                                   const GGS__5B_SemanticInstructionAST_5D_ & in_mRoutineInstructionList,
                                   const GGS_Location & in_mEndOfRoutineInstructionList,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ProcDeclarationAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @RoutineImplementationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_RoutineImplementationForGeneration : public GGS_RoutinePrototypeDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_RoutineImplementationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_RoutineImplementationForGeneration (const class cPtr_RoutineImplementationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mGenerateStatic (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mRoutineInstructionList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_RoutineImplementationForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                                                              const class GGS_String & inOperand3,
                                                                                                                                                              const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand4,
                                                                                                                                                              const class GGS_Bool & inOperand5,
                                                                                                                                                              const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand6,
                                                                                                                                                              Compiler * inCompiler
                                                                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_RoutineImplementationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @RoutineImplementationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_RoutineImplementationForGeneration : public cPtr_RoutinePrototypeDeclarationForGeneration {

//--------------------------------- Initializers
  public: void RoutineImplementationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21_routineMangledName_21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                                        const class GGS_Bool & inOperand1,
                                                                                                                                                        const class GGS_String & inOperand2,
                                                                                                                                                        const class GGS_String & inOperand3,
                                                                                                                                                        const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand4,
                                                                                                                                                        const class GGS_Bool & inOperand5,
                                                                                                                                                        const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand6,
                                                                                                                                                        Compiler * inCompiler) ;


//--- Extension proc appendSpecificImplementation
  public: virtual void method_appendSpecificImplementation (const class GGS_UnifiedTypeMap arg__inUnifiedTypeMap,
           class GGS_StringSet & arg__ioInclusionSet,
           class GGS_String & arg_outImplementation,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mGenerateStatic ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mRoutineInstructionList ;


//--- Default constructor
  public: cPtr_RoutineImplementationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_RoutineImplementationForGeneration (const GGS_String & in_infoMessage,
                                                   const GGS_Bool & in_generateHeader,
                                                   const GGS_String & in_implementationCppFileName,
                                                   const GGS_String & in_routineMangledName,
                                                   const GGS__5B_FormalParameterForGeneration_5D_ & in_mFormalArgumentList,
                                                   const GGS_Bool & in_mGenerateStatic,
                                                   const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mRoutineInstructionList,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@RoutineImplementationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   enum @EquatableComparableExtension (no associated value)
//--------------------------------------------------------------------------------------------------

class GGS_EquatableComparableExtension final {
//--------------------------------- Default constructor
  public: GGS_EquatableComparableExtension (void) ;

//--------------------------------- Enumeration
  public: enum class Enumeration : uint32_t {
    invalid = 0,
    enum_equatable = 1,
    enum_comparable = 2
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
  public: static class GGS_EquatableComparableExtension class_func_comparable (LOCATION_ARGS) ;

  public: static class GGS_EquatableComparableExtension class_func_equatable (LOCATION_ARGS) ;

//--------------------------------- 'description' getter
  public: GGS_String getter_description (LOCATION_ARGS) const ;


//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @EquatableExtensionMap_element struct
//--------------------------------------------------------------------------------------------------

class GGS_EquatableExtensionMap_5F_element final {
//--------------------------------- Properties
  public: GGS_LocatedString mProperty_lkey ;
  public: inline GGS_LocatedString readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_EquatableComparableExtension mProperty_mExtension ;
  public: inline GGS_EquatableComparableExtension readProperty_mExtension (void) const {
    return mProperty_mExtension ;
  }

//--------------------------------- Accessors
  public: bool isValid (void) const ;
  public: void drop (void) ;

//--------------------------------- Default constructor
  public: GGS_EquatableExtensionMap_5F_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_LocatedString & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMExtension (const GGS_EquatableComparableExtension & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mExtension = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_EquatableExtensionMap_5F_element (const GGS_LocatedString & in_lkey,
                                                const GGS_EquatableComparableExtension & in_mExtension) ;

//--------------------------------- Copy constructor
  public: GGS_EquatableExtensionMap_5F_element (const GGS_EquatableExtensionMap_5F_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_EquatableExtensionMap_5F_element & operator = (const GGS_EquatableExtensionMap_5F_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EquatableExtensionMap_5F_element init_21__21_ (const class GGS_LocatedString & inOperand0,
                                                                    const class GGS_EquatableComparableExtension & inOperand1,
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
// Phase 1: EquatableExtensionMap_element? optional
//--------------------------------------------------------------------------------------------------

class GGS_EquatableExtensionMap_5F_element_3F_ {
//--------------------------------- Private property
  private: GGS_EquatableExtensionMap_5F_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_EquatableExtensionMap_5F_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_EquatableExtensionMap_5F_element_3F_ (const GGS_EquatableExtensionMap_5F_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_EquatableExtensionMap_5F_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_EquatableExtensionMap_5F_element unwrappedValue (void) const {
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
// Phase 1: @EquatableExtensionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_EquatableExtensionAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_EquatableExtensionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_EquatableExtensionAST (const class cPtr_EquatableExtensionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_EquatableComparableExtension readProperty_mExtension (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_EquatableExtensionAST init_21_isPredefined_21__21_ (const class GGS_Bool & inOperand0,
                                                                         const class GGS_LocatedString & inOperand1,
                                                                         const class GGS_EquatableComparableExtension & inOperand2,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_EquatableExtensionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @EquatableExtensionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_EquatableExtensionAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void EquatableExtensionAST_init_21_isPredefined_21__21_ (const class GGS_Bool & inOperand0,
                                                                   const class GGS_LocatedString & inOperand1,
                                                                   const class GGS_EquatableComparableExtension & inOperand2,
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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_EquatableComparableExtension mProperty_mExtension ;


//--- Default constructor
  public: cPtr_EquatableExtensionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_EquatableExtensionAST (const GGS_Bool & in_isPredefined,
                                      const GGS_LocatedString & in_mTypeName,
                                      const GGS_EquatableComparableExtension & in_mExtension,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@EquatableExtensionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMethodAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodAST : public GGS_SemanticDeclarationAST {
//--------------------------------- Default constructor
  public: GGS_ExtensionMethodAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionMethodAST (const class cPtr_ExtensionMethodAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mExtensionMethodName (void) const ;

  public: class GGS__5B_FormalParameterAST_5D_ readProperty_mExtensionMethodFormalParameterList (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mExtensionMethodInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOfMethodLocation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodAST init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                                  const class GGS_LocatedString & inOperand1,
                                                                                  const class GGS_LocatedString & inOperand2,
                                                                                  const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                                  const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                                  const class GGS_Location & inOperand5,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionMethodAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionMethodAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionMethodAST : public cPtr_SemanticDeclarationAST {

//--------------------------------- Initializers
  public: void ExtensionMethodAST_init_21_isPredefined_21__21__21__21__21_ (const class GGS_Bool & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS__5B_FormalParameterAST_5D_ & inOperand3,
                                                                            const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                            const class GGS_Location & inOperand5,
                                                                            Compiler * inCompiler) ;


//--- Extension func keyRepresentation
  public: virtual class GGS_String getter_keyRepresentation (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mExtensionMethodName ;
  public: GGS__5B_FormalParameterAST_5D_ mProperty_mExtensionMethodFormalParameterList ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mExtensionMethodInstructionList ;
  public: GGS_Location mProperty_mEndOfMethodLocation ;


//--- Default constructor
  public: cPtr_ExtensionMethodAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionMethodAST (const GGS_Bool & in_isPredefined,
                                   const GGS_LocatedString & in_mTypeName,
                                   const GGS_LocatedString & in_mExtensionMethodName,
                                   const GGS__5B_FormalParameterAST_5D_ & in_mExtensionMethodFormalParameterList,
                                   const GGS__5B_SemanticInstructionAST_5D_ & in_mExtensionMethodInstructionList,
                                   const GGS_Location & in_mEndOfMethodLocation,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionMethodAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ExtensionMethodForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_ExtensionMethodForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_ExtensionMethodForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ExtensionMethodForGeneration (const class cPtr_ExtensionMethodForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_String readProperty_mExtensionMethodName (void) const ;

  public: class GGS_Bool readProperty_mImplementedAsFunction (void) const ;

  public: class GGS__5B_FormalParameterForGeneration_5D_ readProperty_mExtensionMethodFormalParameterList (void) const ;

  public: class GGS__5B_TypedProperty_5D_ readProperty_mTypedAttributeList (void) const ;

  public: class GGS__5B_SemanticInstructionForGeneration_5D_ readProperty_mSemanticInstructionListForGeneration (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ExtensionMethodForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                              const class GGS_Bool & inOperand1,
                                                                                                                                              const class GGS_String & inOperand2,
                                                                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                              const class GGS_String & inOperand4,
                                                                                                                                              const class GGS_Bool & inOperand5,
                                                                                                                                              const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand6,
                                                                                                                                              const class GGS__5B_TypedProperty_5D_ & inOperand7,
                                                                                                                                              const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand8,
                                                                                                                                              Compiler * inCompiler
                                                                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ExtensionMethodForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ExtensionMethodForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_ExtensionMethodForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void ExtensionMethodForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                        const class GGS_Bool & inOperand1,
                                                                                                                                        const class GGS_String & inOperand2,
                                                                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand3,
                                                                                                                                        const class GGS_String & inOperand4,
                                                                                                                                        const class GGS_Bool & inOperand5,
                                                                                                                                        const class GGS__5B_FormalParameterForGeneration_5D_ & inOperand6,
                                                                                                                                        const class GGS__5B_TypedProperty_5D_ & inOperand7,
                                                                                                                                        const class GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand8,
                                                                                                                                        Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_String mProperty_mExtensionMethodName ;
  public: GGS_Bool mProperty_mImplementedAsFunction ;
  public: GGS__5B_FormalParameterForGeneration_5D_ mProperty_mExtensionMethodFormalParameterList ;
  public: GGS__5B_TypedProperty_5D_ mProperty_mTypedAttributeList ;
  public: GGS__5B_SemanticInstructionForGeneration_5D_ mProperty_mSemanticInstructionListForGeneration ;


//--- Default constructor
  public: cPtr_ExtensionMethodForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ExtensionMethodForGeneration (const GGS_String & in_infoMessage,
                                             const GGS_Bool & in_generateHeader,
                                             const GGS_String & in_implementationCppFileName,
                                             const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                             const GGS_String & in_mExtensionMethodName,
                                             const GGS_Bool & in_mImplementedAsFunction,
                                             const GGS__5B_FormalParameterForGeneration_5D_ & in_mExtensionMethodFormalParameterList,
                                             const GGS__5B_TypedProperty_5D_ & in_mTypedAttributeList,
                                             const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSemanticInstructionListForGeneration,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ExtensionMethodForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Filewrapper LibpmFileWrapper
//--------------------------------------------------------------------------------------------------

extern const char * gWrapperFileContent_215_LibpmFileWrapper ;
extern const char * gWrapperFileContent_221_LibpmFileWrapper ;
extern const char * gWrapperFileContent_217_LibpmFileWrapper ;
extern const char * gWrapperFileContent_222_LibpmFileWrapper ;
extern const char * gWrapperFileContent_223_LibpmFileWrapper ;
extern const char * gWrapperFileContent_220_LibpmFileWrapper ;
extern const char * gWrapperFileContent_219_LibpmFileWrapper ;
extern const char * gWrapperFileContent_216_LibpmFileWrapper ;
extern const char * gWrapperFileContent_218_LibpmFileWrapper ;
extern const char * gWrapperFileContent_206_LibpmFileWrapper ;
extern const char * gWrapperFileContent_197_LibpmFileWrapper ;
extern const char * gWrapperFileContent_208_LibpmFileWrapper ;
extern const char * gWrapperFileContent_209_LibpmFileWrapper ;
extern const char * gWrapperFileContent_187_LibpmFileWrapper ;
extern const char * gWrapperFileContent_198_LibpmFileWrapper ;
extern const char * gWrapperFileContent_207_LibpmFileWrapper ;
extern const char * gWrapperFileContent_186_LibpmFileWrapper ;
extern const char * gWrapperFileContent_191_LibpmFileWrapper ;
extern const char * gWrapperFileContent_212_LibpmFileWrapper ;
extern const char * gWrapperFileContent_213_LibpmFileWrapper ;
extern const char * gWrapperFileContent_202_LibpmFileWrapper ;
extern const char * gWrapperFileContent_192_LibpmFileWrapper ;
extern const char * gWrapperFileContent_200_LibpmFileWrapper ;
extern const char * gWrapperFileContent_194_LibpmFileWrapper ;
extern const char * gWrapperFileContent_182_LibpmFileWrapper ;
extern const char * gWrapperFileContent_211_LibpmFileWrapper ;
extern const char * gWrapperFileContent_189_LibpmFileWrapper ;
extern const char * gWrapperFileContent_205_LibpmFileWrapper ;
extern const char * gWrapperFileContent_195_LibpmFileWrapper ;
extern const char * gWrapperFileContent_190_LibpmFileWrapper ;
extern const char * gWrapperFileContent_214_LibpmFileWrapper ;
extern const char * gWrapperFileContent_196_LibpmFileWrapper ;
extern const char * gWrapperFileContent_185_LibpmFileWrapper ;
extern const char * gWrapperFileContent_179_LibpmFileWrapper ;
extern const char * gWrapperFileContent_184_LibpmFileWrapper ;
extern const char * gWrapperFileContent_181_LibpmFileWrapper ;
extern const char * gWrapperFileContent_201_LibpmFileWrapper ;
extern const char * gWrapperFileContent_204_LibpmFileWrapper ;
extern const char * gWrapperFileContent_203_LibpmFileWrapper ;
extern const char * gWrapperFileContent_183_LibpmFileWrapper ;
extern const char * gWrapperFileContent_178_LibpmFileWrapper ;
extern const char * gWrapperFileContent_193_LibpmFileWrapper ;
extern const char * gWrapperFileContent_199_LibpmFileWrapper ;
extern const char * gWrapperFileContent_188_LibpmFileWrapper ;
extern const char * gWrapperFileContent_210_LibpmFileWrapper ;
extern const char * gWrapperFileContent_180_LibpmFileWrapper ;
extern const char * gWrapperFileContent_170_LibpmFileWrapper ;
extern const char * gWrapperFileContent_173_LibpmFileWrapper ;
extern const char * gWrapperFileContent_167_LibpmFileWrapper ;
extern const char * gWrapperFileContent_177_LibpmFileWrapper ;
extern const char * gWrapperFileContent_172_LibpmFileWrapper ;
extern const char * gWrapperFileContent_175_LibpmFileWrapper ;
extern const char * gWrapperFileContent_168_LibpmFileWrapper ;
extern const char * gWrapperFileContent_174_LibpmFileWrapper ;
extern const char * gWrapperFileContent_171_LibpmFileWrapper ;
extern const char * gWrapperFileContent_169_LibpmFileWrapper ;
extern const char * gWrapperFileContent_176_LibpmFileWrapper ;
extern const char * gWrapperFileContent_166_LibpmFileWrapper ;
extern const char * gWrapperFileContent_157_LibpmFileWrapper ;
extern const char * gWrapperFileContent_160_LibpmFileWrapper ;
extern const char * gWrapperFileContent_162_LibpmFileWrapper ;
extern const char * gWrapperFileContent_159_LibpmFileWrapper ;
extern const char * gWrapperFileContent_161_LibpmFileWrapper ;
extern const char * gWrapperFileContent_156_LibpmFileWrapper ;
extern const char * gWrapperFileContent_164_LibpmFileWrapper ;
extern const char * gWrapperFileContent_165_LibpmFileWrapper ;
extern const char * gWrapperFileContent_158_LibpmFileWrapper ;
extern const char * gWrapperFileContent_163_LibpmFileWrapper ;
extern const char * gWrapperFileContent_111_LibpmFileWrapper ;
extern const char * gWrapperFileContent_98_LibpmFileWrapper ;
extern const char * gWrapperFileContent_132_LibpmFileWrapper ;
extern const char * gWrapperFileContent_128_LibpmFileWrapper ;
extern const char * gWrapperFileContent_122_LibpmFileWrapper ;
extern const char * gWrapperFileContent_109_LibpmFileWrapper ;
extern const char * gWrapperFileContent_110_LibpmFileWrapper ;
extern const char * gWrapperFileContent_108_LibpmFileWrapper ;
extern const char * gWrapperFileContent_116_LibpmFileWrapper ;
extern const char * gWrapperFileContent_145_LibpmFileWrapper ;
extern const char * gWrapperFileContent_149_LibpmFileWrapper ;
extern const char * gWrapperFileContent_125_LibpmFileWrapper ;
extern const char * gWrapperFileContent_113_LibpmFileWrapper ;
extern const char * gWrapperFileContent_137_LibpmFileWrapper ;
extern const char * gWrapperFileContent_99_LibpmFileWrapper ;
extern const char * gWrapperFileContent_121_LibpmFileWrapper ;
extern const char * gWrapperFileContent_104_LibpmFileWrapper ;
extern const char * gWrapperFileContent_138_LibpmFileWrapper ;
extern const char * gWrapperFileContent_130_LibpmFileWrapper ;
extern const char * gWrapperFileContent_126_LibpmFileWrapper ;
extern const char * gWrapperFileContent_112_LibpmFileWrapper ;
extern const char * gWrapperFileContent_155_LibpmFileWrapper ;
extern const char * gWrapperFileContent_120_LibpmFileWrapper ;
extern const char * gWrapperFileContent_148_LibpmFileWrapper ;
extern const char * gWrapperFileContent_119_LibpmFileWrapper ;
extern const char * gWrapperFileContent_107_LibpmFileWrapper ;
extern const char * gWrapperFileContent_123_LibpmFileWrapper ;
extern const char * gWrapperFileContent_106_LibpmFileWrapper ;
extern const char * gWrapperFileContent_142_LibpmFileWrapper ;
extern const char * gWrapperFileContent_115_LibpmFileWrapper ;
extern const char * gWrapperFileContent_140_LibpmFileWrapper ;
extern const char * gWrapperFileContent_150_LibpmFileWrapper ;
extern const char * gWrapperFileContent_129_LibpmFileWrapper ;
extern const char * gWrapperFileContent_147_LibpmFileWrapper ;
extern const char * gWrapperFileContent_136_LibpmFileWrapper ;
extern const char * gWrapperFileContent_152_LibpmFileWrapper ;
extern const char * gWrapperFileContent_151_LibpmFileWrapper ;
extern const char * gWrapperFileContent_127_LibpmFileWrapper ;
extern const char * gWrapperFileContent_100_LibpmFileWrapper ;
extern const char * gWrapperFileContent_103_LibpmFileWrapper ;
extern const char * gWrapperFileContent_141_LibpmFileWrapper ;
extern const char * gWrapperFileContent_114_LibpmFileWrapper ;
extern const char * gWrapperFileContent_153_LibpmFileWrapper ;
extern const char * gWrapperFileContent_139_LibpmFileWrapper ;
extern const char * gWrapperFileContent_101_LibpmFileWrapper ;
extern const char * gWrapperFileContent_133_LibpmFileWrapper ;
extern const char * gWrapperFileContent_105_LibpmFileWrapper ;
extern const char * gWrapperFileContent_144_LibpmFileWrapper ;
extern const char * gWrapperFileContent_131_LibpmFileWrapper ;
extern const char * gWrapperFileContent_124_LibpmFileWrapper ;
extern const char * gWrapperFileContent_135_LibpmFileWrapper ;
extern const char * gWrapperFileContent_143_LibpmFileWrapper ;
extern const char * gWrapperFileContent_102_LibpmFileWrapper ;
extern const char * gWrapperFileContent_118_LibpmFileWrapper ;
extern const char * gWrapperFileContent_154_LibpmFileWrapper ;
extern const char * gWrapperFileContent_134_LibpmFileWrapper ;
extern const char * gWrapperFileContent_146_LibpmFileWrapper ;
extern const char * gWrapperFileContent_117_LibpmFileWrapper ;
extern const char * gWrapperFileContent_23_LibpmFileWrapper ;
extern const char * gWrapperFileContent_25_LibpmFileWrapper ;
extern const char * gWrapperFileContent_24_LibpmFileWrapper ;
extern const char * gWrapperFileContent_19_LibpmFileWrapper ;
extern const char * gWrapperFileContent_16_LibpmFileWrapper ;
extern const char * gWrapperFileContent_18_LibpmFileWrapper ;
extern const char * gWrapperFileContent_14_LibpmFileWrapper ;
extern const char * gWrapperFileContent_20_LibpmFileWrapper ;
extern const char * gWrapperFileContent_22_LibpmFileWrapper ;
extern const char * gWrapperFileContent_17_LibpmFileWrapper ;
extern const char * gWrapperFileContent_21_LibpmFileWrapper ;
extern const char * gWrapperFileContent_15_LibpmFileWrapper ;
extern const char * gWrapperFileContent_9_LibpmFileWrapper ;
extern const char * gWrapperFileContent_13_LibpmFileWrapper ;
extern const char * gWrapperFileContent_10_LibpmFileWrapper ;
extern const char * gWrapperFileContent_12_LibpmFileWrapper ;
extern const char * gWrapperFileContent_11_LibpmFileWrapper ;
extern const char * gWrapperFileContent_8_LibpmFileWrapper ;
extern const char * gWrapperFileContent_2_LibpmFileWrapper ;
extern const char * gWrapperFileContent_0_LibpmFileWrapper ;
extern const char * gWrapperFileContent_4_LibpmFileWrapper ;
extern const char * gWrapperFileContent_6_LibpmFileWrapper ;
extern const char * gWrapperFileContent_7_LibpmFileWrapper ;
extern const char * gWrapperFileContent_5_LibpmFileWrapper ;
extern const char * gWrapperFileContent_3_LibpmFileWrapper ;
extern const char * gWrapperFileContent_1_LibpmFileWrapper ;
extern const char * gWrapperFileContent_27_LibpmFileWrapper ;
extern const char * gWrapperFileContent_64_LibpmFileWrapper ;
extern const char * gWrapperFileContent_28_LibpmFileWrapper ;
extern const char * gWrapperFileContent_56_LibpmFileWrapper ;
extern const char * gWrapperFileContent_38_LibpmFileWrapper ;
extern const char * gWrapperFileContent_43_LibpmFileWrapper ;
extern const char * gWrapperFileContent_33_LibpmFileWrapper ;
extern const char * gWrapperFileContent_58_LibpmFileWrapper ;
extern const char * gWrapperFileContent_59_LibpmFileWrapper ;
extern const char * gWrapperFileContent_47_LibpmFileWrapper ;
extern const char * gWrapperFileContent_31_LibpmFileWrapper ;
extern const char * gWrapperFileContent_46_LibpmFileWrapper ;
extern const char * gWrapperFileContent_50_LibpmFileWrapper ;
extern const char * gWrapperFileContent_41_LibpmFileWrapper ;
extern const char * gWrapperFileContent_37_LibpmFileWrapper ;
extern const char * gWrapperFileContent_51_LibpmFileWrapper ;
extern const char * gWrapperFileContent_49_LibpmFileWrapper ;
extern const char * gWrapperFileContent_36_LibpmFileWrapper ;
extern const char * gWrapperFileContent_40_LibpmFileWrapper ;
extern const char * gWrapperFileContent_54_LibpmFileWrapper ;
extern const char * gWrapperFileContent_42_LibpmFileWrapper ;
extern const char * gWrapperFileContent_63_LibpmFileWrapper ;
extern const char * gWrapperFileContent_52_LibpmFileWrapper ;
extern const char * gWrapperFileContent_57_LibpmFileWrapper ;
extern const char * gWrapperFileContent_32_LibpmFileWrapper ;
extern const char * gWrapperFileContent_26_LibpmFileWrapper ;
extern const char * gWrapperFileContent_48_LibpmFileWrapper ;
extern const char * gWrapperFileContent_61_LibpmFileWrapper ;
extern const char * gWrapperFileContent_60_LibpmFileWrapper ;
extern const char * gWrapperFileContent_29_LibpmFileWrapper ;
extern const char * gWrapperFileContent_30_LibpmFileWrapper ;
extern const char * gWrapperFileContent_53_LibpmFileWrapper ;
extern const char * gWrapperFileContent_34_LibpmFileWrapper ;
extern const char * gWrapperFileContent_35_LibpmFileWrapper ;
extern const char * gWrapperFileContent_39_LibpmFileWrapper ;
extern const char * gWrapperFileContent_62_LibpmFileWrapper ;
extern const char * gWrapperFileContent_44_LibpmFileWrapper ;
extern const char * gWrapperFileContent_45_LibpmFileWrapper ;
extern const char * gWrapperFileContent_55_LibpmFileWrapper ;
extern const char * gWrapperFileContent_68_LibpmFileWrapper ;
extern const char * gWrapperFileContent_66_LibpmFileWrapper ;
extern const char * gWrapperFileContent_65_LibpmFileWrapper ;
extern const char * gWrapperFileContent_67_LibpmFileWrapper ;
extern const char * gWrapperFileContent_86_LibpmFileWrapper ;
extern const char * gWrapperFileContent_95_LibpmFileWrapper ;
extern const char * gWrapperFileContent_87_LibpmFileWrapper ;
extern const char * gWrapperFileContent_82_LibpmFileWrapper ;
extern const char * gWrapperFileContent_84_LibpmFileWrapper ;
extern const char * gWrapperFileContent_92_LibpmFileWrapper ;
extern const char * gWrapperFileContent_77_LibpmFileWrapper ;
extern const char * gWrapperFileContent_96_LibpmFileWrapper ;
extern const char * gWrapperFileContent_80_LibpmFileWrapper ;
extern const char * gWrapperFileContent_83_LibpmFileWrapper ;
extern const char * gWrapperFileContent_88_LibpmFileWrapper ;
extern const char * gWrapperFileContent_69_LibpmFileWrapper ;
extern const char * gWrapperFileContent_91_LibpmFileWrapper ;
extern const char * gWrapperFileContent_81_LibpmFileWrapper ;
extern const char * gWrapperFileContent_85_LibpmFileWrapper ;
extern const char * gWrapperFileContent_75_LibpmFileWrapper ;
extern const char * gWrapperFileContent_74_LibpmFileWrapper ;
extern const char * gWrapperFileContent_89_LibpmFileWrapper ;
extern const char * gWrapperFileContent_70_LibpmFileWrapper ;
extern const char * gWrapperFileContent_78_LibpmFileWrapper ;
extern const char * gWrapperFileContent_94_LibpmFileWrapper ;
extern const char * gWrapperFileContent_90_LibpmFileWrapper ;
extern const char * gWrapperFileContent_97_LibpmFileWrapper ;
extern const char * gWrapperFileContent_71_LibpmFileWrapper ;
extern const char * gWrapperFileContent_73_LibpmFileWrapper ;
extern const char * gWrapperFileContent_93_LibpmFileWrapper ;
extern const char * gWrapperFileContent_76_LibpmFileWrapper ;
extern const char * gWrapperFileContent_72_LibpmFileWrapper ;
extern const char * gWrapperFileContent_79_LibpmFileWrapper ;

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

extern const RegularFileWrapper gWrapperFile_0_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_1_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_2_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_3_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_4_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_5_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_6_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_7_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_8_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_9_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_10_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_11_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_12_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_13_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_14_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_15_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_16_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_17_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_18_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_19_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_20_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_21_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_22_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_23_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_24_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_25_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_26_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_27_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_28_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_29_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_30_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_31_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_32_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_33_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_34_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_35_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_36_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_37_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_38_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_39_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_40_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_41_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_42_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_43_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_44_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_45_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_46_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_47_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_48_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_49_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_50_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_51_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_52_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_53_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_54_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_55_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_56_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_57_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_58_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_59_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_60_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_61_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_62_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_63_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_64_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_65_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_66_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_67_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_68_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_69_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_70_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_71_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_72_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_73_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_74_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_75_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_76_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_77_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_78_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_79_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_80_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_81_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_82_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_83_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_84_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_85_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_86_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_87_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_88_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_89_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_90_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_91_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_92_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_93_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_94_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_95_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_96_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_97_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_98_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_99_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_100_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_101_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_102_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_103_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_104_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_105_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_106_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_107_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_108_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_109_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_110_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_111_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_112_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_113_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_114_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_115_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_116_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_117_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_118_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_119_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_120_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_121_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_122_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_123_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_124_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_125_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_126_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_127_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_128_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_129_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_130_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_131_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_132_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_133_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_134_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_135_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_136_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_137_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_138_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_139_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_140_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_141_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_142_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_143_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_144_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_145_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_146_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_147_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_148_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_149_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_150_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_151_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_152_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_153_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_154_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_155_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_156_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_157_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_158_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_159_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_160_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_161_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_162_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_163_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_164_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_165_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_166_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_167_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_168_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_169_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_170_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_171_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_172_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_173_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_174_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_175_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_176_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_177_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_178_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_179_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_180_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_181_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_182_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_183_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_184_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_185_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_186_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_187_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_188_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_189_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_190_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_191_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_192_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_193_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_194_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_195_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_196_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_197_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_198_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_199_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_200_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_201_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_202_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_203_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_204_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_205_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_206_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_207_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_208_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_209_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_210_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_211_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_212_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_213_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_214_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_215_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_216_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_217_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_218_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_219_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_220_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_221_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_222_LibpmFileWrapper ;
extern const RegularFileWrapper gWrapperFile_223_LibpmFileWrapper ;

//--------------------------------------------------------------------------------------------------

extern const DirectoryWrapper gWrapperDirectory_0_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_1_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_2_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_3_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_4_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_5_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_6_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_7_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_8_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_9_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_10_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_11_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_12_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_13_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_14_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_15_LibpmFileWrapper ;
extern const DirectoryWrapper gWrapperDirectory_16_LibpmFileWrapper ;

//--------------------------------------------------------------------------------------------------

class GGS_LibpmFileWrapper final {
//-- Start of package generic part

//--------------------------------- GALGAS class getters
  public: static class GGS_AnyFilewrapper class_func_contents (LOCATION_ARGS) ;

//--------------------------------- Class Methods

} ;

