#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-7.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: @SuperMethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SuperMethodCallInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SuperMethodCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SuperMethodCallInstructionForGeneration (const class cPtr_SuperMethodCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_String readProperty_mMethodName (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mBaseType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SuperMethodCallInstructionForGeneration init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_String & inOperand1,
                                                                                       const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand2,
                                                                                       const class GGS_Bool & inOperand3,
                                                                                       const class GGS_UnifiedTypeMapEntry & inOperand4,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SuperMethodCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SuperMethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SuperMethodCallInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void SuperMethodCallInstructionForGeneration_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_String & inOperand1,
                                                                                 const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand2,
                                                                                 const class GGS_Bool & inOperand3,
                                                                                 const class GGS_UnifiedTypeMapEntry & inOperand4,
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
  public: GGS_String mProperty_mMethodName ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: GGS_UnifiedTypeMapEntry mProperty_mBaseType ;


//--- Default constructor
  public: cPtr_SuperMethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SuperMethodCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_String & in_mMethodName,
                                                        const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                        const GGS_Bool & in_mHasCompilerArgument,
                                                        const GGS_UnifiedTypeMapEntry & in_mBaseType,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SuperMethodCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxSendInstructionAST : public GGS_SyntaxInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SyntaxSendInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SyntaxSendInstructionAST (const class cPtr_SyntaxSendInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxSendInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                            const class GGS_SemanticExpressionAST & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SyntaxSendInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SyntaxSendInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SyntaxSendInstructionAST : public cPtr_SyntaxInstructionAST {

//--------------------------------- Initializers
  public: void SyntaxSendInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                      const class GGS_SemanticExpressionAST & inOperand1,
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
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SyntaxSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SyntaxSendInstructionAST (const GGS_Location & in_mInstructionLocation,
                                         const GGS_SemanticExpressionAST & in_mExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SyntaxSendInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxSendInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxSendInstructionForGeneration : public GGS_SyntaxInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_SyntaxSendInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SyntaxSendInstructionForGeneration (const class cPtr_SyntaxSendInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionForGeneration readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxSendInstructionForGeneration init_21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SyntaxSendInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SyntaxSendInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SyntaxSendInstructionForGeneration : public cPtr_SyntaxInstructionForGeneration {

//--------------------------------- Initializers
  public: void SyntaxSendInstructionForGeneration_init_21__21_ (const class GGS_Location & inOperand0,
                                                                const class GGS_SemanticExpressionForGeneration & inOperand1,
                                                                Compiler * inCompiler) ;


//--- Extension proc generateInstruction
  public: virtual void method_generateInstruction (class GGS_StringSet & arg_ioInclusionSet,
           class GGS_U_33__32_ & arg_ioTemporaryVariableIndex,
           class GGS_StringSet & arg_ioUnusedVariableCppNameSet,
           const class GGS_Bool arg_inGenerateSyntaxDirectedTranslationString,
           class GGS_String & arg_ioGeneratedCode,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionForGeneration mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SyntaxSendInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SyntaxSendInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SyntaxSendInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ErrorInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ErrorInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_ErrorInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ErrorInstructionAST (const class cPtr_ErrorInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mLocationExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mMessageExpression (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mBuiltVariableList (void) const ;

  public: class GGS__5B_FixitElementAST_5D_ readProperty_mFixitListAST (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ErrorInstructionAST init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_SemanticExpressionAST & inOperand1,
                                                                   const class GGS_SemanticExpressionAST & inOperand2,
                                                                   const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                   const class GGS__5B_FixitElementAST_5D_ & inOperand4,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ErrorInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ErrorInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ErrorInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void ErrorInstructionAST_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                             const class GGS_SemanticExpressionAST & inOperand2,
                                                             const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                             const class GGS__5B_FixitElementAST_5D_ & inOperand4,
                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mLocationExpression ;
  public: GGS_SemanticExpressionAST mProperty_mMessageExpression ;
  public: GGS__5B_LocatedString_5D_ mProperty_mBuiltVariableList ;
  public: GGS__5B_FixitElementAST_5D_ mProperty_mFixitListAST ;


//--- Default constructor
  public: cPtr_ErrorInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ErrorInstructionAST (const GGS_Location & in_mInstructionLocation,
                                    const GGS_SemanticExpressionAST & in_mLocationExpression,
                                    const GGS_SemanticExpressionAST & in_mMessageExpression,
                                    const GGS__5B_LocatedString_5D_ & in_mBuiltVariableList,
                                    const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ErrorInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @ProcCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ProcCallInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_ProcCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ProcCallInstructionAST (const class cPtr_ProcCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mRoutineName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ProcCallInstructionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ProcCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ProcCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ProcCallInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void ProcCallInstructionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                        const class GGS_LocatedString & inOperand1,
                                                        const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                        Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mRoutineName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_ProcCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ProcCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                       const GGS_LocatedString & in_mRoutineName,
                                       const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ProcCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfDivEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfDivEqualExpressionInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfDivEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfDivEqualExpressionInstructionAST (const class cPtr_SelfDivEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfDivEqualExpressionInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfDivEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfDivEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfDivEqualExpressionInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfDivEqualExpressionInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                                  Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SelfDivEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfDivEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_SemanticExpressionAST & in_mExpression,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfDivEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfPlusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfPlusEqualExpressionInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfPlusEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfPlusEqualExpressionInstructionAST (const class cPtr_SelfPlusEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfPlusEqualExpressionInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                         const class GGS_SemanticExpressionAST & inOperand1,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfPlusEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfPlusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfPlusEqualExpressionInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfPlusEqualExpressionInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                                   const class GGS_SemanticExpressionAST & inOperand1,
                                                                   Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SelfPlusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfPlusEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_SemanticExpressionAST & in_mExpression,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfPlusEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfPlusPlusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfPlusPlusEqualExpressionInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfPlusPlusEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfPlusPlusEqualExpressionInstructionAST (const class cPtr_SelfPlusPlusEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfPlusPlusEqualExpressionInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_SemanticExpressionAST & inOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfPlusPlusEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfPlusPlusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfPlusPlusEqualExpressionInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfPlusPlusEqualExpressionInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                                       const class GGS_SemanticExpressionAST & inOperand1,
                                                                       Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SelfPlusPlusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfPlusPlusEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_SemanticExpressionAST & in_mExpression,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfPlusPlusEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfMinusEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfMinusEqualExpressionInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfMinusEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfMinusEqualExpressionInstructionAST (const class cPtr_SelfMinusEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfMinusEqualExpressionInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                          const class GGS_SemanticExpressionAST & inOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfMinusEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfMinusEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfMinusEqualExpressionInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfMinusEqualExpressionInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_SemanticExpressionAST & inOperand1,
                                                                    Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SelfMinusEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfMinusEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_SemanticExpressionAST & in_mExpression,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfMinusEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfMulEqualExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfMulEqualExpressionInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfMulEqualExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfMulEqualExpressionInstructionAST (const class cPtr_SelfMulEqualExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfMulEqualExpressionInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                                        const class GGS_SemanticExpressionAST & inOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfMulEqualExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfMulEqualExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfMulEqualExpressionInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfMulEqualExpressionInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_SemanticExpressionAST & inOperand1,
                                                                  Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_SelfMulEqualExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfMulEqualExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_SemanticExpressionAST & in_mExpression,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfMulEqualExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @OpAssignmentOperator.features (as function)
//--------------------------------------------------------------------------------------------------

class GGS_TypeFeatures extensionGetter_features (const class GGS_OpAssignmentOperator & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @OpAssignExpressionInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_OpAssignExpressionInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_OpAssignExpressionInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_OpAssignExpressionInstructionAST (const class cPtr_OpAssignExpressionInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mPrefixedBySelf (void) const ;

  public: class GGS_LocatedString readProperty_mReceiverName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_OpAssignmentOperator readProperty_mOperator (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_OpAssignExpressionInstructionAST init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                    const class GGS_Bool & inOperand1,
                                                                                    const class GGS_LocatedString & inOperand2,
                                                                                    const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                                    const class GGS_OpAssignmentOperator & inOperand4,
                                                                                    const class GGS_SemanticExpressionAST & inOperand5,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_OpAssignExpressionInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @OpAssignExpressionInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_OpAssignExpressionInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void OpAssignExpressionInstructionAST_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                              const class GGS_Bool & inOperand1,
                                                                              const class GGS_LocatedString & inOperand2,
                                                                              const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                              const class GGS_OpAssignmentOperator & inOperand4,
                                                                              const class GGS_SemanticExpressionAST & inOperand5,
                                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mPrefixedBySelf ;
  public: GGS_LocatedString mProperty_mReceiverName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS_OpAssignmentOperator mProperty_mOperator ;
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_OpAssignExpressionInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_OpAssignExpressionInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_Bool & in_mPrefixedBySelf,
                                                 const GGS_LocatedString & in_mReceiverName,
                                                 const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                 const GGS_OpAssignmentOperator & in_mOperator,
                                                 const GGS_SemanticExpressionAST & in_mExpression,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@OpAssignExpressionInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @PlusPlusEqualElementInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_PlusPlusEqualElementInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_PlusPlusEqualElementInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_PlusPlusEqualElementInstructionAST (const class cPtr_PlusPlusEqualElementInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mPrefixedBySelf (void) const ;

  public: class GGS_LocatedString readProperty_mReceiverName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mStructAttributeList (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PlusPlusEqualElementInstructionAST init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                  const class GGS_Bool & inOperand1,
                                                                                  const class GGS_LocatedString & inOperand2,
                                                                                  const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                                  const class GGS_SemanticExpressionAST & inOperand4,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_PlusPlusEqualElementInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @PlusPlusEqualElementInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_PlusPlusEqualElementInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void PlusPlusEqualElementInstructionAST_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_Bool & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                            const class GGS_SemanticExpressionAST & inOperand4,
                                                                            Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mPrefixedBySelf ;
  public: GGS_LocatedString mProperty_mReceiverName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mStructAttributeList ;
  public: GGS_SemanticExpressionAST mProperty_mExpression ;


//--- Default constructor
  public: cPtr_PlusPlusEqualElementInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_PlusPlusEqualElementInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_Bool & in_mPrefixedBySelf,
                                                   const GGS_LocatedString & in_mReceiverName,
                                                   const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                   const GGS_SemanticExpressionAST & in_mExpression,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@PlusPlusEqualElementInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @WarningInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_WarningInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_WarningInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_WarningInstructionAST (const class cPtr_WarningInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mLocationExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mMessageExpression (void) const ;

  public: class GGS__5B_FixitElementAST_5D_ readProperty_mFixitListAST (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_WarningInstructionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                 const class GGS_SemanticExpressionAST & inOperand1,
                                                                 const class GGS_SemanticExpressionAST & inOperand2,
                                                                 const class GGS__5B_FixitElementAST_5D_ & inOperand3,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_WarningInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @WarningInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_WarningInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void WarningInstructionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS_SemanticExpressionAST & inOperand1,
                                                           const class GGS_SemanticExpressionAST & inOperand2,
                                                           const class GGS__5B_FixitElementAST_5D_ & inOperand3,
                                                           Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mLocationExpression ;
  public: GGS_SemanticExpressionAST mProperty_mMessageExpression ;
  public: GGS__5B_FixitElementAST_5D_ mProperty_mFixitListAST ;


//--- Default constructor
  public: cPtr_WarningInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_WarningInstructionAST (const GGS_Location & in_mInstructionLocation,
                                      const GGS_SemanticExpressionAST & in_mLocationExpression,
                                      const GGS_SemanticExpressionAST & in_mMessageExpression,
                                      const GGS__5B_FixitElementAST_5D_ & in_mFixitListAST,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@WarningInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractGrammarInstructionSyntaxDirectedTranslationResult.generateCode
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateCode (class cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                       const class GGS_Bool constin_inGenerateSyntaxDirectedTranslationString,
                                       const class GGS_String constin_inAccessMethodName,
                                       class GGS_StringSet & io_ioUnusedVariableCppNameSet,
                                       class GGS_String & io_ioGeneratedCode,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInFileInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInFileInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_GrammarInFileInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInFileInstructionAST (const class cPtr_GrammarInFileInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mGrammarComponentName (void) const ;

  public: class GGS_LocatedString readProperty_mLabelName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfSourceExpression (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInFileInstructionAST init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                   const class GGS_LocatedString & inOperand1,
                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                   const class GGS_SemanticExpressionAST & inOperand3,
                                                                                   const class GGS_Location & inOperand4,
                                                                                   const class GGS__5B_ActualParameterAST_5D_ & inOperand5,
                                                                                   const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand6,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInFileInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInFileInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInFileInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void GrammarInFileInstructionAST_init_21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                             const class GGS_LocatedString & inOperand1,
                                                                             const class GGS_LocatedString & inOperand2,
                                                                             const class GGS_SemanticExpressionAST & inOperand3,
                                                                             const class GGS_Location & inOperand4,
                                                                             const class GGS__5B_ActualParameterAST_5D_ & inOperand5,
                                                                             const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand6,
                                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mGrammarComponentName ;
  public: GGS_LocatedString mProperty_mLabelName ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;
  public: GGS_Location mProperty_mEndOfSourceExpression ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;


//--- Default constructor
  public: cPtr_GrammarInFileInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInFileInstructionAST (const GGS_Location & in_mInstructionLocation,
                                            const GGS_LocatedString & in_mGrammarComponentName,
                                            const GGS_LocatedString & in_mLabelName,
                                            const GGS_SemanticExpressionAST & in_mSourceExpression,
                                            const GGS_Location & in_mEndOfSourceExpression,
                                            const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                            const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInFileInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @GrammarInStringInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_GrammarInStringInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_GrammarInStringInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_GrammarInStringInstructionAST (const class cPtr_GrammarInStringInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mGrammarComponentName (void) const ;

  public: class GGS_LocatedString readProperty_mLabelName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfSourceExpression (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mNameExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfNameExpression (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult readProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_GrammarInStringInstructionAST init_21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                             const class GGS_LocatedString & inOperand1,
                                                                                             const class GGS_LocatedString & inOperand2,
                                                                                             const class GGS_SemanticExpressionAST & inOperand3,
                                                                                             const class GGS_Location & inOperand4,
                                                                                             const class GGS_SemanticExpressionAST & inOperand5,
                                                                                             const class GGS_Location & inOperand6,
                                                                                             const class GGS__5B_ActualParameterAST_5D_ & inOperand7,
                                                                                             const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand8,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_GrammarInStringInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @GrammarInStringInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_GrammarInStringInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void GrammarInStringInstructionAST_init_21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                       const class GGS_LocatedString & inOperand1,
                                                                                       const class GGS_LocatedString & inOperand2,
                                                                                       const class GGS_SemanticExpressionAST & inOperand3,
                                                                                       const class GGS_Location & inOperand4,
                                                                                       const class GGS_SemanticExpressionAST & inOperand5,
                                                                                       const class GGS_Location & inOperand6,
                                                                                       const class GGS__5B_ActualParameterAST_5D_ & inOperand7,
                                                                                       const class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand8,
                                                                                       Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mGrammarComponentName ;
  public: GGS_LocatedString mProperty_mLabelName ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;
  public: GGS_Location mProperty_mEndOfSourceExpression ;
  public: GGS_SemanticExpressionAST mProperty_mNameExpression ;
  public: GGS_Location mProperty_mEndOfNameExpression ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;
  public: GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult mProperty_mAbstractGrammarInstructionSyntaxDirectedTranslationResult ;


//--- Default constructor
  public: cPtr_GrammarInStringInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_GrammarInStringInstructionAST (const GGS_Location & in_mInstructionLocation,
                                              const GGS_LocatedString & in_mGrammarComponentName,
                                              const GGS_LocatedString & in_mLabelName,
                                              const GGS_SemanticExpressionAST & in_mSourceExpression,
                                              const GGS_Location & in_mEndOfSourceExpression,
                                              const GGS_SemanticExpressionAST & in_mNameExpression,
                                              const GGS_Location & in_mEndOfNameExpression,
                                              const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                              const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mAbstractGrammarInstructionSyntaxDirectedTranslationResult,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@GrammarInStringInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @MethodCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_MethodCallInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_MethodCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MethodCallInstructionAST (const class cPtr_MethodCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mReceiverExpression (void) const ;

  public: class GGS_LocatedString readProperty_mMethodName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MethodCallInstructionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_SemanticExpressionAST & inOperand1,
                                                                    const class GGS_LocatedString & inOperand2,
                                                                    const class GGS__5B_ActualParameterAST_5D_ & inOperand3,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MethodCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MethodCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_MethodCallInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void MethodCallInstructionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_SemanticExpressionAST & inOperand1,
                                                              const class GGS_LocatedString & inOperand2,
                                                              const class GGS__5B_ActualParameterAST_5D_ & inOperand3,
                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mReceiverExpression ;
  public: GGS_LocatedString mProperty_mMethodName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_MethodCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MethodCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                         const GGS_SemanticExpressionAST & in_mReceiverExpression,
                                         const GGS_LocatedString & in_mMethodName,
                                         const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MethodCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @MethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_MethodCallInstructionForGeneration : public GGS_SemanticInstructionForGeneration {
//--------------------------------- Default constructor
  public: GGS_MethodCallInstructionForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_MethodCallInstructionForGeneration (const class cPtr_MethodCallInstructionForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Location readProperty_mInstructionLocation (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mReceiverType (void) const ;

  public: class GGS_SemanticExpressionForGeneration readProperty_mReceiverExpression (void) const ;

  public: class GGS_String readProperty_mMethodName (void) const ;

  public: class GGS_MethodKind readProperty_mKind (void) const ;

  public: class GGS__5B_ActualParameterForGeneration_5D_ readProperty_mActualParameterList (void) const ;

  public: class GGS_Bool readProperty_mHasCompilerArgument (void) const ;

  public: class GGS_UnifiedTypeMapEntry readProperty_mMethodBaseType (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_MethodCallInstructionForGeneration init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                              const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                              const class GGS_String & inOperand3,
                                                                                              const class GGS_MethodKind & inOperand4,
                                                                                              const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand5,
                                                                                              const class GGS_Bool & inOperand6,
                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand7,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_MethodCallInstructionForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @MethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_MethodCallInstructionForGeneration : public cPtr_SemanticInstructionForGeneration {

//--------------------------------- Initializers
  public: void MethodCallInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                        const class GGS_SemanticExpressionForGeneration & inOperand2,
                                                                                        const class GGS_String & inOperand3,
                                                                                        const class GGS_MethodKind & inOperand4,
                                                                                        const class GGS__5B_ActualParameterForGeneration_5D_ & inOperand5,
                                                                                        const class GGS_Bool & inOperand6,
                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand7,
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
  public: GGS_UnifiedTypeMapEntry mProperty_mReceiverType ;
  public: GGS_SemanticExpressionForGeneration mProperty_mReceiverExpression ;
  public: GGS_String mProperty_mMethodName ;
  public: GGS_MethodKind mProperty_mKind ;
  public: GGS__5B_ActualParameterForGeneration_5D_ mProperty_mActualParameterList ;
  public: GGS_Bool mProperty_mHasCompilerArgument ;
  public: GGS_UnifiedTypeMapEntry mProperty_mMethodBaseType ;


//--- Default constructor
  public: cPtr_MethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_MethodCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                   const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                   const GGS_String & in_mMethodName,
                                                   const GGS_MethodKind & in_mKind,
                                                   const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                   const GGS_Bool & in_mHasCompilerArgument,
                                                   const GGS_UnifiedTypeMapEntry & in_mMethodBaseType,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@MethodCallInstructionForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @IfInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_IfInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_IfInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_IfInstructionAST (const class cPtr_IfInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ readProperty_mExpressions (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_m_5F_then_5F_instructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_then_5F_branch (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_m_5F_else_5F_instructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_if_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_IfInstructionAST init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand1,
                                                                    const class GGS__5B_SemanticInstructionAST_5D_ & inOperand2,
                                                                    const class GGS_Location & inOperand3,
                                                                    const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                                    const class GGS_Location & inOperand5,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_IfInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @IfInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_IfInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void IfInstructionAST_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand1,
                                                              const class GGS__5B_SemanticInstructionAST_5D_ & inOperand2,
                                                              const class GGS_Location & inOperand3,
                                                              const class GGS__5B_SemanticInstructionAST_5D_ & inOperand4,
                                                              const class GGS_Location & inOperand5,
                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ mProperty_mExpressions ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_m_5F_then_5F_instructionList ;
  public: GGS_Location mProperty_mEndOf_5F_then_5F_branch ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_m_5F_else_5F_instructionList ;
  public: GGS_Location mProperty_mEndOf_5F_if_5F_instruction ;


//--- Default constructor
  public: cPtr_IfInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_IfInstructionAST (const GGS_Location & in_mInstructionLocation,
                                 const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                 const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                 const GGS_Location & in_mEndOf_5F_then_5F_branch,
                                 const GGS__5B_SemanticInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                 const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@IfInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LoopInstructionWithoutVariantAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LoopInstructionWithoutVariantAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LoopInstructionWithoutVariantAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LoopInstructionWithoutVariantAST (const class cPtr_LoopInstructionWithoutVariantAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mFirstInstructions (void) const ;

  public: class GGS_Location readProperty_mEndOfFirstInstructions (void) const ;

  public: class GGS__5B_CommaSeparatedExpressionElement_5D_ readProperty_mLoopExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfLoopExpression (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mSecondInstructions (void) const ;

  public: class GGS_Location readProperty_mEndOfSecondInstructions (void) const ;

  public: class GGS_Location readProperty_mEndOfLoopInstruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LoopInstructionWithoutVariantAST init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                            const class GGS__5B_SemanticInstructionAST_5D_ & inOperand1,
                                                                                            const class GGS_Location & inOperand2,
                                                                                            const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand3,
                                                                                            const class GGS_Location & inOperand4,
                                                                                            const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                            const class GGS_Location & inOperand6,
                                                                                            const class GGS_Location & inOperand7,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LoopInstructionWithoutVariantAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LoopInstructionWithoutVariantAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LoopInstructionWithoutVariantAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void LoopInstructionWithoutVariantAST_init_21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                      const class GGS__5B_SemanticInstructionAST_5D_ & inOperand1,
                                                                                      const class GGS_Location & inOperand2,
                                                                                      const class GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand3,
                                                                                      const class GGS_Location & inOperand4,
                                                                                      const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                      const class GGS_Location & inOperand6,
                                                                                      const class GGS_Location & inOperand7,
                                                                                      Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mFirstInstructions ;
  public: GGS_Location mProperty_mEndOfFirstInstructions ;
  public: GGS__5B_CommaSeparatedExpressionElement_5D_ mProperty_mLoopExpression ;
  public: GGS_Location mProperty_mEndOfLoopExpression ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mSecondInstructions ;
  public: GGS_Location mProperty_mEndOfSecondInstructions ;
  public: GGS_Location mProperty_mEndOfLoopInstruction ;


//--- Default constructor
  public: cPtr_LoopInstructionWithoutVariantAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LoopInstructionWithoutVariantAST (const GGS_Location & in_mInstructionLocation,
                                                 const GGS__5B_SemanticInstructionAST_5D_ & in_mFirstInstructions,
                                                 const GGS_Location & in_mEndOfFirstInstructions,
                                                 const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mLoopExpression,
                                                 const GGS_Location & in_mEndOfLoopExpression,
                                                 const GGS__5B_SemanticInstructionAST_5D_ & in_mSecondInstructions,
                                                 const GGS_Location & in_mEndOfSecondInstructions,
                                                 const GGS_Location & in_mEndOfLoopInstruction,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LoopInstructionWithoutVariantAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//   Abstract extension proc @AbstractEnumeratedCollectionAST.enterInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterInSemanticContext (class cPtr_AbstractEnumeratedCollectionAST * inObject,
                                                 class GGS_UnifiedTypeMap & io_ioTypeMap,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @ForInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_ForInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_ForInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_ForInstructionAST (const class cPtr_ForInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ readProperty_mEnumeratedObjectList (void) const ;

  public: class GGS_LocatedString readProperty_mIndexVariableName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mWhileExpression (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_while_5F_expression (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mBeforeInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_before_5F_branch (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mBetweenInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_between_5F_branch (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mDoInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_do_5F_branch (void) const ;

  public: class GGS__5B_SemanticInstructionAST_5D_ readProperty_mAfterInstructionList (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_after_5F_branch (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_foreach_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_ForInstructionAST init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                     const class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand1,
                                                                                                     const class GGS_LocatedString & inOperand2,
                                                                                                     const class GGS_SemanticExpressionAST & inOperand3,
                                                                                                     const class GGS_Location & inOperand4,
                                                                                                     const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                                     const class GGS_Location & inOperand6,
                                                                                                     const class GGS__5B_SemanticInstructionAST_5D_ & inOperand7,
                                                                                                     const class GGS_Location & inOperand8,
                                                                                                     const class GGS__5B_SemanticInstructionAST_5D_ & inOperand9,
                                                                                                     const class GGS_Location & inOperand10,
                                                                                                     const class GGS__5B_SemanticInstructionAST_5D_ & inOperand11,
                                                                                                     const class GGS_Location & inOperand12,
                                                                                                     const class GGS_Location & inOperand13,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_ForInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @ForInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_ForInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void ForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                               const class GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand1,
                                                                                               const class GGS_LocatedString & inOperand2,
                                                                                               const class GGS_SemanticExpressionAST & inOperand3,
                                                                                               const class GGS_Location & inOperand4,
                                                                                               const class GGS__5B_SemanticInstructionAST_5D_ & inOperand5,
                                                                                               const class GGS_Location & inOperand6,
                                                                                               const class GGS__5B_SemanticInstructionAST_5D_ & inOperand7,
                                                                                               const class GGS_Location & inOperand8,
                                                                                               const class GGS__5B_SemanticInstructionAST_5D_ & inOperand9,
                                                                                               const class GGS_Location & inOperand10,
                                                                                               const class GGS__5B_SemanticInstructionAST_5D_ & inOperand11,
                                                                                               const class GGS_Location & inOperand12,
                                                                                               const class GGS_Location & inOperand13,
                                                                                               Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS__5B_ForInstructionEnumeratedObjectAST_5D_ mProperty_mEnumeratedObjectList ;
  public: GGS_LocatedString mProperty_mIndexVariableName ;
  public: GGS_SemanticExpressionAST mProperty_mWhileExpression ;
  public: GGS_Location mProperty_mEndOf_5F_while_5F_expression ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mBeforeInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_before_5F_branch ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mBetweenInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_between_5F_branch ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mDoInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_do_5F_branch ;
  public: GGS__5B_SemanticInstructionAST_5D_ mProperty_mAfterInstructionList ;
  public: GGS_Location mProperty_mEndOf_5F_after_5F_branch ;
  public: GGS_Location mProperty_mEndOf_5F_foreach_5F_instruction ;


//--- Default constructor
  public: cPtr_ForInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_ForInstructionAST (const GGS_Location & in_mInstructionLocation,
                                  const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & in_mEnumeratedObjectList,
                                  const GGS_LocatedString & in_mIndexVariableName,
                                  const GGS_SemanticExpressionAST & in_mWhileExpression,
                                  const GGS_Location & in_mEndOf_5F_while_5F_expression,
                                  const GGS__5B_SemanticInstructionAST_5D_ & in_mBeforeInstructionList,
                                  const GGS_Location & in_mEndOf_5F_before_5F_branch,
                                  const GGS__5B_SemanticInstructionAST_5D_ & in_mBetweenInstructionList,
                                  const GGS_Location & in_mEndOf_5F_between_5F_branch,
                                  const GGS__5B_SemanticInstructionAST_5D_ & in_mDoInstructionList,
                                  const GGS_Location & in_mEndOf_5F_do_5F_branch,
                                  const GGS__5B_SemanticInstructionAST_5D_ & in_mAfterInstructionList,
                                  const GGS_Location & in_mEndOf_5F_after_5F_branch,
                                  const GGS_Location & in_mEndOf_5F_foreach_5F_instruction,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@ForInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SwitchInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SwitchInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SwitchInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SwitchInstructionAST (const class cPtr_SwitchInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_SemanticExpressionAST readProperty_mSwitchExpression (void) const ;

  public: class GGS_Location readProperty_mEndOfSwitchExpression (void) const ;

  public: class GGS__5B_SwitchBranchAST_5D_ readProperty_mBranches (void) const ;

  public: class GGS_Location readProperty_mEndOf_5F_switch_5F_instruction (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SwitchInstructionAST init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_SemanticExpressionAST & inOperand1,
                                                                    const class GGS_Location & inOperand2,
                                                                    const class GGS__5B_SwitchBranchAST_5D_ & inOperand3,
                                                                    const class GGS_Location & inOperand4,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SwitchInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SwitchInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SwitchInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SwitchInstructionAST_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_SemanticExpressionAST & inOperand1,
                                                              const class GGS_Location & inOperand2,
                                                              const class GGS__5B_SwitchBranchAST_5D_ & inOperand3,
                                                              const class GGS_Location & inOperand4,
                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_SemanticExpressionAST mProperty_mSwitchExpression ;
  public: GGS_Location mProperty_mEndOfSwitchExpression ;
  public: GGS__5B_SwitchBranchAST_5D_ mProperty_mBranches ;
  public: GGS_Location mProperty_mEndOf_5F_switch_5F_instruction ;


//--- Default constructor
  public: cPtr_SwitchInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SwitchInstructionAST (const GGS_Location & in_mInstructionLocation,
                                     const GGS_SemanticExpressionAST & in_mSwitchExpression,
                                     const GGS_Location & in_mEndOfSwitchExpression,
                                     const GGS__5B_SwitchBranchAST_5D_ & in_mBranches,
                                     const GGS_Location & in_mEndOf_5F_switch_5F_instruction,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SwitchInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SetterCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SetterCallInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SetterCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SetterCallInstructionAST (const class cPtr_SetterCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mPrefixedBySelf (void) const ;

  public: class GGS_LocatedString readProperty_mReceiverName (void) const ;

  public: class GGS__5B_LocatedString_5D_ readProperty_mReceiverStructProperties (void) const ;

  public: class GGS_LocatedString readProperty_mSetterName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SetterCallInstructionAST init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_Bool & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                            const class GGS_LocatedString & inOperand4,
                                                                            const class GGS__5B_ActualParameterAST_5D_ & inOperand5,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SetterCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SetterCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SetterCallInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SetterCallInstructionAST_init_21__21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_Bool & inOperand1,
                                                                      const class GGS_LocatedString & inOperand2,
                                                                      const class GGS__5B_LocatedString_5D_ & inOperand3,
                                                                      const class GGS_LocatedString & inOperand4,
                                                                      const class GGS__5B_ActualParameterAST_5D_ & inOperand5,
                                                                      Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mPrefixedBySelf ;
  public: GGS_LocatedString mProperty_mReceiverName ;
  public: GGS__5B_LocatedString_5D_ mProperty_mReceiverStructProperties ;
  public: GGS_LocatedString mProperty_mSetterName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_SetterCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SetterCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                         const GGS_Bool & in_mPrefixedBySelf,
                                         const GGS_LocatedString & in_mReceiverName,
                                         const GGS__5B_LocatedString_5D_ & in_mReceiverStructProperties,
                                         const GGS_LocatedString & in_mSetterName,
                                         const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SetterCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfSetterCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfSetterCallInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfSetterCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfSetterCallInstructionAST (const class cPtr_SelfSetterCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mSetterName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfSetterCallInstructionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfSetterCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfSetterCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfSetterCallInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfSetterCallInstructionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                              Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mSetterName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_SelfSetterCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfSetterCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                             const GGS_LocatedString & in_mSetterName,
                                             const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfSetterCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalVariableOrConstantDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocalVariableOrConstantDeclarationWithAssignmentAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LocalVariableOrConstantDeclarationWithAssignmentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocalVariableOrConstantDeclarationWithAssignmentAST (const class cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_Bool readProperty_mIsConstant (void) const ;

  public: class GGS_LocatedString readProperty_mOptionalTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mVariableName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVariableOrConstantDeclarationWithAssignmentAST init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                                   const class GGS_Bool & inOperand1,
                                                                                                   const class GGS_LocatedString & inOperand2,
                                                                                                   const class GGS_LocatedString & inOperand3,
                                                                                                   const class GGS_SemanticExpressionAST & inOperand4,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVariableOrConstantDeclarationWithAssignmentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocalVariableOrConstantDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void LocalVariableOrConstantDeclarationWithAssignmentAST_init_21__21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                             const class GGS_Bool & inOperand1,
                                                                                             const class GGS_LocatedString & inOperand2,
                                                                                             const class GGS_LocatedString & inOperand3,
                                                                                             const class GGS_SemanticExpressionAST & inOperand4,
                                                                                             Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_Bool mProperty_mIsConstant ;
  public: GGS_LocatedString mProperty_mOptionalTypeName ;
  public: GGS_LocatedString mProperty_mVariableName ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocalVariableOrConstantDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_Bool & in_mIsConstant,
                                                                    const GGS_LocatedString & in_mOptionalTypeName,
                                                                    const GGS_LocatedString & in_mVariableName,
                                                                    const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocalVariableOrConstantDeclarationWithAssignmentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @UndefinedLocalConstantDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_UndefinedLocalConstantDeclarationAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_UndefinedLocalConstantDeclarationAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_UndefinedLocalConstantDeclarationAST (const class cPtr_UndefinedLocalConstantDeclarationAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mConstantTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mConstantName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_UndefinedLocalConstantDeclarationAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                            const class GGS_LocatedString & inOperand1,
                                                                            const class GGS_LocatedString & inOperand2,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_UndefinedLocalConstantDeclarationAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @UndefinedLocalConstantDeclarationAST class
//--------------------------------------------------------------------------------------------------

class cPtr_UndefinedLocalConstantDeclarationAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void UndefinedLocalConstantDeclarationAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                      const class GGS_LocatedString & inOperand1,
                                                                      const class GGS_LocatedString & inOperand2,
                                                                      Compiler * inCompiler) ;


//--- Extension proc analyzeSemanticInstruction
  public: virtual void method_analyzeSemanticInstruction (const class GGS_LocatedString arg_inUsefulnessCallerEntityName,
           class GGS_UsefulEntitiesGraph & arg_ioUsefulEntitiesGraph,
           const class GGS_AnalysisContext arg_inAnalysisContext,
           class GGS_UnifiedTypeMap & arg_ioTypeMap,
           class GGS__5B_SemanticInstructionForGeneration_5D_ & arg_ioInstructionListForGeneration,
           class GGS_LocalVarManager & arg_ioVariableMap,
           Compiler * COMMA_LOCATION_ARGS) override ;

//--- Extension proc enterInstructionInSemanticContext
  public: virtual void method_enterInstructionInSemanticContext (class GGS_UnifiedTypeMap & arg_ioTypeMap,
           Compiler * COMMA_LOCATION_ARGS) override ;


//--- Properties
  public: GGS_LocatedString mProperty_mConstantTypeName ;
  public: GGS_LocatedString mProperty_mConstantName ;


//--- Default constructor
  public: cPtr_UndefinedLocalConstantDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_UndefinedLocalConstantDeclarationAST (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_LocatedString & in_mConstantTypeName,
                                                     const GGS_LocatedString & in_mConstantName,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@UndefinedLocalConstantDeclarationAST" ; }



} ;


