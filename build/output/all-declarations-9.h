#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-8.h"


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalConstantDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocalConstantDeclarationWithAssignmentAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LocalConstantDeclarationWithAssignmentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocalConstantDeclarationWithAssignmentAST (const class cPtr_LocalConstantDeclarationWithAssignmentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mVariableName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalConstantDeclarationWithAssignmentAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_LocatedString & inOperand1,
                                                                                 const class GGS_SemanticExpressionAST & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalConstantDeclarationWithAssignmentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocalConstantDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LocalConstantDeclarationWithAssignmentAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void LocalConstantDeclarationWithAssignmentAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_LocatedString mProperty_mVariableName ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_LocalConstantDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocalConstantDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_LocatedString & in_mVariableName,
                                                          const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocalConstantDeclarationWithAssignmentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @DropInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_DropInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_DropInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_DropInstructionAST (const class cPtr_DropInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_LocatedString_5D_ readProperty_mDropList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_DropInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                      const class GGS__5B_LocatedString_5D_ & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_DropInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @DropInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_DropInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void DropInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                const class GGS__5B_LocatedString_5D_ & inOperand1,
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
  public: GGS__5B_LocatedString_5D_ mProperty_mDropList ;


//--- Default constructor
  public: cPtr_DropInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_DropInstructionAST (const GGS_Location & in_mInstructionLocation,
                                   const GGS__5B_LocatedString_5D_ & in_mDropList,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@DropInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalVariableDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocalVariableDeclarationWithAssignmentAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LocalVariableDeclarationWithAssignmentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocalVariableDeclarationWithAssignmentAST (const class cPtr_LocalVariableDeclarationWithAssignmentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mVariableName (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVariableDeclarationWithAssignmentAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                                 const class GGS_LocatedString & inOperand1,
                                                                                 const class GGS_SemanticExpressionAST & inOperand2,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVariableDeclarationWithAssignmentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocalVariableDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LocalVariableDeclarationWithAssignmentAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void LocalVariableDeclarationWithAssignmentAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                           const class GGS_LocatedString & inOperand1,
                                                                           const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_LocatedString mProperty_mVariableName ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_LocalVariableDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocalVariableDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_LocatedString & in_mVariableName,
                                                          const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocalVariableDeclarationWithAssignmentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LocalVariableDeclarationNoAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_LocalVariableDeclarationNoAssignmentAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_LocalVariableDeclarationNoAssignmentAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LocalVariableDeclarationNoAssignmentAST (const class cPtr_LocalVariableDeclarationNoAssignmentAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mVariableName (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LocalVariableDeclarationNoAssignmentAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                               const class GGS_LocatedString & inOperand1,
                                                                               const class GGS_LocatedString & inOperand2,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LocalVariableDeclarationNoAssignmentAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LocalVariableDeclarationNoAssignmentAST class
//--------------------------------------------------------------------------------------------------

class cPtr_LocalVariableDeclarationNoAssignmentAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void LocalVariableDeclarationNoAssignmentAST_init_21__21__21_ (const class GGS_Location & inOperand0,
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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mVariableName ;


//--- Default constructor
  public: cPtr_LocalVariableDeclarationNoAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LocalVariableDeclarationNoAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_LocatedString & in_mTypeName,
                                                        const GGS_LocatedString & in_mVariableName,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LocalVariableDeclarationNoAssignmentAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfAssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfAssignmentInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfAssignmentInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfAssignmentInstructionAST (const class cPtr_SelfAssignmentInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AssignmentSupplementAST readProperty_mSupplement (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfAssignmentInstructionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_AssignmentSupplementAST & inOperand1,
                                                                    const class GGS_SemanticExpressionAST & inOperand2,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfAssignmentInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfAssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfAssignmentInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfAssignmentInstructionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_AssignmentSupplementAST & inOperand1,
                                                              const class GGS_SemanticExpressionAST & inOperand2,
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
  public: GGS_AssignmentSupplementAST mProperty_mSupplement ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_SelfAssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfAssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                             const GGS_AssignmentSupplementAST & in_mSupplement,
                                             const GGS_SemanticExpressionAST & in_mSourceExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfAssignmentInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SuperInitInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SuperInitInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SuperInitInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SuperInitInstructionAST (const class cPtr_SuperInitInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS__5B_ActualOutputArgumentAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SuperInitInstructionAST init_21__21_ (const class GGS_Location & inOperand0,
                                                           const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SuperInitInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SuperInitInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SuperInitInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SuperInitInstructionAST_init_21__21_ (const class GGS_Location & inOperand0,
                                                     const class GGS__5B_ActualOutputArgumentAST_5D_ & inOperand1,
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
  public: GGS__5B_ActualOutputArgumentAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_SuperInitInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SuperInitInstructionAST (const GGS_Location & in_mInstructionLocation,
                                        const GGS__5B_ActualOutputArgumentAST_5D_ & in_mActualParameterList,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SuperInitInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @TypeMethodCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_TypeMethodCallInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_TypeMethodCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_TypeMethodCallInstructionAST (const class cPtr_TypeMethodCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTypeName (void) const ;

  public: class GGS_LocatedString readProperty_mMethodName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_TypeMethodCallInstructionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                        const class GGS_LocatedString & inOperand1,
                                                                        const class GGS_LocatedString & inOperand2,
                                                                        const class GGS__5B_ActualParameterAST_5D_ & inOperand3,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_TypeMethodCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @TypeMethodCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_TypeMethodCallInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void TypeMethodCallInstructionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                  const class GGS_LocatedString & inOperand1,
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
  public: GGS_LocatedString mProperty_mTypeName ;
  public: GGS_LocatedString mProperty_mMethodName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_TypeMethodCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_TypeMethodCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                             const GGS_LocatedString & in_mTypeName,
                                             const GGS_LocatedString & in_mMethodName,
                                             const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@TypeMethodCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @AssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_AssignmentInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_AssignmentInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AssignmentInstructionAST (const class cPtr_AssignmentInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetVariableName (void) const ;

  public: class GGS_AssignmentSupplementAST readProperty_mSupplement (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AssignmentInstructionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                    const class GGS_LocatedString & inOperand1,
                                                                    const class GGS_AssignmentSupplementAST & inOperand2,
                                                                    const class GGS_SemanticExpressionAST & inOperand3,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AssignmentInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_AssignmentInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void AssignmentInstructionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                              const class GGS_LocatedString & inOperand1,
                                                              const class GGS_AssignmentSupplementAST & inOperand2,
                                                              const class GGS_SemanticExpressionAST & inOperand3,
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
  public: GGS_LocatedString mProperty_mTargetVariableName ;
  public: GGS_AssignmentSupplementAST mProperty_mSupplement ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_AssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_AssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                         const GGS_LocatedString & in_mTargetVariableName,
                                         const GGS_AssignmentSupplementAST & in_mSupplement,
                                         const GGS_SemanticExpressionAST & in_mSourceExpression,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@AssignmentInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SelfPropertyAssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SelfPropertyAssignmentInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SelfPropertyAssignmentInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SelfPropertyAssignmentInstructionAST (const class cPtr_SelfPropertyAssignmentInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mTargetSelfPropertyName (void) const ;

  public: class GGS_AssignmentSupplementAST readProperty_mSupplement (void) const ;

  public: class GGS_SemanticExpressionAST readProperty_mSourceExpression (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SelfPropertyAssignmentInstructionAST init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                                const class GGS_LocatedString & inOperand1,
                                                                                const class GGS_AssignmentSupplementAST & inOperand2,
                                                                                const class GGS_SemanticExpressionAST & inOperand3,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SelfPropertyAssignmentInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SelfPropertyAssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SelfPropertyAssignmentInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SelfPropertyAssignmentInstructionAST_init_21__21__21__21_ (const class GGS_Location & inOperand0,
                                                                          const class GGS_LocatedString & inOperand1,
                                                                          const class GGS_AssignmentSupplementAST & inOperand2,
                                                                          const class GGS_SemanticExpressionAST & inOperand3,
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
  public: GGS_LocatedString mProperty_mTargetSelfPropertyName ;
  public: GGS_AssignmentSupplementAST mProperty_mSupplement ;
  public: GGS_SemanticExpressionAST mProperty_mSourceExpression ;


//--- Default constructor
  public: cPtr_SelfPropertyAssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SelfPropertyAssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_LocatedString & in_mTargetSelfPropertyName,
                                                     const GGS_AssignmentSupplementAST & in_mSupplement,
                                                     const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SelfPropertyAssignmentInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  GRAMMAR projectComponentGrammar
//--------------------------------------------------------------------------------------------------

class cGrammar_projectComponentGrammar : public cParser_projectComponentSyntax {
//------------------------------------- 'project_component_start_symbol' non terminal
//--- indexing
  public: virtual void nt_project_5F_component_5F_start_5F_symbol_indexing (Lexique_projectComponentScanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_project_5F_component_5F_start_5F_symbol_ (GGS_ProjectSettings & outArgument0,
                                                                    Lexique_projectComponentScanner * inCompiler) ;

//--- Start symbol
  public: static void performSourceFileParsing_ (Compiler * inCompiler,
                                                 GGS_LocatedString inFileName,
                                                 GGS_ProjectSettings & outArgument0
                                                 COMMA_LOCATION_ARGS) ;

  public: static void _performSourceStringParsing_ (Compiler * inCompiler,
                                                    GGS_String inSourceString,
                                                    GGS_String inNameString,
                                                    GGS_ProjectSettings & outArgument0
                                                    COMMA_LOCATION_ARGS) ;

//--- Indexing
  public: static void performIndexing (Compiler * inCompiler,
                                       const String & inSourceFilePath) ;

//--- Only lexical analysis
  public: static void performOnlyLexicalAnalysis (Compiler * inCompiler,
                                                  const String & inSourceFilePath) ;

//--- Only syntax analysis
  public: static void performOnlySyntaxAnalysis (Compiler * inCompiler,
                                                 const String & inSourceFilePath) ;

  public: virtual int32_t select_projectComponentSyntax_0 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_1 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_2 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_3 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_4 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_5 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_6 (Lexique_projectComponentScanner *) ;

  public: virtual int32_t select_projectComponentSyntax_7 (Lexique_projectComponentScanner *) ;
} ;

//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
// Phase 1: Type? optional
//--------------------------------------------------------------------------------------------------

class GGS_Type_3F_ {
//--------------------------------- Private property
  private: GGS_Type mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_Type_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_Type_3F_ (const GGS_Type & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_Type_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_Type unwrappedValue (void) const {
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
  public: ComparisonResult objectCompare (const GGS_Type_3F_ & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @Type class
//--------------------------------------------------------------------------------------------------

class cPtr_Type : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void Type_init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (const class GGS_LocatedString & inOperand0,
                                                                                                                                                           const class GGS_Bool & inOperand1,
                                                                                                                                                           const class GGS_Bool & inOperand2,
                                                                                                                                                           const class GGS_Bool & inOperand3,
                                                                                                                                                           const class GGS_TypeKindEnum & inOperand4,
                                                                                                                                                           const class GGS_Bool & inOperand5,
                                                                                                                                                           const class GGS_String & inOperand6,
                                                                                                                                                           const class GGS_HeaderKind & inOperand7,
                                                                                                                                                           Compiler * inCompiler) ;



//--- Properties
  public: GGS_LocatedString mProperty_typeName ;
  public: GGS_Bool mProperty_isPredefined ;
  public: GGS_Bool mProperty_isConcrete ;
  public: GGS_Bool mProperty_isFinal ;
  public: GGS_Type_3F_ mProperty_superType ;
  public: GGS_TypeKindEnum mProperty_typeKind ;
  public: GGS_ConstantIndexMap mProperty_enumConstantMap ;
  public: GGS_Bool mProperty_supportArrayLiteral ;
  public: GGS__5B_TypedProperty_5D_ mProperty_allTypedPropertyList ;
  public: GGS_PropertyMap mProperty_propertyMap ;
  public: GGS__5B_TypedProperty_5D_ mProperty_currentTypedPropertyList ;
  public: GGS_InitializerMap mProperty_initializerMap ;
  public: GGS_ClassFunctionMap mProperty_classFunctionMap ;
  public: GGS_GetterMap mProperty_getterMap ;
  public: GGS_SetterMap mProperty_setterMap ;
  public: GGS_InstanceMethodMap mProperty_instanceMethodMap ;
  public: GGS_ClassMethodMap mProperty_classMethodMap ;
  public: GGS_Type_3F_ mProperty_unwrappedType ;
  public: GGS_ReadSubscriptMap mProperty_readSubscriptMap ;
  public: GGS_WriteSubscriptMap mProperty_writeSubscriptMap ;
  public: GGS__5B_EnumerationDescriptor_5D_ mProperty_enumerationDescriptorList ;
  public: GGS_TypeFeatures mProperty_features ;
  public: GGS_Bool mProperty_generateHeaderInSeparateFile ;
  public: GGS_Type_3F_ mProperty_typeForEnumeratedElement ;
  public: GGS_String mProperty_headerFileName ;
  public: GGS_HeaderKind mProperty_headerKind ;


//--- Default constructor
  public: cPtr_Type (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_Type (const GGS_LocatedString & in_typeName,
                     const GGS_Bool & in_isPredefined,
                     const GGS_Bool & in_isConcrete,
                     const GGS_Bool & in_isFinal,
                     const GGS_TypeKindEnum & in_typeKind,
                     const GGS_Bool & in_generateHeaderInSeparateFile,
                     const GGS_String & in_headerFileName,
                     const GGS_HeaderKind & in_headerKind,
                     Compiler * inCompiler
                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@Type" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @SyntaxDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_SyntaxDeclarationForGeneration : public GGS_SemanticDeclarationForGeneration {
//--------------------------------- Default constructor
  public: GGS_SyntaxDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SyntaxDeclarationForGeneration (const class cPtr_SyntaxDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mSyntaxComponentName (void) const ;

  public: class GGS_String readProperty_mLexiqueName (void) const ;

  public: class GGS_NonterminalMap readProperty_mNonterminalDeclarationMap (void) const ;

  public: class GGS__5B_RuleDeclarationAST_5D_ readProperty_mRuleDeclarationList (void) const ;

  public: class GGS_U_33__32_ readProperty_mSelectMethodCount (void) const ;

  public: class GGS_Bool readProperty_mHasIndexing (void) const ;

  public: class GGS_Bool readProperty_mHasTranslateFeature (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SyntaxDeclarationForGeneration init_21_infoMessage_21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                     const class GGS_String & inOperand1,
                                                                                                     const class GGS_String & inOperand2,
                                                                                                     const class GGS_NonterminalMap & inOperand3,
                                                                                                     const class GGS__5B_RuleDeclarationAST_5D_ & inOperand4,
                                                                                                     const class GGS_U_33__32_ & inOperand5,
                                                                                                     const class GGS_Bool & inOperand6,
                                                                                                     const class GGS_Bool & inOperand7,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SyntaxDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SyntaxDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_SyntaxDeclarationForGeneration : public cPtr_SemanticDeclarationForGeneration {

//--------------------------------- Initializers
  public: void SyntaxDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                               const class GGS_String & inOperand1,
                                                                                               const class GGS_String & inOperand2,
                                                                                               const class GGS_NonterminalMap & inOperand3,
                                                                                               const class GGS__5B_RuleDeclarationAST_5D_ & inOperand4,
                                                                                               const class GGS_U_33__32_ & inOperand5,
                                                                                               const class GGS_Bool & inOperand6,
                                                                                               const class GGS_Bool & inOperand7,
                                                                                               Compiler * inCompiler) ;


//--- Extension func getImplementationCppFileName
  public: virtual class GGS_String getter_getImplementationCppFileName (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func hasCppHeaderFile
  public: virtual class GGS_Bool getter_hasCppHeaderFile (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

//--- Extension func isPredefined
  public: virtual class GGS_Bool getter_isPredefined (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_String mProperty_mSyntaxComponentName ;
  public: GGS_String mProperty_mLexiqueName ;
  public: GGS_NonterminalMap mProperty_mNonterminalDeclarationMap ;
  public: GGS__5B_RuleDeclarationAST_5D_ mProperty_mRuleDeclarationList ;
  public: GGS_U_33__32_ mProperty_mSelectMethodCount ;
  public: GGS_Bool mProperty_mHasIndexing ;
  public: GGS_Bool mProperty_mHasTranslateFeature ;


//--- Default constructor
  public: cPtr_SyntaxDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SyntaxDeclarationForGeneration (const GGS_String & in_infoMessage,
                                               const GGS_String & in_mSyntaxComponentName,
                                               const GGS_String & in_mLexiqueName,
                                               const GGS_NonterminalMap & in_mNonterminalDeclarationMap,
                                               const GGS__5B_RuleDeclarationAST_5D_ & in_mRuleDeclarationList,
                                               const GGS_U_33__32_ & in_mSelectMethodCount,
                                               const GGS_Bool & in_mHasIndexing,
                                               const GGS_Bool & in_mHasTranslateFeature,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SyntaxDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @LexiqueDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_LexiqueDeclarationForGeneration : public GGS_SemanticDeclarationWithHeaderForGeneration {
//--------------------------------- Default constructor
  public: GGS_LexiqueDeclarationForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_LexiqueDeclarationForGeneration (const class cPtr_LexiqueDeclarationForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mLexiqueName (void) const ;

  public: class GGS_String readProperty_mSuperLexiqueName (void) const ;

  public: class GGS_String readProperty_mHeaderContents (void) const ;

  public: class GGS_String readProperty_mCppContents (void) const ;

  public: class GGS_String readProperty_mSwiftUIImplementation (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_LexiqueDeclarationForGeneration init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                             const class GGS_Bool & inOperand1,
                                                                                                                                             const class GGS_String & inOperand2,
                                                                                                                                             const class GGS_String & inOperand3,
                                                                                                                                             const class GGS_String & inOperand4,
                                                                                                                                             const class GGS_String & inOperand5,
                                                                                                                                             const class GGS_String & inOperand6,
                                                                                                                                             const class GGS_String & inOperand7,
                                                                                                                                             Compiler * inCompiler
                                                                                                                                             COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_LexiqueDeclarationForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @LexiqueDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_LexiqueDeclarationForGeneration : public cPtr_SemanticDeclarationWithHeaderForGeneration {

//--------------------------------- Initializers
  public: void LexiqueDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const class GGS_String & inOperand0,
                                                                                                                                       const class GGS_Bool & inOperand1,
                                                                                                                                       const class GGS_String & inOperand2,
                                                                                                                                       const class GGS_String & inOperand3,
                                                                                                                                       const class GGS_String & inOperand4,
                                                                                                                                       const class GGS_String & inOperand5,
                                                                                                                                       const class GGS_String & inOperand6,
                                                                                                                                       const class GGS_String & inOperand7,
                                                                                                                                       Compiler * inCompiler) ;


//--- Extension func headerKind
  public: virtual class GGS_HeaderKind getter_headerKind (Compiler * COMMA_LOCATION_ARGS) const override ;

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
  public: GGS_String mProperty_mLexiqueName ;
  public: GGS_String mProperty_mSuperLexiqueName ;
  public: GGS_String mProperty_mHeaderContents ;
  public: GGS_String mProperty_mCppContents ;
  public: GGS_String mProperty_mSwiftUIImplementation ;


//--- Default constructor
  public: cPtr_LexiqueDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_LexiqueDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                const GGS_Bool & in_generateHeader,
                                                const GGS_String & in_implementationCppFileName,
                                                const GGS_String & in_mLexiqueName,
                                                const GGS_String & in_mSuperLexiqueName,
                                                const GGS_String & in_mHeaderContents,
                                                const GGS_String & in_mCppContents,
                                                const GGS_String & in_mSwiftUIImplementation,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@LexiqueDeclarationForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
// Phase 1: @PrimitiveTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

class GGS_PrimitiveTypeForGeneration : public GGS_SemanticTypeForGeneration {
//--------------------------------- Default constructor
  public: GGS_PrimitiveTypeForGeneration (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_PrimitiveTypeForGeneration (const class cPtr_PrimitiveTypeForGeneration * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_String readProperty_mPredefinedTypeName (void) const ;

  public: class GGS_String readProperty_mCppDeclarationString (void) const ;

  public: class GGS_Bool readProperty_isPackage (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_PrimitiveTypeForGeneration init_21_infoMessage_21__21__21__21_isPackage (const class GGS_String & inOperand0,
                                                                                              const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                              const class GGS_String & inOperand2,
                                                                                              const class GGS_String & inOperand3,
                                                                                              const class GGS_Bool & inOperand4,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_PrimitiveTypeForGeneration & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @PrimitiveTypeForGeneration class
//--------------------------------------------------------------------------------------------------

class cPtr_PrimitiveTypeForGeneration : public cPtr_SemanticTypeForGeneration {

//--------------------------------- Initializers
  public: void PrimitiveTypeForGeneration_init_21_infoMessage_21__21__21__21_isPackage (const class GGS_String & inOperand0,
                                                                                        const class GGS_UnifiedTypeMapEntry & inOperand1,
                                                                                        const class GGS_String & inOperand2,
                                                                                        const class GGS_String & inOperand3,
                                                                                        const class GGS_Bool & inOperand4,
                                                                                        Compiler * inCompiler) ;


//--- Extension func appendPrimitiveTypeDeclaration
  public: virtual class GGS_String getter_appendPrimitiveTypeDeclaration (Compiler * COMMA_LOCATION_ARGS) const override ;


//--- Properties
  public: GGS_String mProperty_mPredefinedTypeName ;
  public: GGS_String mProperty_mCppDeclarationString ;
  public: GGS_Bool mProperty_isPackage ;


//--- Default constructor
  public: cPtr_PrimitiveTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_PrimitiveTypeForGeneration (const GGS_String & in_infoMessage,
                                           const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                           const GGS_String & in_mPredefinedTypeName,
                                           const GGS_String & in_mCppDeclarationString,
                                           const GGS_Bool & in_isPackage,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@PrimitiveTypeForGeneration" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Extension func @FormalArgumentPassingModeAST.correspondingEffectiveParameterString (as function)
//--------------------------------------------------------------------------------------------------

class GGS_String extensionGetter_correspondingEffectiveParameterString (const class GGS_FormalArgumentPassingModeAST & inObject,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @ProductionRuleForGrammarAnalysis.displayRule
//--------------------------------------------------------------------------------------------------

void extensionMethod_displayRule (const class GGS_ProductionRuleForGrammarAnalysis inObject,
                                  const class GGS_String constin_inSyntaxComponentName,
                                  class GGS_String & io_ioGeneratedCode,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'galgas4Syntax' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_galgas_34_Syntax {
//--- Virtual destructor
  public: virtual ~ cParser_galgas_34_Syntax (void) { }

//--- Non terminal declarations
  protected: virtual void nt_acces_5F_control_ (class GGS_AccessControlAST & outArgument0,
                                                class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_acces_5F_control_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_actual_5F_input_5F_parameter_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                    class GGS__5B_ActualInputParameterAST_5D_ & outArgument1,
                                                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_actual_5F_input_5F_parameter_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_actual_5F_parameter_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                   class GGS__5B_ActualParameterAST_5D_ & ioArgument1,
                                                   class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_actual_5F_parameter_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                                  class GGS__5B_ActualParameterAST_5D_ & outArgument1,
                                                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_comma_5F_separated_5F_expression_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                class GGS__5B_CommaSeparatedExpressionElement_5D_ & outArgument1,
                                                                class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_comma_5F_separated_5F_expression_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_declaration_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                           class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_expression_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                          class GGS_SemanticExpressionAST & outArgument1,
                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_expression_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_expression_5F_and_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                 class GGS_SemanticExpressionAST & outArgument1,
                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_expression_5F_and_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_expression_5F_or_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                class GGS_SemanticExpressionAST & outArgument1,
                                                class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_expression_5F_or_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_constructor_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                         class GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & ioArgument1,
                                                         class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_constructor_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_cpp_5F_classdeclaration_ (class GGS_String & outArgument0,
                                                                     class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_cpp_5F_classdeclaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_cpp_5F_predeclaration_ (class GGS_String & outArgument0,
                                                                   class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_cpp_5F_predeclaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_getter_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                    class GGS__5B_ExternTypeGetter_5D_ & ioArgument1,
                                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_getter_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_method_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                    class GGS__5B_ExternTypeMethod_5D_ & ioArgument1,
                                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_method_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_setter_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                    class GGS__5B_ExternTypeSetter_5D_ & ioArgument1,
                                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_externtype_5F_setter_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_factor_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                      class GGS_SemanticExpressionAST & outArgument1,
                                      class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_factor_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_filewrapper_5F_declaration_ (const class GGS_Bool constinArgument0,
                                                          class GGS_GalgasDeclarationAST & ioArgument1,
                                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_filewrapper_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_for_5F_instruction_5F_element_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                             class GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & ioArgument1,
                                                             class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_for_5F_instruction_5F_element_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_for_5F_instruction_5F_enumerated_5F_object_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                          class GGS_AbstractEnumeratedCollectionAST & outArgument1,
                                                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_for_5F_instruction_5F_enumerated_5F_object_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_formal_5F_input_5F_parameter_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                    class GGS__5B_FormalInputParameterAST_5D_ & outArgument1,
                                                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_formal_5F_input_5F_parameter_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_formal_5F_parameter_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                           class GGS__5B_FormalParameterAST_5D_ & outArgument1,
                                                           class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_formal_5F_parameter_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_grammar_5F_instruction_5F_core_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                              const class GGS_Location constinArgument1,
                                                              const class GGS__5B_ActualParameterAST_5D_ constinArgument2,
                                                              const class GGS_LocatedString constinArgument3,
                                                              const class GGS_LocatedString constinArgument4,
                                                              class GGS_SemanticInstructionAST & outArgument5,
                                                              class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_grammar_5F_instruction_5F_core_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_grammar_5F_start_5F_symbol_5F_label_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                   const class GGS_LocatedString constinArgument1,
                                                                   class GGS__5B_NonTerminalLabelAST_5D_ & ioArgument2,
                                                                   class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_grammar_5F_start_5F_symbol_5F_label_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_gui_5F_attributes_ (class GGS__5B_GuiSimpleAttributeAST_5D_ & ioArgument0,
                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_gui_5F_attributes_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_gui_5F_with_5F_lexique_5F_declaration_ (class GGS__5B_WithLexiqueAST_5D_ & ioArgument0,
                                                                     class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_gui_5F_with_5F_lexique_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_if_5F_instruction_5F_core_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                         class GGS_SemanticInstructionAST & outArgument1,
                                                         class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_if_5F_instruction_5F_core_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_insert_5F_or_5F_replace_5F_declaration_ (class GGS__5B_Location_5D_ & ioArgument0,
                                                                      class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_insert_5F_or_5F_replace_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_issue_5F_fixit_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                              class GGS__5B_FixitElementAST_5D_ & outArgument1,
                                              class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_issue_5F_fixit_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_label_5F_formal_5F_parameter_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                            class GGS_LocatedString & outArgument1,
                                                            class GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                            class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_label_5F_formal_5F_parameter_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_explicit_5F_rule_ (class GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument0,
                                                           class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_explicit_5F_rule_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_expression_ (class GGS_LexicalExpressionAST & outArgument0,
                                                     class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_expression_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_factor_ (class GGS_LexicalExpressionAST & outArgument0,
                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_factor_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_implicit_5F_rule_ (class GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument0,
                                                           class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_implicit_5F_rule_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_indexing_5F_declaration_ (class GGS__5B_IndexingAST_5D_ & ioArgument0,
                                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_indexing_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_instruction_ (class GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                      class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_instruction_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_list_5F_declaration_ (class GGS__5B_LexicalListDeclarationAST_5D_ & ioArgument0,
                                                              class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_list_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_list_5F_entry_ (class GGS__5B_LexicalListEntryAST_5D_ & ioArgument0,
                                                        class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_list_5F_entry_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_message_5F_declaration_ (class GGS__5B_LexicalMessageDeclarationAST_5D_ & ioArgument0,
                                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_message_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_output_5F_effective_5F_argument_ (class GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_output_5F_effective_5F_argument_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_property_5F_declaration_ (class GGS__5B_LexicalAttributeAST_5D_ & ioArgument0,
                                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_property_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_routine_ (class GGS__5B_LexicalRoutineAST_5D_ & ioArgument0,
                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_routine_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_send_5F_instruction_ (class GGS_LexicalInstructionAST & outArgument0,
                                                              class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_send_5F_instruction_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_term_ (class GGS_LexicalExpressionAST & outArgument0,
                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_lexical_5F_term_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_map_5F_insert_5F_setter_5F_declaration_ (class GGS__5B_InsertSetterAST_5D_ & ioArgument0,
                                                                      class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_map_5F_insert_5F_setter_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_method_5F_declaration_ (const class GGS_LocatedString constinArgument0,
                                                     class GGS_GalgasDeclarationAST & ioArgument1,
                                                     class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_method_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_non_5F_empty_5F_output_5F_expression_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                            class GGS__5B_ActualOutputArgumentAST_5D_ & outArgument1,
                                                                            class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_nonterminal_5F_declaration_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                          class GGS__5B_NonterminalDeclarationAST_5D_ & ioArgument1,
                                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_nonterminal_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_output_5F_expression_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                            class GGS__5B_ActualOutputArgumentAST_5D_ & outArgument1,
                                                            class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_output_5F_expression_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_poisoned_5F_var_5F_list_ (class GGS__5B_LocatedString_5D_ & outArgument0,
                                                       class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_poisoned_5F_var_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                       class GGS_SemanticExpressionAST & outArgument1,
                                       class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_5F_beginning_5F_by_5F_dot_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                 class GGS_SemanticExpressionAST & outArgument1,
                                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_5F_beginning_5F_by_5F_dot_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_5F_beginning_5F_by_5F_type_ (const class GGS_LocatedString constinArgument0,
                                                                  class GGS_GalgasDeclarationAST & ioArgument1,
                                                                  class GGS_SemanticExpressionAST & outArgument2,
                                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_5F_beginning_5F_by_5F_type_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_ (const class GGS_LocatedString constinArgument0,
                                                                                 const class GGS_LocatedString constinArgument1,
                                                                                 class GGS_GalgasDeclarationAST & ioArgument2,
                                                                                 class GGS_SemanticExpressionAST & outArgument3,
                                                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_property_5F_declaration_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                       class GGS__5B_PropertyInCollectionAST_5D_ & ioArgument1,
                                                       class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_property_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_relation_5F_factor_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                  class GGS_SemanticExpressionAST & outArgument1,
                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_relation_5F_factor_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_remove_5F_setter_5F_declaration_ (class GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_remove_5F_setter_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_repeat_5F_while_5F_branch_ (class GGS__5B_LexicalWhileBranchAST_5D_ & ioArgument0,
                                                         class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_repeat_5F_while_5F_branch_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_replace_5F_setter_5F_declaration_ (class GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                                class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_replace_5F_setter_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_search_5F_method_5F_declaration_ (class GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_search_5F_method_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_search_5F_subcript_5F_declaration_ (class GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_search_5F_subcript_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_semantic_5F_instruction_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                       class GGS_SemanticInstructionAST & outArgument1,
                                                       class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_semantic_5F_instruction_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                                          const class GGS_Bool constinArgument1,
                                                                                          class GGS_SemanticInstructionAST & outArgument2,
                                                                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_semantic_5F_instruction_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                               class GGS__5B_SemanticInstructionAST_5D_ & outArgument1,
                                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_semantic_5F_instruction_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_expression_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                    class GGS_SemanticExpressionAST & outArgument1,
                                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_expression_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_type_5F_definition_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                            class GGS_LocatedString & outArgument1,
                                                            class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_type_5F_definition_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_ (const class GGS_LocatedString constinArgument0,
                                                                               class GGS_GalgasDeclarationAST & ioArgument1,
                                                                               class GGS_SemanticExpressionAST & outArgument2,
                                                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_sorted_5F_array_5F_sort_5F_descriptor_ (class GGS__5B_SortedArraySortDescriptorAST_5D_ & ioArgument0,
                                                                     class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_sorted_5F_array_5F_sort_5F_descriptor_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_switch_5F_case_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                              class GGS__5B_LocatedString_5D_ & outArgument1,
                                              class GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument2,
                                              class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_switch_5F_case_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_switch_5F_extracted_5F_values_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                             class GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument1,
                                                             class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_switch_5F_extracted_5F_values_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_directed_5F_translation_5F_result_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                           class GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & outArgument1,
                                                                           class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_directed_5F_translation_5F_result_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_instruction_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                     class GGS_SyntaxInstructionAST & outArgument1,
                                                     class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_instruction_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_instruction_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                             class GGS__5B_SyntaxInstructionAST_5D_ & outArgument1,
                                                             class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_instruction_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_rule_5F_declaration_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                             class GGS__5B_SyntaxRuleAST_5D_ & ioArgument1,
                                                             class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_rule_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_rule_5F_label_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                       const class GGS_LocatedString constinArgument1,
                                                       class GGS__5B_SyntaxRuleLabelAST_5D_ & ioArgument2,
                                                       class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_syntax_5F_rule_5F_label_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_for_5F_instruction_5F_element_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                         class GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & ioArgument1,
                                                                         class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_for_5F_instruction_5F_element_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                                      class GGS_AbstractTemplateStringEnumeratedCollectionAST & outArgument1,
                                                                                      class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_string_5F_if_5F_instruction_5F_core_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                               class GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                               class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_string_5F_if_5F_instruction_5F_core_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_string_5F_instruction_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                 class GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                 class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_string_5F_instruction_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_string_5F_instruction_5F_list_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                                         class GGS__5B_TemplateStringAbstractInstructionAST_5D_ & outArgument1,
                                                                         class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_string_5F_instruction_5F_list_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_switch_5F_case_ (class GGS__5B_LocatedString_5D_ & outArgument0,
                                                          class GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument1,
                                                          class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_template_5F_switch_5F_case_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_term_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                    class GGS_SemanticExpressionAST & outArgument1,
                                    class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_term_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_terminal_5F_declaration_ (class GGS__5B_TerminalDeclarationAST_5D_ & ioArgument0,
                                                       class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_terminal_5F_declaration_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_terminal_5F_instruction_5F_indexing_ (class GGS__5B_LStringLString_5D_ & outArgument0,
                                                                   class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_terminal_5F_instruction_5F_indexing_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_type_5F_definition_ (class GGS_GalgasDeclarationAST & ioArgument0,
                                                  class GGS_LocatedString & outArgument1,
                                                  class Lexique_galgasScanner_34_ * inLexique) = 0 ;

  protected: virtual void nt_type_5F_definition_indexing (class Lexique_galgasScanner_34_ * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_galgas_34_Syntax_primary_i0_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                     GGS_SemanticExpressionAST & outArgument1,
                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i0_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i1_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i1_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i2_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                   GGS_SyntaxInstructionAST & outArgument1,
                                                                   Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i2_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_issue_5F_fixit_i3_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                            GGS__5B_FixitElementAST_5D_ & outArgument1,
                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_issue_5F_fixit_i3_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i4_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i4_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i5_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i5_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i6_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i6_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i7_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i7_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i8_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i8_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i9_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                     GGS_SemanticInstructionAST & outArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i9_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i10_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i10_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i11_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i11_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_i12_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                                         const GGS_Bool constinArgument1,
                                                                                                         GGS_SemanticInstructionAST & outArgument2,
                                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_i12_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i13_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i13_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i14_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i14_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i15_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                             const GGS_Location constinArgument1,
                                                                             const GGS__5B_ActualParameterAST_5D_ constinArgument2,
                                                                             const GGS_LocatedString constinArgument3,
                                                                             const GGS_LocatedString constinArgument4,
                                                                             GGS_SemanticInstructionAST & outArgument5,
                                                                             Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i15_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i16_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                             const GGS_Location constinArgument1,
                                                                             const GGS__5B_ActualParameterAST_5D_ constinArgument2,
                                                                             const GGS_LocatedString constinArgument3,
                                                                             const GGS_LocatedString constinArgument4,
                                                                             GGS_SemanticInstructionAST & outArgument5,
                                                                             Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i16_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_if_5F_instruction_5F_core_i17_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                        GGS_SemanticInstructionAST & outArgument1,
                                                                        Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_if_5F_instruction_5F_core_i17_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i18_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i18_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i19_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i19_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_for_5F_instruction_5F_element_i20_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & ioArgument1,
                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_for_5F_instruction_5F_element_i20_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i21_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                         GGS_AbstractEnumeratedCollectionAST & outArgument1,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i21_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i22_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                         GGS_AbstractEnumeratedCollectionAST & outArgument1,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i22_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i23_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i23_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i24_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i24_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_switch_5F_case_i25_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                             GGS__5B_LocatedString_5D_ & outArgument1,
                                                             GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument2,
                                                             Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_switch_5F_case_i25_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_switch_5F_extracted_5F_values_i26_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument1,
                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_switch_5F_extracted_5F_values_i26_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i27_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i27_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i28_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i28_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i29_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i29_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i30_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i30_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i31_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i31_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i32_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i32_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i33_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i33_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i34_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i34_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i35_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i35_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i36_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i36_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i37_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i37_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i38_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i38_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i39_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                      GGS_SemanticInstructionAST & outArgument1,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_i39_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i40_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i40_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_indexing_5F_declaration_i41_ (GGS__5B_IndexingAST_5D_ & ioArgument0,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_indexing_5F_declaration_i41_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_message_5F_declaration_i42_ (GGS__5B_LexicalMessageDeclarationAST_5D_ & ioArgument0,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_message_5F_declaration_i42_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_implicit_5F_rule_i43_ (GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument0,
                                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_implicit_5F_rule_i43_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_routine_i44_ (GGS__5B_LexicalRoutineAST_5D_ & ioArgument0,
                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_routine_i44_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_explicit_5F_rule_i45_ (GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument0,
                                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_explicit_5F_rule_i45_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i46_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i46_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i47_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i47_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i48_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i48_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i49_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i49_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i50_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument0,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i50_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_expression_i51_ (GGS_LexicalExpressionAST & outArgument0,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_expression_i51_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_term_i52_ (GGS_LexicalExpressionAST & outArgument0,
                                                              Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_term_i52_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i53_ (GGS_LexicalExpressionAST & outArgument0,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i53_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i54_ (GGS_LexicalExpressionAST & outArgument0,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i54_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i55_ (GGS_LexicalExpressionAST & outArgument0,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i55_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i56_ (GGS_LexicalExpressionAST & outArgument0,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_factor_i56_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_list_5F_declaration_i57_ (GGS__5B_LexicalListDeclarationAST_5D_ & ioArgument0,
                                                                             Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_list_5F_declaration_i57_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_list_5F_entry_i58_ (GGS__5B_LexicalListEntryAST_5D_ & ioArgument0,
                                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_list_5F_entry_i58_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_property_5F_declaration_i59_ (GGS__5B_LexicalAttributeAST_5D_ & ioArgument0,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_property_5F_declaration_i59_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_terminal_5F_declaration_i60_ (GGS__5B_TerminalDeclarationAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_terminal_5F_declaration_i60_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_start_5F_symbol_i61_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                              Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_start_5F_symbol_i61_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_5F_list_i62_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                              GGS__5B_SemanticInstructionAST_5D_ & outArgument1,
                                                                              Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_semantic_5F_instruction_5F_list_i62_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_directed_5F_translation_5F_result_i63_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                          GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & outArgument1,
                                                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_directed_5F_translation_5F_result_i63_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_input_5F_parameter_5F_list_i64_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                   GGS__5B_ActualInputParameterAST_5D_ & outArgument1,
                                                                                   Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_input_5F_parameter_5F_list_i64_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_formal_5F_parameter_5F_list_i65_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                          GGS__5B_FormalParameterAST_5D_ & outArgument1,
                                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_formal_5F_parameter_5F_list_i65_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_i66_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                                 GGS__5B_ActualParameterAST_5D_ & outArgument1,
                                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_i66_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_i67_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                  GGS__5B_ActualParameterAST_5D_ & ioArgument1,
                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_i67_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_i68_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                  GGS__5B_ActualParameterAST_5D_ & ioArgument1,
                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_i68_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_i69_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                  GGS__5B_ActualParameterAST_5D_ & ioArgument1,
                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_actual_5F_parameter_i69_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_formal_5F_input_5F_parameter_5F_list_i70_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                   GGS__5B_FormalInputParameterAST_5D_ & outArgument1,
                                                                                   Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_formal_5F_input_5F_parameter_5F_list_i70_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i71_ (GGS__5B_LocatedString_5D_ & outArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i71_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i72_ (GGS__5B_LocatedString_5D_ & outArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i72_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i73_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i73_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_gui_5F_with_5F_lexique_5F_declaration_i74_ (GGS__5B_WithLexiqueAST_5D_ & ioArgument0,
                                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_gui_5F_with_5F_lexique_5F_declaration_i74_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_gui_5F_attributes_i75_ (GGS__5B_GuiSimpleAttributeAST_5D_ & ioArgument0,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_gui_5F_attributes_i75_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i76_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS_SyntaxInstructionAST & outArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i76_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i77_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS_SyntaxInstructionAST & outArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i77_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_terminal_5F_instruction_5F_indexing_i78_ (GGS__5B_LStringLString_5D_ & outArgument0,
                                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_terminal_5F_instruction_5F_indexing_i78_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i79_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS_SyntaxInstructionAST & outArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i79_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i80_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS_SyntaxInstructionAST & outArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_i80_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i81_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i81_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_grammar_5F_start_5F_symbol_5F_label_i82_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                  const GGS_LocatedString constinArgument1,
                                                                                  GGS__5B_NonTerminalLabelAST_5D_ & ioArgument2,
                                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_grammar_5F_start_5F_symbol_5F_label_i82_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i83_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i83_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i84_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i84_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i85_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i85_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i86_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i86_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i87_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i87_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i88_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i88_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i89_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i89_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i90_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                           GGS_LocatedString & outArgument1,
                                                                           GGS__5B_FormalParameterAST_5D_ & ioArgument2,
                                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i90_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i91_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i91_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i92_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i92_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_element_i93_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                        GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & ioArgument1,
                                                                                        Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_element_i93_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i94_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                                     GGS_AbstractTemplateStringEnumeratedCollectionAST & outArgument1,
                                                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i94_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i95_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                                     GGS_AbstractTemplateStringEnumeratedCollectionAST & outArgument1,
                                                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i95_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i96_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i96_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_switch_5F_case_i97_ (GGS__5B_LocatedString_5D_ & outArgument0,
                                                                         GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument1,
                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_switch_5F_case_i97_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i98_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i98_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i99_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i99_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_5F_list_i100_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                         GGS__5B_TemplateStringAbstractInstructionAST_5D_ & outArgument1,
                                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_5F_list_i100_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i101_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                 GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i101_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i102_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                 GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i102_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i103_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                 GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_instruction_i103_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_if_5F_instruction_5F_core_i104_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                               GGS_TemplateStringAbstractInstructionAST & outArgument1,
                                                                                               Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_template_5F_string_5F_if_5F_instruction_5F_core_i104_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i105_ (GGS_LexicalInstructionAST & outArgument0,
                                                                              Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i105_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i106_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i106_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i107_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i107_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i108_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i108_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i109_ (GGS_LexicalInstructionAST & outArgument0,
                                                                              Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i109_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i110_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i110_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i111_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i111_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_repeat_5F_while_5F_branch_i112_ (GGS__5B_LexicalWhileBranchAST_5D_ & ioArgument0,
                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_repeat_5F_while_5F_branch_i112_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i113_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i113_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i114_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i114_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i115_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument0,
                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_lexical_5F_instruction_i115_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i116_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i116_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_comma_5F_separated_5F_expression_i117_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                GGS__5B_CommaSeparatedExpressionElement_5D_ & outArgument1,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_comma_5F_separated_5F_expression_i117_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_dot_i118_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                 GGS_SemanticExpressionAST & outArgument1,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_dot_i118_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_i119_ (const GGS_LocatedString constinArgument0,
                                                                                                 const GGS_LocatedString constinArgument1,
                                                                                                 GGS_GalgasDeclarationAST & ioArgument2,
                                                                                                 GGS_SemanticExpressionAST & outArgument3,
                                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_i119_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i120_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i120_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i121_ (const GGS_LocatedString constinArgument0,
                                                                                  GGS_GalgasDeclarationAST & ioArgument1,
                                                                                  GGS_SemanticExpressionAST & outArgument2,
                                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i121_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i122_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i122_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_output_5F_expression_5F_list_i123_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS__5B_ActualOutputArgumentAST_5D_ & outArgument1,
                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_output_5F_expression_5F_list_i123_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_non_5F_empty_5F_output_5F_expression_5F_list_i124_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                                            GGS__5B_ActualOutputArgumentAST_5D_ & outArgument1,
                                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_non_5F_empty_5F_output_5F_expression_5F_list_i124_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i125_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i125_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i126_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i126_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i127_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i127_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i128_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i128_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i129_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i129_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i130_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i130_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i131_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i131_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i132_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i132_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i133_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i133_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_i134_ (const GGS_LocatedString constinArgument0,
                                                                                               GGS_GalgasDeclarationAST & ioArgument1,
                                                                                               GGS_SemanticExpressionAST & outArgument2,
                                                                                               Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_i134_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i135_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i135_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i136_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i136_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i137_ (const GGS_LocatedString constinArgument0,
                                                                                  GGS_GalgasDeclarationAST & ioArgument1,
                                                                                  GGS_SemanticExpressionAST & outArgument2,
                                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i137_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i138_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i138_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_term_i139_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                    GGS_SemanticExpressionAST & outArgument1,
                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_term_i139_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i140_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i140_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i141_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i141_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i142_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i142_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i143_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i143_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_expression_i144_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                          GGS_SemanticExpressionAST & outArgument1,
                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_expression_i144_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_expression_i145_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS_SemanticExpressionAST & outArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_expression_i145_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_expression_5F_or_i146_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                GGS_SemanticExpressionAST & outArgument1,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_expression_5F_or_i146_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i147_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i147_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i148_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                      GGS_SemanticExpressionAST & outArgument1,
                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_factor_i148_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_relation_5F_factor_i149_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                  GGS_SemanticExpressionAST & outArgument1,
                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_relation_5F_factor_i149_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i150_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i150_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i151_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i151_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_expression_5F_and_i152_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                 GGS_SemanticExpressionAST & outArgument1,
                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_expression_5F_and_i152_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i153_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i153_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i154_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                       GGS_SemanticExpressionAST & outArgument1,
                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_primary_i154_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i155_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i155_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i156_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i156_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i157_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i157_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i158_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i158_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i159_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i159_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i160_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i160_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i161_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i161_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i162_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i162_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i163_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i163_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i164_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i164_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i165_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i165_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i166_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i166_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i167_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i167_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i168_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i168_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i169_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i169_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i170_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i170_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i171_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i171_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i172_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i172_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i173_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i173_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i174_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i174_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i175_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i175_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i176_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i176_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i177_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i177_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i178_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i178_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i179_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i179_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i180_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i180_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i181_ (const GGS_LocatedString constinArgument0,
                                                                     GGS_GalgasDeclarationAST & ioArgument1,
                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_method_5F_declaration_i181_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_acces_5F_control_i182_ (GGS_AccessControlAST & outArgument0,
                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_acces_5F_control_i182_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i183_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i183_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_property_5F_declaration_i184_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                       GGS__5B_PropertyInCollectionAST_5D_ & ioArgument1,
                                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_property_5F_declaration_i184_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i185_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i185_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i186_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i186_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i187_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i187_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_type_5F_definition_i188_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                  GGS_LocatedString & outArgument1,
                                                                  Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_type_5F_definition_i188_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_definition_i189_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS_LocatedString & outArgument1,
                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_definition_i189_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_definition_i190_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS_LocatedString & outArgument1,
                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_definition_i190_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_definition_i191_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                            GGS_LocatedString & outArgument1,
                                                                            Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_simple_5F_type_5F_definition_i191_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i192_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i192_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_search_5F_method_5F_declaration_i193_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                                               Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_search_5F_method_5F_declaration_i193_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_search_5F_subcript_5F_declaration_i194_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                                                 Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_search_5F_subcript_5F_declaration_i194_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_remove_5F_setter_5F_declaration_i195_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                                               Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_remove_5F_setter_5F_declaration_i195_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_replace_5F_setter_5F_declaration_i196_ (GGS__5B_MapAccessorAST_5D_ & ioArgument0,
                                                                                Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_replace_5F_setter_5F_declaration_i196_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_insert_5F_or_5F_replace_5F_declaration_i197_ (GGS__5B_Location_5D_ & ioArgument0,
                                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_insert_5F_or_5F_replace_5F_declaration_i197_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_map_5F_insert_5F_setter_5F_declaration_i198_ (GGS__5B_InsertSetterAST_5D_ & ioArgument0,
                                                                                      Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_map_5F_insert_5F_setter_5F_declaration_i198_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i199_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i199_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i200_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i200_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_filewrapper_5F_declaration_i201_ (const GGS_Bool constinArgument0,
                                                                          GGS_GalgasDeclarationAST & ioArgument1,
                                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_filewrapper_5F_declaration_i201_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i202_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i202_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_sorted_5F_array_5F_sort_5F_descriptor_i203_ (GGS__5B_SortedArraySortDescriptorAST_5D_ & ioArgument0,
                                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_sorted_5F_array_5F_sort_5F_descriptor_i203_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i204_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i204_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i205_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i205_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_cpp_5F_predeclaration_i206_ (GGS_String & outArgument0,
                                                                                   Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_cpp_5F_predeclaration_i206_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_cpp_5F_classdeclaration_i207_ (GGS_String & outArgument0,
                                                                                     Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_cpp_5F_classdeclaration_i207_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_constructor_i208_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                         GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & ioArgument1,
                                                                         Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_constructor_i208_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_getter_i209_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS__5B_ExternTypeGetter_5D_ & ioArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_getter_i209_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_setter_i210_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS__5B_ExternTypeSetter_5D_ & ioArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_setter_i210_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_method_i211_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                    GGS__5B_ExternTypeMethod_5D_ & ioArgument1,
                                                                    Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_externtype_5F_method_i211_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i212_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i212_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i213_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                           Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_declaration_i213_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_nonterminal_5F_declaration_i214_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                          GGS__5B_NonterminalDeclarationAST_5D_ & ioArgument1,
                                                                          Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_nonterminal_5F_declaration_i214_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_rule_5F_label_i215_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                       const GGS_LocatedString constinArgument1,
                                                                       GGS__5B_SyntaxRuleLabelAST_5D_ & ioArgument2,
                                                                       Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_rule_5F_label_i215_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_rule_5F_declaration_i216_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                             GGS__5B_SyntaxRuleAST_5D_ & ioArgument1,
                                                                             Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_rule_5F_declaration_i216_indexing (Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_5F_list_i217_ (GGS_GalgasDeclarationAST & ioArgument0,
                                                                             GGS__5B_SyntaxInstructionAST_5D_ & outArgument1,
                                                                             Lexique_galgasScanner_34_ * inLexique) ;

  protected: void rule_galgas_34_Syntax_syntax_5F_instruction_5F_list_i217_indexing (Lexique_galgasScanner_34_ * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_galgas_34_Syntax_0 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_1 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_2 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_3 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_4 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_5 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_6 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_7 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_8 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_9 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_10 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_11 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_12 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_13 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_14 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_15 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_16 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_17 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_18 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_19 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_20 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_21 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_22 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_23 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_24 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_25 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_26 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_27 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_28 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_29 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_30 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_31 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_32 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_33 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_34 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_35 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_36 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_37 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_38 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_39 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_40 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_41 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_42 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_43 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_44 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_45 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_46 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_47 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_48 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_49 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_50 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_51 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_52 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_53 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_54 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_55 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_56 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_57 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_58 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_59 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_60 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_61 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_62 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_63 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_64 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_65 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_66 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_67 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_68 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_69 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_70 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_71 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_72 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_73 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_74 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_75 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_76 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_77 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_78 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_79 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_80 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_81 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_82 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_83 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_84 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_85 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_86 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_87 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_88 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_89 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_90 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_91 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_92 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_93 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_94 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_95 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_96 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_97 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_98 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_99 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_100 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_101 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_102 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_103 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_104 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_105 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_106 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_107 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_108 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_109 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_110 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_111 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_112 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_113 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_114 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_115 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_116 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_117 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_118 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_119 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_120 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_121 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_122 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_123 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_124 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_125 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_126 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_127 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_128 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_129 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_130 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_131 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_132 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_133 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_134 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_135 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_136 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_137 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_138 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_139 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_140 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_141 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_142 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_143 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_144 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_145 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_146 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_147 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_148 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_149 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_150 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_151 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_152 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_153 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_154 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_155 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_156 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_157 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_158 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_159 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_160 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_161 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_162 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_163 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_164 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_165 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_166 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_167 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_168 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_169 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_170 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_171 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_172 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_173 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_174 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_175 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_176 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_177 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_178 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_179 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_180 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_181 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_182 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_183 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_184 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_185 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_186 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_187 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_188 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_189 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_190 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_191 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_192 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_193 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_194 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_195 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_196 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_197 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_198 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_199 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_200 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_201 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_202 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_203 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_204 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_205 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_206 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_207 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_208 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_209 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_210 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_211 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_212 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_213 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_214 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_215 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_216 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_217 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_218 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_219 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_220 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_221 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_222 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_223 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_224 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_225 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_226 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_227 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_228 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_229 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_230 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_231 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_232 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_233 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_234 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_235 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_236 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_237 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_238 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_239 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_240 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_241 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_242 (Lexique_galgasScanner_34_ *) = 0 ;

  protected: virtual int32_t select_galgas_34_Syntax_243 (Lexique_galgasScanner_34_ *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @SuperMethodCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

class GGS_SuperMethodCallInstructionAST : public GGS_SemanticInstructionAST {
//--------------------------------- Default constructor
  public: GGS_SuperMethodCallInstructionAST (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_SuperMethodCallInstructionAST (const class cPtr_SuperMethodCallInstructionAST * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_LocatedString readProperty_mMethodName (void) const ;

  public: class GGS__5B_ActualParameterAST_5D_ readProperty_mActualParameterList (void) const ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_SuperMethodCallInstructionAST init_21__21__21_ (const class GGS_Location & inOperand0,
                                                                     const class GGS_LocatedString & inOperand1,
                                                                     const class GGS__5B_ActualParameterAST_5D_ & inOperand2,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_SuperMethodCallInstructionAST & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts

} ;

//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @SuperMethodCallInstructionAST class
//--------------------------------------------------------------------------------------------------

class cPtr_SuperMethodCallInstructionAST : public cPtr_SemanticInstructionAST {

//--------------------------------- Initializers
  public: void SuperMethodCallInstructionAST_init_21__21__21_ (const class GGS_Location & inOperand0,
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
  public: GGS_LocatedString mProperty_mMethodName ;
  public: GGS__5B_ActualParameterAST_5D_ mProperty_mActualParameterList ;


//--- Default constructor
  public: cPtr_SuperMethodCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_SuperMethodCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                              const GGS_LocatedString & in_mMethodName,
                                              const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@SuperMethodCallInstructionAST" ; }



} ;


//--------------------------------------------------------------------------------------------------
//  Function makeArrayTypeLName
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_makeArrayTypeLName (const class GGS_LocatedString & constinArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeArrayTypeName
//--------------------------------------------------------------------------------------------------

class GGS_String function_makeArrayTypeName (const class GGS_String & constinArgument0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeDictionaryTypeLName
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_makeDictionaryTypeLName (const class GGS_LocatedString & constinArgument0,
                                                          const class GGS_LocatedString & constinArgument1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//  Function makeEmbeddedTypeLName
//--------------------------------------------------------------------------------------------------

class GGS_LocatedString function_makeEmbeddedTypeLName (const class GGS_LocatedString & constinArgument0,
                                                        const class GGS_LocatedString & constinArgument1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @GalgasDeclarationAST.getOptionalTypeName
//--------------------------------------------------------------------------------------------------

void extensionSetter_getOptionalTypeName (class GGS_GalgasDeclarationAST & ioObject,
                                          class GGS_LocatedString & out_outOptionalTypeName,
                                          const class GGS_LocatedString constin_inTypeName,
                                          const class GGS_Bool constin_inPredefined,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension mutating proc @SyntaxExtensions.insertKey
//--------------------------------------------------------------------------------------------------

void extensionSetter_insertKey (class GGS_SyntaxExtensions & ioObject,
                                const class GGS_String constin_inKey,
                                const class GGS_LocatedString constin_inSyntaxComponentName,
                                const class GGS__5B_NonterminalDeclarationAST_5D_ constin_inNonterminalDeclarationList,
                                const class GGS__5B_SyntaxRuleAST_5D_ constin_inRuleList,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Extension proc @AccessControlAST.checkCompatibilityWithLet
//--------------------------------------------------------------------------------------------------

void extensionMethod_checkCompatibilityWithLet (const class GGS_AccessControlAST inObject,
                                                const class GGS_Location constin_inLocation,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;

