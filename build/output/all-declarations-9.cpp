#include "all-declarations-9.h"
//--------------------------------------------------------------------------------------------------
// @localConstantDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_localConstantDeclarationWithAssignmentAST::objectCompare (const GGS_localConstantDeclarationWithAssignmentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_localConstantDeclarationWithAssignmentAST::GGS_localConstantDeclarationWithAssignmentAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_localConstantDeclarationWithAssignmentAST GGS_localConstantDeclarationWithAssignmentAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mVariableName,
                  const GGS_semanticExpressionAST & in_mSourceExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_localConstantDeclarationWithAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_localConstantDeclarationWithAssignmentAST (inCompiler COMMA_THERE)) ;
  object->localConstantDeclarationWithAssignmentAST_init_21__21__21_ (in_mInstructionLocation, in_mVariableName, in_mSourceExpression, inCompiler) ;
  const GGS_localConstantDeclarationWithAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_localConstantDeclarationWithAssignmentAST::
localConstantDeclarationWithAssignmentAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_LocatedString & in_mVariableName,
                                                            const GGS_semanticExpressionAST & in_mSourceExpression,
                                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_localConstantDeclarationWithAssignmentAST::GGS_localConstantDeclarationWithAssignmentAST (const cPtr_localConstantDeclarationWithAssignmentAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_localConstantDeclarationWithAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_localConstantDeclarationWithAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_localConstantDeclarationWithAssignmentAST * p = (cPtr_localConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_localConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_semanticExpressionAST GGS_localConstantDeclarationWithAssignmentAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_semanticExpressionAST () ;
  }else{
    cPtr_localConstantDeclarationWithAssignmentAST * p = (cPtr_localConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_localConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @localConstantDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_localConstantDeclarationWithAssignmentAST::cPtr_localConstantDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_localConstantDeclarationWithAssignmentAST::cPtr_localConstantDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_LocatedString & in_mVariableName,
                                                                                                const GGS_semanticExpressionAST & in_mSourceExpression,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_localConstantDeclarationWithAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_localConstantDeclarationWithAssignmentAST (mProperty_mInstructionLocation, mProperty_mVariableName, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @dropInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_dropInstructionAST::objectCompare (const GGS_dropInstructionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_dropInstructionAST::GGS_dropInstructionAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_dropInstructionAST GGS_dropInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS__5B_LocatedString_5D_ & in_mDropList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_dropInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_dropInstructionAST (inCompiler COMMA_THERE)) ;
  object->dropInstructionAST_init_21__21_ (in_mInstructionLocation, in_mDropList, inCompiler) ;
  const GGS_dropInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_dropInstructionAST::
dropInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                 const GGS__5B_LocatedString_5D_ & in_mDropList,
                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDropList = in_mDropList ;
}

//--------------------------------------------------------------------------------------------------

GGS_dropInstructionAST::GGS_dropInstructionAST (const cPtr_dropInstructionAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_dropInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_dropInstructionAST::readProperty_mDropList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_dropInstructionAST * p = (cPtr_dropInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_dropInstructionAST) ;
    return p->mProperty_mDropList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @dropInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_dropInstructionAST::cPtr_dropInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mDropList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_dropInstructionAST::cPtr_dropInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                  const GGS__5B_LocatedString_5D_ & in_mDropList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mDropList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDropList = in_mDropList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_dropInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_dropInstructionAST (mProperty_mInstructionLocation, mProperty_mDropList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @localVariableDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_localVariableDeclarationWithAssignmentAST::objectCompare (const GGS_localVariableDeclarationWithAssignmentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_localVariableDeclarationWithAssignmentAST::GGS_localVariableDeclarationWithAssignmentAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_localVariableDeclarationWithAssignmentAST GGS_localVariableDeclarationWithAssignmentAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mVariableName,
                  const GGS_semanticExpressionAST & in_mSourceExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_localVariableDeclarationWithAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_localVariableDeclarationWithAssignmentAST (inCompiler COMMA_THERE)) ;
  object->localVariableDeclarationWithAssignmentAST_init_21__21__21_ (in_mInstructionLocation, in_mVariableName, in_mSourceExpression, inCompiler) ;
  const GGS_localVariableDeclarationWithAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationWithAssignmentAST::
localVariableDeclarationWithAssignmentAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_LocatedString & in_mVariableName,
                                                            const GGS_semanticExpressionAST & in_mSourceExpression,
                                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_localVariableDeclarationWithAssignmentAST::GGS_localVariableDeclarationWithAssignmentAST (const cPtr_localVariableDeclarationWithAssignmentAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_localVariableDeclarationWithAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_localVariableDeclarationWithAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_localVariableDeclarationWithAssignmentAST * p = (cPtr_localVariableDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_localVariableDeclarationWithAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_semanticExpressionAST GGS_localVariableDeclarationWithAssignmentAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_semanticExpressionAST () ;
  }else{
    cPtr_localVariableDeclarationWithAssignmentAST * p = (cPtr_localVariableDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_localVariableDeclarationWithAssignmentAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @localVariableDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_localVariableDeclarationWithAssignmentAST::cPtr_localVariableDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_localVariableDeclarationWithAssignmentAST::cPtr_localVariableDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_LocatedString & in_mVariableName,
                                                                                                const GGS_semanticExpressionAST & in_mSourceExpression,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_localVariableDeclarationWithAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_localVariableDeclarationWithAssignmentAST (mProperty_mInstructionLocation, mProperty_mVariableName, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @localVariableDeclarationNoAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_localVariableDeclarationNoAssignmentAST::objectCompare (const GGS_localVariableDeclarationNoAssignmentAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_localVariableDeclarationNoAssignmentAST::GGS_localVariableDeclarationNoAssignmentAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_localVariableDeclarationNoAssignmentAST GGS_localVariableDeclarationNoAssignmentAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mTypeName,
                  const GGS_LocatedString & in_mVariableName,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_localVariableDeclarationNoAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_localVariableDeclarationNoAssignmentAST (inCompiler COMMA_THERE)) ;
  object->localVariableDeclarationNoAssignmentAST_init_21__21__21_ (in_mInstructionLocation, in_mTypeName, in_mVariableName, inCompiler) ;
  const GGS_localVariableDeclarationNoAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_localVariableDeclarationNoAssignmentAST::
localVariableDeclarationNoAssignmentAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_LocatedString & in_mTypeName,
                                                          const GGS_LocatedString & in_mVariableName,
                                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mVariableName = in_mVariableName ;
}

//--------------------------------------------------------------------------------------------------

GGS_localVariableDeclarationNoAssignmentAST::GGS_localVariableDeclarationNoAssignmentAST (const cPtr_localVariableDeclarationNoAssignmentAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_localVariableDeclarationNoAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_localVariableDeclarationNoAssignmentAST::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_localVariableDeclarationNoAssignmentAST * p = (cPtr_localVariableDeclarationNoAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_localVariableDeclarationNoAssignmentAST) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_localVariableDeclarationNoAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_localVariableDeclarationNoAssignmentAST * p = (cPtr_localVariableDeclarationNoAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_localVariableDeclarationNoAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @localVariableDeclarationNoAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_localVariableDeclarationNoAssignmentAST::cPtr_localVariableDeclarationNoAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mVariableName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_localVariableDeclarationNoAssignmentAST::cPtr_localVariableDeclarationNoAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_LocatedString & in_mTypeName,
                                                                                            const GGS_LocatedString & in_mVariableName,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mVariableName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mVariableName = in_mVariableName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_localVariableDeclarationNoAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_localVariableDeclarationNoAssignmentAST (mProperty_mInstructionLocation, mProperty_mTypeName, mProperty_mVariableName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @selfAssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_selfAssignmentInstructionAST::objectCompare (const GGS_selfAssignmentInstructionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_selfAssignmentInstructionAST::GGS_selfAssignmentInstructionAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_selfAssignmentInstructionAST GGS_selfAssignmentInstructionAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_assignmentSupplementAST & in_mSupplement,
                  const GGS_semanticExpressionAST & in_mSourceExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_selfAssignmentInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_selfAssignmentInstructionAST (inCompiler COMMA_THERE)) ;
  object->selfAssignmentInstructionAST_init_21__21__21_ (in_mInstructionLocation, in_mSupplement, in_mSourceExpression, inCompiler) ;
  const GGS_selfAssignmentInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_selfAssignmentInstructionAST::
selfAssignmentInstructionAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_assignmentSupplementAST & in_mSupplement,
                                               const GGS_semanticExpressionAST & in_mSourceExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_selfAssignmentInstructionAST::GGS_selfAssignmentInstructionAST (const cPtr_selfAssignmentInstructionAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_selfAssignmentInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_assignmentSupplementAST GGS_selfAssignmentInstructionAST::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_assignmentSupplementAST () ;
  }else{
    cPtr_selfAssignmentInstructionAST * p = (cPtr_selfAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_selfAssignmentInstructionAST) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_semanticExpressionAST GGS_selfAssignmentInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_semanticExpressionAST () ;
  }else{
    cPtr_selfAssignmentInstructionAST * p = (cPtr_selfAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_selfAssignmentInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @selfAssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_selfAssignmentInstructionAST::cPtr_selfAssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_selfAssignmentInstructionAST::cPtr_selfAssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_assignmentSupplementAST & in_mSupplement,
                                                                      const GGS_semanticExpressionAST & in_mSourceExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_selfAssignmentInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_selfAssignmentInstructionAST (mProperty_mInstructionLocation, mProperty_mSupplement, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @superInitInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_superInitInstructionAST::objectCompare (const GGS_superInitInstructionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_superInitInstructionAST::GGS_superInitInstructionAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_superInitInstructionAST GGS_superInitInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS__5B_actualOutputArgumentAST_5D_ & in_mActualParameterList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_superInitInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_superInitInstructionAST (inCompiler COMMA_THERE)) ;
  object->superInitInstructionAST_init_21__21_ (in_mInstructionLocation, in_mActualParameterList, inCompiler) ;
  const GGS_superInitInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_superInitInstructionAST::
superInitInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS__5B_actualOutputArgumentAST_5D_ & in_mActualParameterList,
                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_superInitInstructionAST::GGS_superInitInstructionAST (const cPtr_superInitInstructionAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_superInitInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_actualOutputArgumentAST_5D_ GGS_superInitInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_actualOutputArgumentAST_5D_ () ;
  }else{
    cPtr_superInitInstructionAST * p = (cPtr_superInitInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_superInitInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @superInitInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_superInitInstructionAST::cPtr_superInitInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_superInitInstructionAST::cPtr_superInitInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                            const GGS__5B_actualOutputArgumentAST_5D_ & in_mActualParameterList,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_superInitInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_superInitInstructionAST (mProperty_mInstructionLocation, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @typeMethodCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_typeMethodCallInstructionAST::objectCompare (const GGS_typeMethodCallInstructionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_typeMethodCallInstructionAST::GGS_typeMethodCallInstructionAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_typeMethodCallInstructionAST GGS_typeMethodCallInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTypeName,
                      const GGS_LocatedString & in_mMethodName,
                      const GGS__5B_actualParameterAST_5D_ & in_mActualParameterList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_typeMethodCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_typeMethodCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->typeMethodCallInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mTypeName, in_mMethodName, in_mActualParameterList, inCompiler) ;
  const GGS_typeMethodCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_typeMethodCallInstructionAST::
typeMethodCallInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_LocatedString & in_mTypeName,
                                                   const GGS_LocatedString & in_mMethodName,
                                                   const GGS__5B_actualParameterAST_5D_ & in_mActualParameterList,
                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_typeMethodCallInstructionAST::GGS_typeMethodCallInstructionAST (const cPtr_typeMethodCallInstructionAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_typeMethodCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_typeMethodCallInstructionAST::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_typeMethodCallInstructionAST * p = (cPtr_typeMethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_typeMethodCallInstructionAST) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_typeMethodCallInstructionAST::readProperty_mMethodName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_typeMethodCallInstructionAST * p = (cPtr_typeMethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_typeMethodCallInstructionAST) ;
    return p->mProperty_mMethodName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_actualParameterAST_5D_ GGS_typeMethodCallInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_actualParameterAST_5D_ () ;
  }else{
    cPtr_typeMethodCallInstructionAST * p = (cPtr_typeMethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_typeMethodCallInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @typeMethodCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_typeMethodCallInstructionAST::cPtr_typeMethodCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mMethodName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_typeMethodCallInstructionAST::cPtr_typeMethodCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_LocatedString & in_mTypeName,
                                                                      const GGS_LocatedString & in_mMethodName,
                                                                      const GGS__5B_actualParameterAST_5D_ & in_mActualParameterList,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mMethodName (),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_typeMethodCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_typeMethodCallInstructionAST (mProperty_mInstructionLocation, mProperty_mTypeName, mProperty_mMethodName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @assignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_assignmentInstructionAST::objectCompare (const GGS_assignmentInstructionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_assignmentInstructionAST::GGS_assignmentInstructionAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_assignmentInstructionAST GGS_assignmentInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetVariableName,
                      const GGS_assignmentSupplementAST & in_mSupplement,
                      const GGS_semanticExpressionAST & in_mSourceExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_assignmentInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_assignmentInstructionAST (inCompiler COMMA_THERE)) ;
  object->assignmentInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetVariableName, in_mSupplement, in_mSourceExpression, inCompiler) ;
  const GGS_assignmentInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_assignmentInstructionAST::
assignmentInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedString & in_mTargetVariableName,
                                               const GGS_assignmentSupplementAST & in_mSupplement,
                                               const GGS_semanticExpressionAST & in_mSourceExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetVariableName = in_mTargetVariableName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_assignmentInstructionAST::GGS_assignmentInstructionAST (const cPtr_assignmentInstructionAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_assignmentInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_assignmentInstructionAST::readProperty_mTargetVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_assignmentInstructionAST * p = (cPtr_assignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_assignmentInstructionAST) ;
    return p->mProperty_mTargetVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_assignmentSupplementAST GGS_assignmentInstructionAST::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_assignmentSupplementAST () ;
  }else{
    cPtr_assignmentInstructionAST * p = (cPtr_assignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_assignmentInstructionAST) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_semanticExpressionAST GGS_assignmentInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_semanticExpressionAST () ;
  }else{
    cPtr_assignmentInstructionAST * p = (cPtr_assignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_assignmentInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @assignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_assignmentInstructionAST::cPtr_assignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTargetVariableName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_assignmentInstructionAST::cPtr_assignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_LocatedString & in_mTargetVariableName,
                                                              const GGS_assignmentSupplementAST & in_mSupplement,
                                                              const GGS_semanticExpressionAST & in_mSourceExpression,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetVariableName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetVariableName = in_mTargetVariableName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_assignmentInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_assignmentInstructionAST (mProperty_mInstructionLocation, mProperty_mTargetVariableName, mProperty_mSupplement, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @selfPropertyAssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_selfPropertyAssignmentInstructionAST::objectCompare (const GGS_selfPropertyAssignmentInstructionAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_selfPropertyAssignmentInstructionAST::GGS_selfPropertyAssignmentInstructionAST (void) :
GGS_semanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_selfPropertyAssignmentInstructionAST GGS_selfPropertyAssignmentInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetSelfPropertyName,
                      const GGS_assignmentSupplementAST & in_mSupplement,
                      const GGS_semanticExpressionAST & in_mSourceExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_selfPropertyAssignmentInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_selfPropertyAssignmentInstructionAST (inCompiler COMMA_THERE)) ;
  object->selfPropertyAssignmentInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetSelfPropertyName, in_mSupplement, in_mSourceExpression, inCompiler) ;
  const GGS_selfPropertyAssignmentInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_selfPropertyAssignmentInstructionAST::
selfPropertyAssignmentInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_LocatedString & in_mTargetSelfPropertyName,
                                                           const GGS_assignmentSupplementAST & in_mSupplement,
                                                           const GGS_semanticExpressionAST & in_mSourceExpression,
                                                           Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetSelfPropertyName = in_mTargetSelfPropertyName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_selfPropertyAssignmentInstructionAST::GGS_selfPropertyAssignmentInstructionAST (const cPtr_selfPropertyAssignmentInstructionAST * inSourcePtr) :
GGS_semanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_selfPropertyAssignmentInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_selfPropertyAssignmentInstructionAST::readProperty_mTargetSelfPropertyName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_selfPropertyAssignmentInstructionAST * p = (cPtr_selfPropertyAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_selfPropertyAssignmentInstructionAST) ;
    return p->mProperty_mTargetSelfPropertyName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_assignmentSupplementAST GGS_selfPropertyAssignmentInstructionAST::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_assignmentSupplementAST () ;
  }else{
    cPtr_selfPropertyAssignmentInstructionAST * p = (cPtr_selfPropertyAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_selfPropertyAssignmentInstructionAST) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_semanticExpressionAST GGS_selfPropertyAssignmentInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_semanticExpressionAST () ;
  }else{
    cPtr_selfPropertyAssignmentInstructionAST * p = (cPtr_selfPropertyAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_selfPropertyAssignmentInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @selfPropertyAssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_selfPropertyAssignmentInstructionAST::cPtr_selfPropertyAssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTargetSelfPropertyName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_selfPropertyAssignmentInstructionAST::cPtr_selfPropertyAssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_LocatedString & in_mTargetSelfPropertyName,
                                                                                      const GGS_assignmentSupplementAST & in_mSupplement,
                                                                                      const GGS_semanticExpressionAST & in_mSourceExpression,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_semanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetSelfPropertyName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetSelfPropertyName = in_mTargetSelfPropertyName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_selfPropertyAssignmentInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_selfPropertyAssignmentInstructionAST (mProperty_mInstructionLocation, mProperty_mTargetSelfPropertyName, mProperty_mSupplement, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_terminalDeclarationAST::GGS_terminalDeclarationAST (void) :
mProperty_mName (),
mProperty_mSentAttributeList (),
mProperty_mSyntaxErrorMessage (),
mProperty_mStyle (),
mProperty_nonAtomicSelection () {
}

//--------------------------------------------------------------------------------------------------

GGS_terminalDeclarationAST::GGS_terminalDeclarationAST (const GGS_terminalDeclarationAST & inSource) :
mProperty_mName (inSource.mProperty_mName),
mProperty_mSentAttributeList (inSource.mProperty_mSentAttributeList),
mProperty_mSyntaxErrorMessage (inSource.mProperty_mSyntaxErrorMessage),
mProperty_mStyle (inSource.mProperty_mStyle),
mProperty_nonAtomicSelection (inSource.mProperty_nonAtomicSelection) {
}

//--------------------------------------------------------------------------------------------------

GGS_terminalDeclarationAST & GGS_terminalDeclarationAST::operator = (const GGS_terminalDeclarationAST & inSource) {
  mProperty_mName = inSource.mProperty_mName ;
  mProperty_mSentAttributeList = inSource.mProperty_mSentAttributeList ;
  mProperty_mSyntaxErrorMessage = inSource.mProperty_mSyntaxErrorMessage ;
  mProperty_mStyle = inSource.mProperty_mStyle ;
  mProperty_nonAtomicSelection = inSource.mProperty_nonAtomicSelection ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_terminalDeclarationAST GGS_terminalDeclarationAST::init_21__21__21__21__21_nonAtomicSelection (const GGS_LocatedString & in_mName,
                                                                                                   const GGS__5B_sentLexicalAttributeAST_5D_ & in_mSentAttributeList,
                                                                                                   const GGS_LocatedString & in_mSyntaxErrorMessage,
                                                                                                   const GGS_LocatedString & in_mStyle,
                                                                                                   const GGS_Bool & in_nonAtomicSelection,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_terminalDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mName = in_mName ;
  result.mProperty_mSentAttributeList = in_mSentAttributeList ;
  result.mProperty_mSyntaxErrorMessage = in_mSyntaxErrorMessage ;
  result.mProperty_mStyle = in_mStyle ;
  result.mProperty_nonAtomicSelection = in_nonAtomicSelection ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_terminalDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_terminalDeclarationAST::GGS_terminalDeclarationAST (const GGS_LocatedString & inOperand0,
                                                        const GGS__5B_sentLexicalAttributeAST_5D_ & inOperand1,
                                                        const GGS_LocatedString & inOperand2,
                                                        const GGS_LocatedString & inOperand3,
                                                        const GGS_Bool & inOperand4) :
mProperty_mName (inOperand0),
mProperty_mSentAttributeList (inOperand1),
mProperty_mSyntaxErrorMessage (inOperand2),
mProperty_mStyle (inOperand3),
mProperty_nonAtomicSelection (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_terminalDeclarationAST::isValid (void) const {
  return mProperty_mName.isValid () && mProperty_mSentAttributeList.isValid () && mProperty_mSyntaxErrorMessage.isValid () && mProperty_mStyle.isValid () && mProperty_nonAtomicSelection.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_terminalDeclarationAST::drop (void) {
  mProperty_mName.drop () ;
  mProperty_mSentAttributeList.drop () ;
  mProperty_mSyntaxErrorMessage.drop () ;
  mProperty_mStyle.drop () ;
  mProperty_nonAtomicSelection.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_terminalDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@terminalDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalListDeclarationAST::GGS_lexicalListDeclarationAST (void) :
mProperty_mName (),
mProperty_mStyle (),
mProperty_mSyntaxErrorMessage (),
mProperty_mSentAttributeList (),
mProperty_mEntryList () {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalListDeclarationAST::GGS_lexicalListDeclarationAST (const GGS_lexicalListDeclarationAST & inSource) :
mProperty_mName (inSource.mProperty_mName),
mProperty_mStyle (inSource.mProperty_mStyle),
mProperty_mSyntaxErrorMessage (inSource.mProperty_mSyntaxErrorMessage),
mProperty_mSentAttributeList (inSource.mProperty_mSentAttributeList),
mProperty_mEntryList (inSource.mProperty_mEntryList) {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalListDeclarationAST & GGS_lexicalListDeclarationAST::operator = (const GGS_lexicalListDeclarationAST & inSource) {
  mProperty_mName = inSource.mProperty_mName ;
  mProperty_mStyle = inSource.mProperty_mStyle ;
  mProperty_mSyntaxErrorMessage = inSource.mProperty_mSyntaxErrorMessage ;
  mProperty_mSentAttributeList = inSource.mProperty_mSentAttributeList ;
  mProperty_mEntryList = inSource.mProperty_mEntryList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_lexicalListDeclarationAST GGS_lexicalListDeclarationAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mName,
                                                                                       const GGS_LocatedString & in_mStyle,
                                                                                       const GGS_LocatedString & in_mSyntaxErrorMessage,
                                                                                       const GGS__5B_sentLexicalAttributeAST_5D_ & in_mSentAttributeList,
                                                                                       const GGS__5B_lexicalListEntryAST_5D_ & in_mEntryList,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalListDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mName = in_mName ;
  result.mProperty_mStyle = in_mStyle ;
  result.mProperty_mSyntaxErrorMessage = in_mSyntaxErrorMessage ;
  result.mProperty_mSentAttributeList = in_mSentAttributeList ;
  result.mProperty_mEntryList = in_mEntryList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_lexicalListDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalListDeclarationAST::GGS_lexicalListDeclarationAST (const GGS_LocatedString & inOperand0,
                                                              const GGS_LocatedString & inOperand1,
                                                              const GGS_LocatedString & inOperand2,
                                                              const GGS__5B_sentLexicalAttributeAST_5D_ & inOperand3,
                                                              const GGS__5B_lexicalListEntryAST_5D_ & inOperand4) :
mProperty_mName (inOperand0),
mProperty_mStyle (inOperand1),
mProperty_mSyntaxErrorMessage (inOperand2),
mProperty_mSentAttributeList (inOperand3),
mProperty_mEntryList (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_lexicalListDeclarationAST::isValid (void) const {
  return mProperty_mName.isValid () && mProperty_mStyle.isValid () && mProperty_mSyntaxErrorMessage.isValid () && mProperty_mSentAttributeList.isValid () && mProperty_mEntryList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_lexicalListDeclarationAST::drop (void) {
  mProperty_mName.drop () ;
  mProperty_mStyle.drop () ;
  mProperty_mSyntaxErrorMessage.drop () ;
  mProperty_mSentAttributeList.drop () ;
  mProperty_mEntryList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexicalListDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@lexicalListDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalRoutineAST::GGS_lexicalRoutineAST (void) :
mProperty_mLexicalRoutineName (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalRoutineAST::GGS_lexicalRoutineAST (const GGS_lexicalRoutineAST & inSource) :
mProperty_mLexicalRoutineName (inSource.mProperty_mLexicalRoutineName),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalRoutineAST & GGS_lexicalRoutineAST::operator = (const GGS_lexicalRoutineAST & inSource) {
  mProperty_mLexicalRoutineName = inSource.mProperty_mLexicalRoutineName ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_lexicalRoutineAST GGS_lexicalRoutineAST::init_21__21_ (const GGS_LocatedString & in_mLexicalRoutineName,
                                                           const GGS__5B_lexicalInstructionAST_5D_ & in_mInstructionList,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalRoutineAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLexicalRoutineName = in_mLexicalRoutineName ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_lexicalRoutineAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalRoutineAST::GGS_lexicalRoutineAST (const GGS_LocatedString & inOperand0,
                                              const GGS__5B_lexicalInstructionAST_5D_ & inOperand1) :
mProperty_mLexicalRoutineName (inOperand0),
mProperty_mInstructionList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_lexicalRoutineAST::isValid (void) const {
  return mProperty_mLexicalRoutineName.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_lexicalRoutineAST::drop (void) {
  mProperty_mLexicalRoutineName.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexicalRoutineAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@lexicalRoutineAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalSentValue::GGS_lexicalSentValue (void) :
mProperty_mLexicalFormalSelector (),
mProperty_mLexicalAttributeName (),
mProperty_mLexicalType () {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalSentValue::GGS_lexicalSentValue (const GGS_lexicalSentValue & inSource) :
mProperty_mLexicalFormalSelector (inSource.mProperty_mLexicalFormalSelector),
mProperty_mLexicalAttributeName (inSource.mProperty_mLexicalAttributeName),
mProperty_mLexicalType (inSource.mProperty_mLexicalType) {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalSentValue & GGS_lexicalSentValue::operator = (const GGS_lexicalSentValue & inSource) {
  mProperty_mLexicalFormalSelector = inSource.mProperty_mLexicalFormalSelector ;
  mProperty_mLexicalAttributeName = inSource.mProperty_mLexicalAttributeName ;
  mProperty_mLexicalType = inSource.mProperty_mLexicalType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_lexicalSentValue GGS_lexicalSentValue::init_21__21__21_ (const GGS_LocatedString & in_mLexicalFormalSelector,
                                                             const GGS_String & in_mLexicalAttributeName,
                                                             const GGS_lexicalTypeEnum & in_mLexicalType,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lexicalSentValue result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLexicalFormalSelector = in_mLexicalFormalSelector ;
  result.mProperty_mLexicalAttributeName = in_mLexicalAttributeName ;
  result.mProperty_mLexicalType = in_mLexicalType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_lexicalSentValue::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_lexicalSentValue::GGS_lexicalSentValue (const GGS_LocatedString & inOperand0,
                                            const GGS_String & inOperand1,
                                            const GGS_lexicalTypeEnum & inOperand2) :
mProperty_mLexicalFormalSelector (inOperand0),
mProperty_mLexicalAttributeName (inOperand1),
mProperty_mLexicalType (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_lexicalSentValue::isValid (void) const {
  return mProperty_mLexicalFormalSelector.isValid () && mProperty_mLexicalAttributeName.isValid () && mProperty_mLexicalType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_lexicalSentValue::drop (void) {
  mProperty_mLexicalFormalSelector.drop () ;
  mProperty_mLexicalAttributeName.drop () ;
  mProperty_mLexicalType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexicalSentValue::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@lexicalSentValue" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Grammar projectComponentGrammar: Unicode strings
//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
//
//                                     LL(1) PRODUCTION RULES                                       
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductions_projectComponentGrammar [] = {
// At index 0 : <project_component_start_symbol>, in file 'projectComponentSyntax.galgas', line 30
  TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
//---- Added productions from 'select' and 'repeat' instructions
// At index 2 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_END_PRODUCTION ()
// At index 3 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_u_33__32__2D_build_2D_option) // $#u32-build-option$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_NONTERMINAL (2) // <select_projectComponentSyntax_1>
, TOP_DOWN_NONTERMINAL (3) // <select_projectComponentSyntax_2>
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__2D__3E_) // $->$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 12 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_string_2D_build_2D_option) // $#string-build-option$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_NONTERMINAL (4) // <select_projectComponentSyntax_3>
, TOP_DOWN_NONTERMINAL (5) // <select_projectComponentSyntax_4>
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__2D__3E_) // $->$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 21 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_bool_2D_build_2D_option) // $#bool-build-option$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_NONTERMINAL (6) // <select_projectComponentSyntax_5>
, TOP_DOWN_NONTERMINAL (7) // <select_projectComponentSyntax_6>
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__2D__3E_) // $->$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 30 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_lexical_2D_style) // $#lexical-style$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_identifier) // $identifier$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 36 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_productName) // $#productName$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 41 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_version) // $#version$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literalInt) // $literalInt$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__2E_) // $.$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literalInt) // $literalInt$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__2E_) // $.$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literalInt) // $literalInt$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 50 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_macSwiftApp) // $#macSwiftApp$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 53 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_makefile_2D_macosx) // $#makefile-macosx$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 56 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_makefile_2D_unix) // $#makefile-unix$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 59 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx) // $#makefile-x86linux32-on-macosx$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 62 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx) // $#makefile-x86linux64-on-macosx$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 65 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx) // $#makefile-arm64-linux-on-macosx$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 68 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_makefile_2D_win_33__32__2D_on_2D_macosx) // $#makefile-win32-on-macosx$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 71 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_codeblocks_2D_windows) // $#codeblocks-windows$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 74 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_codeblocks_2D_linux_33__32_) // $#codeblocks-linux32$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 77 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_codeblocks_2D_linux_36__34_) // $#codeblocks-linux64$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 80 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_macAppBundleBaseName) // $#macAppBundleBaseName$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 85 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_libpmCustomPath) // $#libpmCustomPath$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 90 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_macCodeSign) // $#macCodeSign$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__3A_) // $:$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 95 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_build_2D_source_2D_with_2D_extension) // $#build-source-with-extension$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_grammar) // $#grammar$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (8) // <select_projectComponentSyntax_7>
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_proc) // $#proc$
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_identifier) // $identifier$
, TOP_DOWN_NONTERMINAL (1) // <select_projectComponentSyntax_0>
, TOP_DOWN_END_PRODUCTION ()
// At index 104 : <select_projectComponentSyntax_1>, in file 'projectComponentSyntax.galgas', line 164
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__27_char_27_) // $'char'$
, TOP_DOWN_END_PRODUCTION ()
// At index 106 : <select_projectComponentSyntax_1>, in file 'projectComponentSyntax.galgas', line 164
, TOP_DOWN_END_PRODUCTION ()
// At index 107 : <select_projectComponentSyntax_2>, in file 'projectComponentSyntax.galgas', line 170
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_END_PRODUCTION ()
// At index 109 : <select_projectComponentSyntax_2>, in file 'projectComponentSyntax.galgas', line 170
, TOP_DOWN_END_PRODUCTION ()
// At index 110 : <select_projectComponentSyntax_3>, in file 'projectComponentSyntax.galgas', line 202
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__27_char_27_) // $'char'$
, TOP_DOWN_END_PRODUCTION ()
// At index 112 : <select_projectComponentSyntax_3>, in file 'projectComponentSyntax.galgas', line 202
, TOP_DOWN_END_PRODUCTION ()
// At index 113 : <select_projectComponentSyntax_4>, in file 'projectComponentSyntax.galgas', line 208
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_END_PRODUCTION ()
// At index 115 : <select_projectComponentSyntax_4>, in file 'projectComponentSyntax.galgas', line 208
, TOP_DOWN_END_PRODUCTION ()
// At index 116 : <select_projectComponentSyntax_5>, in file 'projectComponentSyntax.galgas', line 240
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__27_char_27_) // $'char'$
, TOP_DOWN_END_PRODUCTION ()
// At index 118 : <select_projectComponentSyntax_5>, in file 'projectComponentSyntax.galgas', line 240
, TOP_DOWN_END_PRODUCTION ()
// At index 119 : <select_projectComponentSyntax_6>, in file 'projectComponentSyntax.galgas', line 246
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken_literal_2D_string) // $literal-string$
, TOP_DOWN_END_PRODUCTION ()
// At index 121 : <select_projectComponentSyntax_6>, in file 'projectComponentSyntax.galgas', line 246
, TOP_DOWN_END_PRODUCTION ()
// At index 122 : <select_projectComponentSyntax_7>, in file 'projectComponentSyntax.galgas', line 392
, TOP_DOWN_END_PRODUCTION ()
// At index 123 : <select_projectComponentSyntax_7>, in file 'projectComponentSyntax.galgas', line 392
, TOP_DOWN_TERMINAL (Lexique_projectComponentScanner::kToken__23_no_2D_parsing) // $#no-parsing$
, TOP_DOWN_END_PRODUCTION ()
// At index 125 : <>, in file '.galgas', line 0
, TOP_DOWN_NONTERMINAL (0) // <project_component_start_symbol>
, TOP_DOWN_END_PRODUCTION ()
} ;

//--------------------------------------------------------------------------------------------------
//
//                                P R O D U C T I O N    N A M E S                                  
//
//--------------------------------------------------------------------------------------------------

static const ProductionNameDescriptor gProductionNames_projectComponentGrammar [37] = {
 {"<project_component_start_symbol>", "projectComponentSyntax", 0}, // at index 0
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 2}, // at index 1
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 3}, // at index 2
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 12}, // at index 3
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 21}, // at index 4
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 30}, // at index 5
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 36}, // at index 6
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 41}, // at index 7
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 50}, // at index 8
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 53}, // at index 9
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 56}, // at index 10
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 59}, // at index 11
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 62}, // at index 12
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 65}, // at index 13
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 68}, // at index 14
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 71}, // at index 15
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 74}, // at index 16
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 77}, // at index 17
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 80}, // at index 18
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 85}, // at index 19
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 90}, // at index 20
 {"<select_projectComponentSyntax_0>", "projectComponentSyntax", 95}, // at index 21
 {"<select_projectComponentSyntax_1>", "projectComponentSyntax", 104}, // at index 22
 {"<select_projectComponentSyntax_1>", "projectComponentSyntax", 106}, // at index 23
 {"<select_projectComponentSyntax_2>", "projectComponentSyntax", 107}, // at index 24
 {"<select_projectComponentSyntax_2>", "projectComponentSyntax", 109}, // at index 25
 {"<select_projectComponentSyntax_3>", "projectComponentSyntax", 110}, // at index 26
 {"<select_projectComponentSyntax_3>", "projectComponentSyntax", 112}, // at index 27
 {"<select_projectComponentSyntax_4>", "projectComponentSyntax", 113}, // at index 28
 {"<select_projectComponentSyntax_4>", "projectComponentSyntax", 115}, // at index 29
 {"<select_projectComponentSyntax_5>", "projectComponentSyntax", 116}, // at index 30
 {"<select_projectComponentSyntax_5>", "projectComponentSyntax", 118}, // at index 31
 {"<select_projectComponentSyntax_6>", "projectComponentSyntax", 119}, // at index 32
 {"<select_projectComponentSyntax_6>", "projectComponentSyntax", 121}, // at index 33
 {"<select_projectComponentSyntax_7>", "projectComponentSyntax", 122}, // at index 34
 {"<select_projectComponentSyntax_7>", "projectComponentSyntax", 123}, // at index 35
 {"<>", "", 125} // at index 36
} ;

//--------------------------------------------------------------------------------------------------
//
//                       L L ( 1 )    P R O D U C T I O N    I N D E X E S                          
//
//--------------------------------------------------------------------------------------------------

static const int32_t gProductionIndexes_projectComponentGrammar [37] = {
0, // index 0 : <project_component_start_symbol>, in file 'projectComponentSyntax.galgas', line 30
2, // index 1 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
3, // index 2 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
12, // index 3 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
21, // index 4 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
30, // index 5 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
36, // index 6 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
41, // index 7 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
50, // index 8 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
53, // index 9 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
56, // index 10 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
59, // index 11 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
62, // index 12 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
65, // index 13 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
68, // index 14 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
71, // index 15 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
74, // index 16 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
77, // index 17 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
80, // index 18 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
85, // index 19 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
90, // index 20 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
95, // index 21 : <select_projectComponentSyntax_0>, in file 'projectComponentSyntax.galgas', line 151
104, // index 22 : <select_projectComponentSyntax_1>, in file 'projectComponentSyntax.galgas', line 164
106, // index 23 : <select_projectComponentSyntax_1>, in file 'projectComponentSyntax.galgas', line 164
107, // index 24 : <select_projectComponentSyntax_2>, in file 'projectComponentSyntax.galgas', line 170
109, // index 25 : <select_projectComponentSyntax_2>, in file 'projectComponentSyntax.galgas', line 170
110, // index 26 : <select_projectComponentSyntax_3>, in file 'projectComponentSyntax.galgas', line 202
112, // index 27 : <select_projectComponentSyntax_3>, in file 'projectComponentSyntax.galgas', line 202
113, // index 28 : <select_projectComponentSyntax_4>, in file 'projectComponentSyntax.galgas', line 208
115, // index 29 : <select_projectComponentSyntax_4>, in file 'projectComponentSyntax.galgas', line 208
116, // index 30 : <select_projectComponentSyntax_5>, in file 'projectComponentSyntax.galgas', line 240
118, // index 31 : <select_projectComponentSyntax_5>, in file 'projectComponentSyntax.galgas', line 240
119, // index 32 : <select_projectComponentSyntax_6>, in file 'projectComponentSyntax.galgas', line 246
121, // index 33 : <select_projectComponentSyntax_6>, in file 'projectComponentSyntax.galgas', line 246
122, // index 34 : <select_projectComponentSyntax_7>, in file 'projectComponentSyntax.galgas', line 392
123, // index 35 : <select_projectComponentSyntax_7>, in file 'projectComponentSyntax.galgas', line 392
125 // index 36 : <>, in file '.galgas', line 0
} ;

//--------------------------------------------------------------------------------------------------
//
//                 L L ( 1 )    F I R S T    P R O D U C T I O N    I N D E X E S                   
//
//--------------------------------------------------------------------------------------------------

static const int32_t gFirstProductionIndexes_projectComponentGrammar [11] = {
0, // at 0 : <project_component_start_symbol>
1, // at 1 : <select_projectComponentSyntax_0>
22, // at 2 : <select_projectComponentSyntax_1>
24, // at 3 : <select_projectComponentSyntax_2>
26, // at 4 : <select_projectComponentSyntax_3>
28, // at 5 : <select_projectComponentSyntax_4>
30, // at 6 : <select_projectComponentSyntax_5>
32, // at 7 : <select_projectComponentSyntax_6>
34, // at 8 : <select_projectComponentSyntax_7>
36, // at 9 : <>
0} ;

//--------------------------------------------------------------------------------------------------
//
//                          L L ( 1 )    D E C I S I O N    T A B L E S                             
//
//--------------------------------------------------------------------------------------------------

static const int32_t gDecision_projectComponentGrammar [] = {
// At index 0 : <project_component_start_symbol> only one production, no choice
  -1,
//---- Added non terminal symbols from 'select' and 'repeat' instructions
// At index 1 : <select_projectComponentSyntax_0>
Lexique_projectComponentScanner::kToken_, -1, // Choice 1
Lexique_projectComponentScanner::kToken__23_u_33__32__2D_build_2D_option, -1, // Choice 2
Lexique_projectComponentScanner::kToken__23_string_2D_build_2D_option, -1, // Choice 3
Lexique_projectComponentScanner::kToken__23_bool_2D_build_2D_option, -1, // Choice 4
Lexique_projectComponentScanner::kToken__23_lexical_2D_style, -1, // Choice 5
Lexique_projectComponentScanner::kToken__23_productName, -1, // Choice 6
Lexique_projectComponentScanner::kToken__23_version, -1, // Choice 7
Lexique_projectComponentScanner::kToken__23_macSwiftApp, -1, // Choice 8
Lexique_projectComponentScanner::kToken__23_makefile_2D_macosx, -1, // Choice 9
Lexique_projectComponentScanner::kToken__23_makefile_2D_unix, -1, // Choice 10
Lexique_projectComponentScanner::kToken__23_makefile_2D_x_38__36_linux_33__32__2D_on_2D_macosx, -1, // Choice 11
Lexique_projectComponentScanner::kToken__23_makefile_2D_x_38__36_linux_36__34__2D_on_2D_macosx, -1, // Choice 12
Lexique_projectComponentScanner::kToken__23_makefile_2D_arm_36__34__2D_linux_2D_on_2D_macosx, -1, // Choice 13
Lexique_projectComponentScanner::kToken__23_makefile_2D_win_33__32__2D_on_2D_macosx, -1, // Choice 14
Lexique_projectComponentScanner::kToken__23_codeblocks_2D_windows, -1, // Choice 15
Lexique_projectComponentScanner::kToken__23_codeblocks_2D_linux_33__32_, -1, // Choice 16
Lexique_projectComponentScanner::kToken__23_codeblocks_2D_linux_36__34_, -1, // Choice 17
Lexique_projectComponentScanner::kToken__23_macAppBundleBaseName, -1, // Choice 18
Lexique_projectComponentScanner::kToken__23_libpmCustomPath, -1, // Choice 19
Lexique_projectComponentScanner::kToken__23_macCodeSign, -1, // Choice 20
Lexique_projectComponentScanner::kToken__23_build_2D_source_2D_with_2D_extension, -1, // Choice 21
  -1,
// At index 44 : <select_projectComponentSyntax_1>
Lexique_projectComponentScanner::kToken__27_char_27_, -1, // Choice 1
Lexique_projectComponentScanner::kToken_literal_2D_string, Lexique_projectComponentScanner::kToken__2D__3E_, -1, // Choice 2
  -1,
// At index 50 : <select_projectComponentSyntax_2>
Lexique_projectComponentScanner::kToken_literal_2D_string, -1, // Choice 1
Lexique_projectComponentScanner::kToken__2D__3E_, -1, // Choice 2
  -1,
// At index 55 : <select_projectComponentSyntax_3>
Lexique_projectComponentScanner::kToken__27_char_27_, -1, // Choice 1
Lexique_projectComponentScanner::kToken_literal_2D_string, Lexique_projectComponentScanner::kToken__2D__3E_, -1, // Choice 2
  -1,
// At index 61 : <select_projectComponentSyntax_4>
Lexique_projectComponentScanner::kToken_literal_2D_string, -1, // Choice 1
Lexique_projectComponentScanner::kToken__2D__3E_, -1, // Choice 2
  -1,
// At index 66 : <select_projectComponentSyntax_5>
Lexique_projectComponentScanner::kToken__27_char_27_, -1, // Choice 1
Lexique_projectComponentScanner::kToken_literal_2D_string, Lexique_projectComponentScanner::kToken__2D__3E_, -1, // Choice 2
  -1,
// At index 72 : <select_projectComponentSyntax_6>
Lexique_projectComponentScanner::kToken_literal_2D_string, -1, // Choice 1
Lexique_projectComponentScanner::kToken__2D__3E_, -1, // Choice 2
  -1,
// At index 77 : <select_projectComponentSyntax_7>
Lexique_projectComponentScanner::kToken__23_proc, -1, // Choice 1
Lexique_projectComponentScanner::kToken__23_no_2D_parsing, -1, // Choice 2
  -1,
// At index 82 : <> only one production, no choice
  -1,
0} ;

//--------------------------------------------------------------------------------------------------
//
//                  L L ( 1 )    D E C I S I O N    T A B L E S    I N D E X E S                    
//
//--------------------------------------------------------------------------------------------------

static const int32_t gDecisionIndexes_projectComponentGrammar [11] = {
0, // at 0 : <project_component_start_symbol>
1, // at 1 : <select_projectComponentSyntax_0>
44, // at 2 : <select_projectComponentSyntax_1>
50, // at 3 : <select_projectComponentSyntax_2>
55, // at 4 : <select_projectComponentSyntax_3>
61, // at 5 : <select_projectComponentSyntax_4>
66, // at 6 : <select_projectComponentSyntax_5>
72, // at 7 : <select_projectComponentSyntax_6>
77, // at 8 : <select_projectComponentSyntax_7>
82, // at 9 : <>
0} ;

//--------------------------------------------------------------------------------------------------
//
//                  'project_component_start_symbol' non terminal implementation                    
//
//--------------------------------------------------------------------------------------------------

void cGrammar_projectComponentGrammar::nt_project_5F_component_5F_start_5F_symbol_indexing (Lexique_projectComponentScanner * inLexique) {
  rule_projectComponentSyntax_project_5F_component_5F_start_5F_symbol_i0_indexing(inLexique) ;
}

void cGrammar_projectComponentGrammar::nt_project_5F_component_5F_start_5F_symbol_ (GGS_projectSettings & parameter_1,
                                Lexique_projectComponentScanner * inLexique) {
  rule_projectComponentSyntax_project_5F_component_5F_start_5F_symbol_i0_(parameter_1, inLexique) ;
}

void cGrammar_projectComponentGrammar::performIndexing (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_projectComponentScanner * scanner = nullptr ;
  macroMyNew (scanner, Lexique_projectComponentScanner (inCompiler, inSourceFilePath COMMA_HERE)) ;
  scanner->enableIndexing () ;
  if (scanner->sourceText ().isValid ()) {
    const bool ok = scanner->performTopDownParsing (gProductions_projectComponentGrammar, gProductionNames_projectComponentGrammar, gProductionIndexes_projectComponentGrammar,
                                                    gFirstProductionIndexes_projectComponentGrammar, gDecision_projectComponentGrammar, gDecisionIndexes_projectComponentGrammar, 125) ;
    if (ok) {
      cGrammar_projectComponentGrammar grammar ;
      grammar.nt_project_5F_component_5F_start_5F_symbol_indexing (scanner) ;
    }
    scanner->generateIndexFile () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_projectComponentGrammar::performOnlyLexicalAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_projectComponentScanner * scanner = nullptr ;
  macroMyNew (scanner, Lexique_projectComponentScanner (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performLexicalAnalysis () ;
  }
  macroDetachSharedObject (scanner) ;
}

void cGrammar_projectComponentGrammar::performOnlySyntaxAnalysis (Compiler * inCompiler,
             const String & inSourceFilePath) {
  Lexique_projectComponentScanner * scanner = nullptr ;
  macroMyNew (scanner, Lexique_projectComponentScanner (inCompiler, inSourceFilePath COMMA_HERE)) ;
  if (scanner->sourceText ().isValid ()) {
    scanner->performTopDownParsing (gProductions_projectComponentGrammar, gProductionNames_projectComponentGrammar, gProductionIndexes_projectComponentGrammar,
                                    gFirstProductionIndexes_projectComponentGrammar, gDecision_projectComponentGrammar, gDecisionIndexes_projectComponentGrammar, 125) ;
  }
  macroDetachSharedObject (scanner) ;
}

//--------------------------------------------------------------------------------------------------
//
//                              Grammar start symbol implementation                                 
//
//--------------------------------------------------------------------------------------------------

void cGrammar_projectComponentGrammar::performSourceFileParsing_ (Compiler * inCompiler,
                                GGS_LocatedString inFilePath,
                                GGS_projectSettings &  parameter_1
                                COMMA_LOCATION_ARGS) {
  if (inFilePath.isValid ()) {
    const GGS_String filePathAsString = inFilePath.readProperty_string () ;
    String filePath = filePathAsString.stringValue () ;
    if (! FileManager::isAbsolutePath (filePath)) {
      filePath = inCompiler->sourceFilePath ().deletingLastPathComponent ().appendingPathComponent (filePath) ;
    }
    if (FileManager::fileExistsAtPath (filePath)) {
    Lexique_projectComponentScanner * scanner = nullptr ;
    macroMyNew (scanner, Lexique_projectComponentScanner (inCompiler, filePath COMMA_HERE)) ;
    if (scanner->sourceText ().isValid ()) {
      const bool ok = scanner->performTopDownParsing (gProductions_projectComponentGrammar, gProductionNames_projectComponentGrammar, gProductionIndexes_projectComponentGrammar,
                                                      gFirstProductionIndexes_projectComponentGrammar, gDecision_projectComponentGrammar, gDecisionIndexes_projectComponentGrammar, 125) ;
      if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
        cGrammar_projectComponentGrammar grammar ;
        grammar.nt_project_5F_component_5F_start_5F_symbol_ (parameter_1, scanner) ;
        }
      }else{
        String message ;
        message.appendString ("the '") ;
        message.appendString (filePath) ;
        message.appendString ("' file exists, but cannot be read") ;
        const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
        inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
      }
      macroDetachSharedObject (scanner) ;
    }else{
      String message ;
      message.appendString ("the '") ;
      message.appendString (filePath) ;
      message.appendString ("' file does not exist") ;
      const GGS_Location errorLocation (inFilePath.readProperty_location ()) ;
      inCompiler->semanticErrorAtLocation (errorLocation, message, GenericArray <FixItDescription> () COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void cGrammar_projectComponentGrammar::_performSourceStringParsing_ (Compiler * inCompiler,
                                GGS_String inSourceString,
                                GGS_String inNameString,
                                GGS_projectSettings &  parameter_1
                                COMMA_UNUSED_LOCATION_ARGS) {
  if (inSourceString.isValid () && inNameString.isValid ()) {
    const String sourceString = inSourceString.stringValue () ;
    const String nameString = inNameString.stringValue () ;
    Lexique_projectComponentScanner * scanner = nullptr ;
    macroMyNew (scanner, Lexique_projectComponentScanner (inCompiler, sourceString, nameString COMMA_HERE)) ;
    const bool ok = scanner->performTopDownParsing (gProductions_projectComponentGrammar, gProductionNames_projectComponentGrammar, gProductionIndexes_projectComponentGrammar,
                                                    gFirstProductionIndexes_projectComponentGrammar, gDecision_projectComponentGrammar, gDecisionIndexes_projectComponentGrammar, 125) ;
    if (ok && ! executionModeIsSyntaxAnalysisOnly ()) {
      cGrammar_projectComponentGrammar grammar ;
      grammar.nt_project_5F_component_5F_start_5F_symbol_ (parameter_1, scanner) ;
    }
    macroDetachSharedObject (scanner) ;
  }
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_0' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_0 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_1' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_1 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_2' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_2 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_3' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_3 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_4' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_4 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_5' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_5 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_6' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_6 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------
//
//              'select_projectComponentSyntax_7' added non terminal implementation                 
//
//--------------------------------------------------------------------------------------------------

int32_t cGrammar_projectComponentGrammar::select_projectComponentSyntax_7 (Lexique_projectComponentScanner * inLexique) {
  return inLexique->nextProductionIndex () ;
}

//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

GGS_formalParameterAST::GGS_formalParameterAST (void) :
mProperty_mFormalSelector (),
mProperty_mFormalArgumentPassingMode (),
mProperty_mFormalArgumentTypeName (),
mProperty_mFormalArgumentName (),
mProperty_mIsUnused () {
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterAST::GGS_formalParameterAST (const GGS_formalParameterAST & inSource) :
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalArgumentPassingMode (inSource.mProperty_mFormalArgumentPassingMode),
mProperty_mFormalArgumentTypeName (inSource.mProperty_mFormalArgumentTypeName),
mProperty_mFormalArgumentName (inSource.mProperty_mFormalArgumentName),
mProperty_mIsUnused (inSource.mProperty_mIsUnused) {
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterAST & GGS_formalParameterAST::operator = (const GGS_formalParameterAST & inSource) {
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalArgumentPassingMode = inSource.mProperty_mFormalArgumentPassingMode ;
  mProperty_mFormalArgumentTypeName = inSource.mProperty_mFormalArgumentTypeName ;
  mProperty_mFormalArgumentName = inSource.mProperty_mFormalArgumentName ;
  mProperty_mIsUnused = inSource.mProperty_mIsUnused ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_formalParameterAST GGS_formalParameterAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mFormalSelector,
                                                                         const GGS_formalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                                                         const GGS_LocatedString & in_mFormalArgumentTypeName,
                                                                         const GGS_LocatedString & in_mFormalArgumentName,
                                                                         const GGS_Bool & in_mIsUnused,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_formalParameterAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalArgumentPassingMode = in_mFormalArgumentPassingMode ;
  result.mProperty_mFormalArgumentTypeName = in_mFormalArgumentTypeName ;
  result.mProperty_mFormalArgumentName = in_mFormalArgumentName ;
  result.mProperty_mIsUnused = in_mIsUnused ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_formalParameterAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterAST::GGS_formalParameterAST (const GGS_LocatedString & inOperand0,
                                                const GGS_formalArgumentPassingModeAST & inOperand1,
                                                const GGS_LocatedString & inOperand2,
                                                const GGS_LocatedString & inOperand3,
                                                const GGS_Bool & inOperand4) :
mProperty_mFormalSelector (inOperand0),
mProperty_mFormalArgumentPassingMode (inOperand1),
mProperty_mFormalArgumentTypeName (inOperand2),
mProperty_mFormalArgumentName (inOperand3),
mProperty_mIsUnused (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_formalParameterAST::isValid (void) const {
  return mProperty_mFormalSelector.isValid () && mProperty_mFormalArgumentPassingMode.isValid () && mProperty_mFormalArgumentTypeName.isValid () && mProperty_mFormalArgumentName.isValid () && mProperty_mIsUnused.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_formalParameterAST::drop (void) {
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalArgumentPassingMode.drop () ;
  mProperty_mFormalArgumentTypeName.drop () ;
  mProperty_mFormalArgumentName.drop () ;
  mProperty_mIsUnused.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_formalParameterAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@formalParameterAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @type reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_type::objectCompare (const GGS_type & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_type::GGS_type (void) :
AC_GALGAS_reference_class () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_type GGS_type::
init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (const GGS_LocatedString & in_typeName,
                                                                                                                                       const GGS_Bool & in_isPredefined,
                                                                                                                                       const GGS_Bool & in_isConcrete,
                                                                                                                                       const GGS_Bool & in_isFinal,
                                                                                                                                       const GGS_typeKindEnum & in_typeKind,
                                                                                                                                       const GGS_Bool & in_generateHeaderInSeparateFile,
                                                                                                                                       const GGS_String & in_headerFileName,
                                                                                                                                       const GGS_headerKind & in_headerKind,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) {
  cPtr_type * object = nullptr ;
  macroMyNew (object, cPtr_type (inCompiler COMMA_THERE)) ;
  object->type_init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (in_typeName, in_isPredefined, in_isConcrete, in_isFinal, in_typeKind, in_generateHeaderInSeparateFile, in_headerFileName, in_headerKind, inCompiler) ;
  const GGS_type result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_type::
type_init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (const GGS_LocatedString & in_typeName,
                                                                                                                                            const GGS_Bool & in_isPredefined,
                                                                                                                                            const GGS_Bool & in_isConcrete,
                                                                                                                                            const GGS_Bool & in_isFinal,
                                                                                                                                            const GGS_typeKindEnum & in_typeKind,
                                                                                                                                            const GGS_Bool & in_generateHeaderInSeparateFile,
                                                                                                                                            const GGS_String & in_headerFileName,
                                                                                                                                            const GGS_headerKind & in_headerKind,
                                                                                                                                            Compiler * /* inCompiler */) {
  mProperty_typeName = in_typeName ;
  mProperty_isPredefined = in_isPredefined ;
  mProperty_isConcrete = in_isConcrete ;
  mProperty_isFinal = in_isFinal ;
  mProperty_typeKind = in_typeKind ;
  mProperty_generateHeaderInSeparateFile = in_generateHeaderInSeparateFile ;
  mProperty_headerFileName = in_headerFileName ;
  mProperty_headerKind = in_headerKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_type::GGS_type (const cPtr_type * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_type) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_type::readProperty_typeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_typeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_type::readProperty_isPredefined (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_isPredefined ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_type::readProperty_isConcrete (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_isConcrete ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_type::readProperty_isFinal (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_isFinal ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_type_3F_ GGS_type::readProperty_superType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_type_3F_ () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_superType ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_superType (const GGS_type_3F_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_superType = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_typeKindEnum GGS_type::readProperty_typeKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_typeKindEnum () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_typeKind ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_constantIndexMap GGS_type::readProperty_enumConstantMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_constantIndexMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_enumConstantMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_enumConstantMap (const GGS_constantIndexMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_enumConstantMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_type::readProperty_supportArrayLiteral (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_supportArrayLiteral ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_supportArrayLiteral (const GGS_Bool & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_supportArrayLiteral = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_typedProperty_5D_ GGS_type::readProperty_allTypedPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_typedProperty_5D_ () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_allTypedPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_allTypedPropertyList (const GGS__5B_typedProperty_5D_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_allTypedPropertyList = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_propertyMap GGS_type::readProperty_propertyMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_propertyMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_propertyMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_propertyMap (const GGS_propertyMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_propertyMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_typedProperty_5D_ GGS_type::readProperty_currentTypedPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_typedProperty_5D_ () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_currentTypedPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_currentTypedPropertyList (const GGS__5B_typedProperty_5D_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_currentTypedPropertyList = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_initializerMap GGS_type::readProperty_initializerMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_initializerMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_initializerMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_initializerMap (const GGS_initializerMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_initializerMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_classFunctionMap GGS_type::readProperty_classFunctionMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_classFunctionMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_classFunctionMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_classFunctionMap (const GGS_classFunctionMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_classFunctionMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_getterMap GGS_type::readProperty_getterMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_getterMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_getterMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_getterMap (const GGS_getterMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_getterMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_setterMap GGS_type::readProperty_setterMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_setterMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_setterMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_setterMap (const GGS_setterMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_setterMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_instanceMethodMap GGS_type::readProperty_instanceMethodMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_instanceMethodMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_instanceMethodMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_instanceMethodMap (const GGS_instanceMethodMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_instanceMethodMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_classMethodMap GGS_type::readProperty_classMethodMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_classMethodMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_classMethodMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_classMethodMap (const GGS_classMethodMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_classMethodMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_type_3F_ GGS_type::readProperty_unwrappedType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_type_3F_ () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_unwrappedType ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_unwrappedType (const GGS_type_3F_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_unwrappedType = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_readSubscriptMap GGS_type::readProperty_readSubscriptMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_readSubscriptMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_readSubscriptMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_readSubscriptMap (const GGS_readSubscriptMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_readSubscriptMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_writeSubscriptMap GGS_type::readProperty_writeSubscriptMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_writeSubscriptMap () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_writeSubscriptMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_writeSubscriptMap (const GGS_writeSubscriptMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_writeSubscriptMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_enumerationDescriptor_5D_ GGS_type::readProperty_enumerationDescriptorList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_enumerationDescriptor_5D_ () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_enumerationDescriptorList ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_enumerationDescriptorList (const GGS__5B_enumerationDescriptor_5D_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_enumerationDescriptorList = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_typeFeatures GGS_type::readProperty_features (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_typeFeatures () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_features ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_features (const GGS_typeFeatures & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_features = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_type::readProperty_generateHeaderInSeparateFile (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_generateHeaderInSeparateFile ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_type_3F_ GGS_type::readProperty_typeForEnumeratedElement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_type_3F_ () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_typeForEnumeratedElement ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_type::setProperty_typeForEnumeratedElement (const GGS_type_3F_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    p->mProperty_typeForEnumeratedElement = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_type::readProperty_headerFileName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_headerFileName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_headerKind GGS_type::readProperty_headerKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_headerKind () ;
  }else{
    cPtr_type * p = (cPtr_type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_type) ;
    return p->mProperty_headerKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @type class
//--------------------------------------------------------------------------------------------------

cPtr_type::cPtr_type (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_typeName (),
mProperty_isPredefined (),
mProperty_isConcrete (),
mProperty_isFinal (),
mProperty_superType (),
mProperty_typeKind (),
mProperty_enumConstantMap (),
mProperty_supportArrayLiteral (),
mProperty_allTypedPropertyList (),
mProperty_propertyMap (),
mProperty_currentTypedPropertyList (),
mProperty_initializerMap (),
mProperty_classFunctionMap (),
mProperty_getterMap (),
mProperty_setterMap (),
mProperty_instanceMethodMap (),
mProperty_classMethodMap (),
mProperty_unwrappedType (),
mProperty_readSubscriptMap (),
mProperty_writeSubscriptMap (),
mProperty_enumerationDescriptorList (),
mProperty_features (),
mProperty_generateHeaderInSeparateFile (),
mProperty_typeForEnumeratedElement (),
mProperty_headerFileName (),
mProperty_headerKind () {
  mProperty_superType = GGS_type_3F_::init_nil () ;
  mProperty_enumConstantMap = GGS_constantIndexMap::init (HERE) ;
  mProperty_supportArrayLiteral = GGS_Bool (false) ;
GGS__5B_typedProperty_5D_ temp_0 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 37)) ;
  mProperty_allTypedPropertyList = temp_0 ;
  mProperty_propertyMap = GGS_propertyMap::init (HERE) ;
  mProperty_currentTypedPropertyList = GGS__5B_typedProperty_5D_::init (HERE) ;
  mProperty_initializerMap = GGS_initializerMap::init (HERE) ;
  mProperty_classFunctionMap = GGS_classFunctionMap::init (HERE) ;
  mProperty_getterMap = GGS_getterMap::init (HERE) ;
  mProperty_setterMap = GGS_setterMap::init (HERE) ;
  mProperty_instanceMethodMap = GGS_instanceMethodMap::init (HERE) ;
  mProperty_classMethodMap = GGS_classMethodMap::init (HERE) ;
  mProperty_unwrappedType = GGS_type_3F_::init_nil () ;
  mProperty_readSubscriptMap = GGS_readSubscriptMap::init (HERE) ;
  mProperty_writeSubscriptMap = GGS_writeSubscriptMap::init (HERE) ;
GGS__5B_enumerationDescriptor_5D_ temp_1 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 49)) ;
  mProperty_enumerationDescriptorList = temp_1 ;
  mProperty_features = GGS_typeFeatures::init (HERE) ;
  mProperty_typeForEnumeratedElement = GGS_type_3F_::init_nil () ;
}

//--------------------------------------------------------------------------------------------------

cPtr_type::cPtr_type (const GGS_LocatedString & in_typeName,
                      const GGS_Bool & in_isPredefined,
                      const GGS_Bool & in_isConcrete,
                      const GGS_Bool & in_isFinal,
                      const GGS_typeKindEnum & in_typeKind,
                      const GGS_Bool & in_generateHeaderInSeparateFile,
                      const GGS_String & in_headerFileName,
                      const GGS_headerKind & in_headerKind,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_typeName (),
mProperty_isPredefined (),
mProperty_isConcrete (),
mProperty_isFinal (),
mProperty_superType (),
mProperty_typeKind (),
mProperty_enumConstantMap (),
mProperty_supportArrayLiteral (),
mProperty_allTypedPropertyList (),
mProperty_propertyMap (),
mProperty_currentTypedPropertyList (),
mProperty_initializerMap (),
mProperty_classFunctionMap (),
mProperty_getterMap (),
mProperty_setterMap (),
mProperty_instanceMethodMap (),
mProperty_classMethodMap (),
mProperty_unwrappedType (),
mProperty_readSubscriptMap (),
mProperty_writeSubscriptMap (),
mProperty_enumerationDescriptorList (),
mProperty_features (),
mProperty_generateHeaderInSeparateFile (),
mProperty_typeForEnumeratedElement (),
mProperty_headerFileName (),
mProperty_headerKind () {
  mProperty_superType = GGS_type_3F_::init_nil () ;
  mProperty_enumConstantMap = GGS_constantIndexMap::init (HERE) ;
  mProperty_supportArrayLiteral = GGS_Bool (false) ;
GGS__5B_typedProperty_5D_ temp_0 = GGS__5B_typedProperty_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 37)) ;
  mProperty_allTypedPropertyList = temp_0 ;
  mProperty_propertyMap = GGS_propertyMap::init (HERE) ;
  mProperty_currentTypedPropertyList = GGS__5B_typedProperty_5D_::init (HERE) ;
  mProperty_initializerMap = GGS_initializerMap::init (HERE) ;
  mProperty_classFunctionMap = GGS_classFunctionMap::init (HERE) ;
  mProperty_getterMap = GGS_getterMap::init (HERE) ;
  mProperty_setterMap = GGS_setterMap::init (HERE) ;
  mProperty_instanceMethodMap = GGS_instanceMethodMap::init (HERE) ;
  mProperty_classMethodMap = GGS_classMethodMap::init (HERE) ;
  mProperty_unwrappedType = GGS_type_3F_::init_nil () ;
  mProperty_readSubscriptMap = GGS_readSubscriptMap::init (HERE) ;
  mProperty_writeSubscriptMap = GGS_writeSubscriptMap::init (HERE) ;
GGS__5B_enumerationDescriptor_5D_ temp_1 = GGS__5B_enumerationDescriptor_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 49)) ;
  mProperty_enumerationDescriptorList = temp_1 ;
  mProperty_features = GGS_typeFeatures::init (HERE) ;
  mProperty_typeForEnumeratedElement = GGS_type_3F_::init_nil () ;
  mProperty_typeName = in_typeName ;
  mProperty_isPredefined = in_isPredefined ;
  mProperty_isConcrete = in_isConcrete ;
  mProperty_isFinal = in_isFinal ;
  mProperty_typeKind = in_typeKind ;
  mProperty_generateHeaderInSeparateFile = in_generateHeaderInSeparateFile ;
  mProperty_headerFileName = in_headerFileName ;
  mProperty_headerKind = in_headerKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_type::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_type (mProperty_typeName, mProperty_isPredefined, mProperty_isConcrete, mProperty_isFinal, mProperty_typeKind, mProperty_generateHeaderInSeparateFile, mProperty_headerFileName, mProperty_headerKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_typedProperty::GGS_typedProperty (void) :
mProperty_typeEntry (),
mProperty_name (),
mProperty_initialization (),
mProperty_hasSetter (),
mProperty_hasSelector () {
}

//--------------------------------------------------------------------------------------------------

GGS_typedProperty::GGS_typedProperty (const GGS_typedProperty & inSource) :
mProperty_typeEntry (inSource.mProperty_typeEntry),
mProperty_name (inSource.mProperty_name),
mProperty_initialization (inSource.mProperty_initialization),
mProperty_hasSetter (inSource.mProperty_hasSetter),
mProperty_hasSelector (inSource.mProperty_hasSelector) {
}

//--------------------------------------------------------------------------------------------------

GGS_typedProperty & GGS_typedProperty::operator = (const GGS_typedProperty & inSource) {
  mProperty_typeEntry = inSource.mProperty_typeEntry ;
  mProperty_name = inSource.mProperty_name ;
  mProperty_initialization = inSource.mProperty_initialization ;
  mProperty_hasSetter = inSource.mProperty_hasSetter ;
  mProperty_hasSelector = inSource.mProperty_hasSelector ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_typedProperty GGS_typedProperty::init_21__21__21__21_hasSetter_21_hasSelector (const GGS_unifiedTypeMapEntry & in_typeEntry,
                                                                                   const GGS_LocatedString & in_name,
                                                                                   const GGS_propertyInCollectionInitializationAST & in_initialization,
                                                                                   const GGS_Bool & in_hasSetter,
                                                                                   const GGS_Bool & in_hasSelector,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_typedProperty result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_typeEntry = in_typeEntry ;
  result.mProperty_name = in_name ;
  result.mProperty_initialization = in_initialization ;
  result.mProperty_hasSetter = in_hasSetter ;
  result.mProperty_hasSelector = in_hasSelector ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_typedProperty::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_typedProperty::GGS_typedProperty (const GGS_unifiedTypeMapEntry & inOperand0,
                                      const GGS_LocatedString & inOperand1,
                                      const GGS_propertyInCollectionInitializationAST & inOperand2,
                                      const GGS_Bool & inOperand3,
                                      const GGS_Bool & inOperand4) :
mProperty_typeEntry (inOperand0),
mProperty_name (inOperand1),
mProperty_initialization (inOperand2),
mProperty_hasSetter (inOperand3),
mProperty_hasSelector (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_typedProperty::isValid (void) const {
  return mProperty_typeEntry.isValid () && mProperty_name.isValid () && mProperty_initialization.isValid () && mProperty_hasSetter.isValid () && mProperty_hasSelector.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_typedProperty::drop (void) {
  mProperty_typeEntry.drop () ;
  mProperty_name.drop () ;
  mProperty_initialization.drop () ;
  mProperty_hasSetter.drop () ;
  mProperty_hasSelector.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_typedProperty::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@typedProperty" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_signatureElementForGrammarAnalysis::GGS_signatureElementForGrammarAnalysis (void) :
mProperty_mFormalArgumentPassingModeForGrammarAnalysis (),
mProperty_mGalgasTypeNameForGrammarAnalysis () {
}

//--------------------------------------------------------------------------------------------------

GGS_signatureElementForGrammarAnalysis::GGS_signatureElementForGrammarAnalysis (const GGS_signatureElementForGrammarAnalysis & inSource) :
mProperty_mFormalArgumentPassingModeForGrammarAnalysis (inSource.mProperty_mFormalArgumentPassingModeForGrammarAnalysis),
mProperty_mGalgasTypeNameForGrammarAnalysis (inSource.mProperty_mGalgasTypeNameForGrammarAnalysis) {
}

//--------------------------------------------------------------------------------------------------

GGS_signatureElementForGrammarAnalysis & GGS_signatureElementForGrammarAnalysis::operator = (const GGS_signatureElementForGrammarAnalysis & inSource) {
  mProperty_mFormalArgumentPassingModeForGrammarAnalysis = inSource.mProperty_mFormalArgumentPassingModeForGrammarAnalysis ;
  mProperty_mGalgasTypeNameForGrammarAnalysis = inSource.mProperty_mGalgasTypeNameForGrammarAnalysis ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_signatureElementForGrammarAnalysis GGS_signatureElementForGrammarAnalysis::init_21__21_ (const GGS_formalArgumentPassingModeAST & in_mFormalArgumentPassingModeForGrammarAnalysis,
                                                                                             const GGS_LocatedString & in_mGalgasTypeNameForGrammarAnalysis,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_signatureElementForGrammarAnalysis result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalArgumentPassingModeForGrammarAnalysis = in_mFormalArgumentPassingModeForGrammarAnalysis ;
  result.mProperty_mGalgasTypeNameForGrammarAnalysis = in_mGalgasTypeNameForGrammarAnalysis ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_signatureElementForGrammarAnalysis::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_signatureElementForGrammarAnalysis::GGS_signatureElementForGrammarAnalysis (const GGS_formalArgumentPassingModeAST & inOperand0,
                                                                                const GGS_LocatedString & inOperand1) :
mProperty_mFormalArgumentPassingModeForGrammarAnalysis (inOperand0),
mProperty_mGalgasTypeNameForGrammarAnalysis (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_signatureElementForGrammarAnalysis::isValid (void) const {
  return mProperty_mFormalArgumentPassingModeForGrammarAnalysis.isValid () && mProperty_mGalgasTypeNameForGrammarAnalysis.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_signatureElementForGrammarAnalysis::drop (void) {
  mProperty_mFormalArgumentPassingModeForGrammarAnalysis.drop () ;
  mProperty_mGalgasTypeNameForGrammarAnalysis.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_signatureElementForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@signatureElementForGrammarAnalysis" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ruleDeclarationAST::GGS_ruleDeclarationAST (void) :
mProperty_mNonterminalName (),
mProperty_mRuleIndex (),
mProperty_mLabelImplementationList () {
}

//--------------------------------------------------------------------------------------------------

GGS_ruleDeclarationAST::GGS_ruleDeclarationAST (const GGS_ruleDeclarationAST & inSource) :
mProperty_mNonterminalName (inSource.mProperty_mNonterminalName),
mProperty_mRuleIndex (inSource.mProperty_mRuleIndex),
mProperty_mLabelImplementationList (inSource.mProperty_mLabelImplementationList) {
}

//--------------------------------------------------------------------------------------------------

GGS_ruleDeclarationAST & GGS_ruleDeclarationAST::operator = (const GGS_ruleDeclarationAST & inSource) {
  mProperty_mNonterminalName = inSource.mProperty_mNonterminalName ;
  mProperty_mRuleIndex = inSource.mProperty_mRuleIndex ;
  mProperty_mLabelImplementationList = inSource.mProperty_mLabelImplementationList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ruleDeclarationAST GGS_ruleDeclarationAST::init_21__21__21_ (const GGS_String & in_mNonterminalName,
                                                                 const GGS_U_33__32_ & in_mRuleIndex,
                                                                 const GGS__5B_ruleLabelImplementationAST_5D_ & in_mLabelImplementationList,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ruleDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mNonterminalName = in_mNonterminalName ;
  result.mProperty_mRuleIndex = in_mRuleIndex ;
  result.mProperty_mLabelImplementationList = in_mLabelImplementationList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ruleDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ruleDeclarationAST::GGS_ruleDeclarationAST (const GGS_String & inOperand0,
                                                const GGS_U_33__32_ & inOperand1,
                                                const GGS__5B_ruleLabelImplementationAST_5D_ & inOperand2) :
mProperty_mNonterminalName (inOperand0),
mProperty_mRuleIndex (inOperand1),
mProperty_mLabelImplementationList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ruleDeclarationAST::isValid (void) const {
  return mProperty_mNonterminalName.isValid () && mProperty_mRuleIndex.isValid () && mProperty_mLabelImplementationList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ruleDeclarationAST::drop (void) {
  mProperty_mNonterminalName.drop () ;
  mProperty_mRuleIndex.drop () ;
  mProperty_mLabelImplementationList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ruleDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ruleDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterForGeneration::GGS_formalParameterForGeneration (void) :
mProperty_mFormalSelector (),
mProperty_mFormalArgumentPassingMode (),
mProperty_mFormalArgumentType (),
mProperty_mFormalArgumentName (),
mProperty_mFormalArgumentCppName () {
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterForGeneration::GGS_formalParameterForGeneration (const GGS_formalParameterForGeneration & inSource) :
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalArgumentPassingMode (inSource.mProperty_mFormalArgumentPassingMode),
mProperty_mFormalArgumentType (inSource.mProperty_mFormalArgumentType),
mProperty_mFormalArgumentName (inSource.mProperty_mFormalArgumentName),
mProperty_mFormalArgumentCppName (inSource.mProperty_mFormalArgumentCppName) {
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterForGeneration & GGS_formalParameterForGeneration::operator = (const GGS_formalParameterForGeneration & inSource) {
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalArgumentPassingMode = inSource.mProperty_mFormalArgumentPassingMode ;
  mProperty_mFormalArgumentType = inSource.mProperty_mFormalArgumentType ;
  mProperty_mFormalArgumentName = inSource.mProperty_mFormalArgumentName ;
  mProperty_mFormalArgumentCppName = inSource.mProperty_mFormalArgumentCppName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_formalParameterForGeneration GGS_formalParameterForGeneration::init_21__21__21__21__21_ (const GGS_LocatedString & in_mFormalSelector,
                                                                                             const GGS_formalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                                                                             const GGS_unifiedTypeMapEntry & in_mFormalArgumentType,
                                                                                             const GGS_LocatedString & in_mFormalArgumentName,
                                                                                             const GGS_String & in_mFormalArgumentCppName,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_formalParameterForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalArgumentPassingMode = in_mFormalArgumentPassingMode ;
  result.mProperty_mFormalArgumentType = in_mFormalArgumentType ;
  result.mProperty_mFormalArgumentName = in_mFormalArgumentName ;
  result.mProperty_mFormalArgumentCppName = in_mFormalArgumentCppName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_formalParameterForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_formalParameterForGeneration::GGS_formalParameterForGeneration (const GGS_LocatedString & inOperand0,
                                                                    const GGS_formalArgumentPassingModeAST & inOperand1,
                                                                    const GGS_unifiedTypeMapEntry & inOperand2,
                                                                    const GGS_LocatedString & inOperand3,
                                                                    const GGS_String & inOperand4) :
mProperty_mFormalSelector (inOperand0),
mProperty_mFormalArgumentPassingMode (inOperand1),
mProperty_mFormalArgumentType (inOperand2),
mProperty_mFormalArgumentName (inOperand3),
mProperty_mFormalArgumentCppName (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_formalParameterForGeneration::isValid (void) const {
  return mProperty_mFormalSelector.isValid () && mProperty_mFormalArgumentPassingMode.isValid () && mProperty_mFormalArgumentType.isValid () && mProperty_mFormalArgumentName.isValid () && mProperty_mFormalArgumentCppName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_formalParameterForGeneration::drop (void) {
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalArgumentPassingMode.drop () ;
  mProperty_mFormalArgumentType.drop () ;
  mProperty_mFormalArgumentName.drop () ;
  mProperty_mFormalArgumentCppName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_formalParameterForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@formalParameterForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @syntaxDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_syntaxDeclarationForGeneration::objectCompare (const GGS_syntaxDeclarationForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_syntaxDeclarationForGeneration::GGS_syntaxDeclarationForGeneration (void) :
GGS_semanticDeclarationForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_syntaxDeclarationForGeneration GGS_syntaxDeclarationForGeneration::
init_21_infoMessage_21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                 const GGS_String & in_mSyntaxComponentName,
                                                 const GGS_String & in_mLexiqueName,
                                                 const GGS_nonterminalMap & in_mNonterminalDeclarationMap,
                                                 const GGS__5B_ruleDeclarationAST_5D_ & in_mRuleDeclarationList,
                                                 const GGS_U_33__32_ & in_mSelectMethodCount,
                                                 const GGS_Bool & in_mHasIndexing,
                                                 const GGS_Bool & in_mHasTranslateFeature,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  cPtr_syntaxDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_syntaxDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->syntaxDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21__21_ (in_infoMessage, in_mSyntaxComponentName, in_mLexiqueName, in_mNonterminalDeclarationMap, in_mRuleDeclarationList, in_mSelectMethodCount, in_mHasIndexing, in_mHasTranslateFeature, inCompiler) ;
  const GGS_syntaxDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_syntaxDeclarationForGeneration::
syntaxDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                                const GGS_String & in_mSyntaxComponentName,
                                                                                const GGS_String & in_mLexiqueName,
                                                                                const GGS_nonterminalMap & in_mNonterminalDeclarationMap,
                                                                                const GGS__5B_ruleDeclarationAST_5D_ & in_mRuleDeclarationList,
                                                                                const GGS_U_33__32_ & in_mSelectMethodCount,
                                                                                const GGS_Bool & in_mHasIndexing,
                                                                                const GGS_Bool & in_mHasTranslateFeature,
                                                                                Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mLexiqueName = in_mLexiqueName ;
  mProperty_mNonterminalDeclarationMap = in_mNonterminalDeclarationMap ;
  mProperty_mRuleDeclarationList = in_mRuleDeclarationList ;
  mProperty_mSelectMethodCount = in_mSelectMethodCount ;
  mProperty_mHasIndexing = in_mHasIndexing ;
  mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------

GGS_syntaxDeclarationForGeneration::GGS_syntaxDeclarationForGeneration (const cPtr_syntaxDeclarationForGeneration * inSourcePtr) :
GGS_semanticDeclarationForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_syntaxDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_syntaxDeclarationForGeneration::readProperty_mSyntaxComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mSyntaxComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_syntaxDeclarationForGeneration::readProperty_mLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_nonterminalMap GGS_syntaxDeclarationForGeneration::readProperty_mNonterminalDeclarationMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_nonterminalMap () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mNonterminalDeclarationMap ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ruleDeclarationAST_5D_ GGS_syntaxDeclarationForGeneration::readProperty_mRuleDeclarationList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ruleDeclarationAST_5D_ () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mRuleDeclarationList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_syntaxDeclarationForGeneration::readProperty_mSelectMethodCount (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mSelectMethodCount ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_syntaxDeclarationForGeneration::readProperty_mHasIndexing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mHasIndexing ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_syntaxDeclarationForGeneration::readProperty_mHasTranslateFeature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_syntaxDeclarationForGeneration * p = (cPtr_syntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_syntaxDeclarationForGeneration) ;
    return p->mProperty_mHasTranslateFeature ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @syntaxDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_syntaxDeclarationForGeneration::cPtr_syntaxDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticDeclarationForGeneration (inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mLexiqueName (),
mProperty_mNonterminalDeclarationMap (),
mProperty_mRuleDeclarationList (),
mProperty_mSelectMethodCount (),
mProperty_mHasIndexing (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

cPtr_syntaxDeclarationForGeneration::cPtr_syntaxDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                                          const GGS_String & in_mSyntaxComponentName,
                                                                          const GGS_String & in_mLexiqueName,
                                                                          const GGS_nonterminalMap & in_mNonterminalDeclarationMap,
                                                                          const GGS__5B_ruleDeclarationAST_5D_ & in_mRuleDeclarationList,
                                                                          const GGS_U_33__32_ & in_mSelectMethodCount,
                                                                          const GGS_Bool & in_mHasIndexing,
                                                                          const GGS_Bool & in_mHasTranslateFeature,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_semanticDeclarationForGeneration (in_infoMessage, inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mLexiqueName (),
mProperty_mNonterminalDeclarationMap (),
mProperty_mRuleDeclarationList (),
mProperty_mSelectMethodCount (),
mProperty_mHasIndexing (),
mProperty_mHasTranslateFeature () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mLexiqueName = in_mLexiqueName ;
  mProperty_mNonterminalDeclarationMap = in_mNonterminalDeclarationMap ;
  mProperty_mRuleDeclarationList = in_mRuleDeclarationList ;
  mProperty_mSelectMethodCount = in_mSelectMethodCount ;
  mProperty_mHasIndexing = in_mHasIndexing ;
  mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_syntaxDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_syntaxDeclarationForGeneration (mProperty_infoMessage, mProperty_mSyntaxComponentName, mProperty_mLexiqueName, mProperty_mNonterminalDeclarationMap, mProperty_mRuleDeclarationList, mProperty_mSelectMethodCount, mProperty_mHasIndexing, mProperty_mHasTranslateFeature, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @lexiqueDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_lexiqueDeclarationForGeneration::objectCompare (const GGS_lexiqueDeclarationForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_lexiqueDeclarationForGeneration::GGS_lexiqueDeclarationForGeneration (void) :
GGS_semanticDeclarationWithHeaderForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_lexiqueDeclarationForGeneration GGS_lexiqueDeclarationForGeneration::
init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                                        const GGS_Bool & in_generateHeader,
                                                                                        const GGS_String & in_implementationCppFileName,
                                                                                        const GGS_String & in_mLexiqueName,
                                                                                        const GGS_String & in_mSuperLexiqueName,
                                                                                        const GGS_String & in_mHeaderContents,
                                                                                        const GGS_String & in_mCppContents,
                                                                                        const GGS_String & in_mSwiftUIImplementation,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) {
  cPtr_lexiqueDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_lexiqueDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->lexiqueDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (in_infoMessage, in_generateHeader, in_implementationCppFileName, in_mLexiqueName, in_mSuperLexiqueName, in_mHeaderContents, in_mCppContents, in_mSwiftUIImplementation, inCompiler) ;
  const GGS_lexiqueDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_lexiqueDeclarationForGeneration::
lexiqueDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                                                                        const GGS_Bool & in_generateHeader,
                                                                                                                        const GGS_String & in_implementationCppFileName,
                                                                                                                        const GGS_String & in_mLexiqueName,
                                                                                                                        const GGS_String & in_mSuperLexiqueName,
                                                                                                                        const GGS_String & in_mHeaderContents,
                                                                                                                        const GGS_String & in_mCppContents,
                                                                                                                        const GGS_String & in_mSwiftUIImplementation,
                                                                                                                        Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_generateHeader = in_generateHeader ;
  mProperty_implementationCppFileName = in_implementationCppFileName ;
  mProperty_mLexiqueName = in_mLexiqueName ;
  mProperty_mSuperLexiqueName = in_mSuperLexiqueName ;
  mProperty_mHeaderContents = in_mHeaderContents ;
  mProperty_mCppContents = in_mCppContents ;
  mProperty_mSwiftUIImplementation = in_mSwiftUIImplementation ;
}

//--------------------------------------------------------------------------------------------------

GGS_lexiqueDeclarationForGeneration::GGS_lexiqueDeclarationForGeneration (const cPtr_lexiqueDeclarationForGeneration * inSourcePtr) :
GGS_semanticDeclarationWithHeaderForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_lexiqueDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexiqueDeclarationForGeneration::readProperty_mLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_lexiqueDeclarationForGeneration * p = (cPtr_lexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_lexiqueDeclarationForGeneration) ;
    return p->mProperty_mLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexiqueDeclarationForGeneration::readProperty_mSuperLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_lexiqueDeclarationForGeneration * p = (cPtr_lexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_lexiqueDeclarationForGeneration) ;
    return p->mProperty_mSuperLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexiqueDeclarationForGeneration::readProperty_mHeaderContents (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_lexiqueDeclarationForGeneration * p = (cPtr_lexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_lexiqueDeclarationForGeneration) ;
    return p->mProperty_mHeaderContents ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexiqueDeclarationForGeneration::readProperty_mCppContents (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_lexiqueDeclarationForGeneration * p = (cPtr_lexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_lexiqueDeclarationForGeneration) ;
    return p->mProperty_mCppContents ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_lexiqueDeclarationForGeneration::readProperty_mSwiftUIImplementation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_lexiqueDeclarationForGeneration * p = (cPtr_lexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_lexiqueDeclarationForGeneration) ;
    return p->mProperty_mSwiftUIImplementation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @lexiqueDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_lexiqueDeclarationForGeneration::cPtr_lexiqueDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticDeclarationWithHeaderForGeneration (inCompiler COMMA_THERE),
mProperty_mLexiqueName (),
mProperty_mSuperLexiqueName (),
mProperty_mHeaderContents (),
mProperty_mCppContents (),
mProperty_mSwiftUIImplementation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_lexiqueDeclarationForGeneration::cPtr_lexiqueDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                                            const GGS_Bool & in_generateHeader,
                                                                            const GGS_String & in_implementationCppFileName,
                                                                            const GGS_String & in_mLexiqueName,
                                                                            const GGS_String & in_mSuperLexiqueName,
                                                                            const GGS_String & in_mHeaderContents,
                                                                            const GGS_String & in_mCppContents,
                                                                            const GGS_String & in_mSwiftUIImplementation,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_semanticDeclarationWithHeaderForGeneration (in_infoMessage, in_generateHeader, in_implementationCppFileName, inCompiler COMMA_THERE),
mProperty_mLexiqueName (),
mProperty_mSuperLexiqueName (),
mProperty_mHeaderContents (),
mProperty_mCppContents (),
mProperty_mSwiftUIImplementation () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_generateHeader = in_generateHeader ;
  mProperty_implementationCppFileName = in_implementationCppFileName ;
  mProperty_mLexiqueName = in_mLexiqueName ;
  mProperty_mSuperLexiqueName = in_mSuperLexiqueName ;
  mProperty_mHeaderContents = in_mHeaderContents ;
  mProperty_mCppContents = in_mCppContents ;
  mProperty_mSwiftUIImplementation = in_mSwiftUIImplementation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_lexiqueDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_lexiqueDeclarationForGeneration (mProperty_infoMessage, mProperty_generateHeader, mProperty_implementationCppFileName, mProperty_mLexiqueName, mProperty_mSuperLexiqueName, mProperty_mHeaderContents, mProperty_mCppContents, mProperty_mSwiftUIImplementation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @primitiveTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_primitiveTypeForGeneration::objectCompare (const GGS_primitiveTypeForGeneration & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_primitiveTypeForGeneration::GGS_primitiveTypeForGeneration (void) :
GGS_semanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_primitiveTypeForGeneration GGS_primitiveTypeForGeneration::
init_21_infoMessage_21__21__21__21_isPackage (const GGS_String & in_infoMessage,
                                              const GGS_unifiedTypeMapEntry & in_mSelfTypeEntry,
                                              const GGS_String & in_mPredefinedTypeName,
                                              const GGS_String & in_mCppDeclarationString,
                                              const GGS_Bool & in_isPackage,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  cPtr_primitiveTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_primitiveTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->primitiveTypeForGeneration_init_21_infoMessage_21__21__21__21_isPackage (in_infoMessage, in_mSelfTypeEntry, in_mPredefinedTypeName, in_mCppDeclarationString, in_isPackage, inCompiler) ;
  const GGS_primitiveTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_primitiveTypeForGeneration::
primitiveTypeForGeneration_init_21_infoMessage_21__21__21__21_isPackage (const GGS_String & in_infoMessage,
                                                                         const GGS_unifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                         const GGS_String & in_mPredefinedTypeName,
                                                                         const GGS_String & in_mCppDeclarationString,
                                                                         const GGS_Bool & in_isPackage,
                                                                         Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mPredefinedTypeName = in_mPredefinedTypeName ;
  mProperty_mCppDeclarationString = in_mCppDeclarationString ;
  mProperty_isPackage = in_isPackage ;
}

//--------------------------------------------------------------------------------------------------

GGS_primitiveTypeForGeneration::GGS_primitiveTypeForGeneration (const cPtr_primitiveTypeForGeneration * inSourcePtr) :
GGS_semanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_primitiveTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_primitiveTypeForGeneration::readProperty_mPredefinedTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_primitiveTypeForGeneration * p = (cPtr_primitiveTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_primitiveTypeForGeneration) ;
    return p->mProperty_mPredefinedTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_primitiveTypeForGeneration::readProperty_mCppDeclarationString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_primitiveTypeForGeneration * p = (cPtr_primitiveTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_primitiveTypeForGeneration) ;
    return p->mProperty_mCppDeclarationString ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_primitiveTypeForGeneration::readProperty_isPackage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_primitiveTypeForGeneration * p = (cPtr_primitiveTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_primitiveTypeForGeneration) ;
    return p->mProperty_isPackage ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @primitiveTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_primitiveTypeForGeneration::cPtr_primitiveTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_semanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mPredefinedTypeName (),
mProperty_mCppDeclarationString (),
mProperty_isPackage () {
}

//--------------------------------------------------------------------------------------------------

cPtr_primitiveTypeForGeneration::cPtr_primitiveTypeForGeneration (const GGS_String & in_infoMessage,
                                                                  const GGS_unifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                  const GGS_String & in_mPredefinedTypeName,
                                                                  const GGS_String & in_mCppDeclarationString,
                                                                  const GGS_Bool & in_isPackage,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_semanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_mPredefinedTypeName (),
mProperty_mCppDeclarationString (),
mProperty_isPackage () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_mPredefinedTypeName = in_mPredefinedTypeName ;
  mProperty_mCppDeclarationString = in_mCppDeclarationString ;
  mProperty_isPackage = in_isPackage ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_primitiveTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_primitiveTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mPredefinedTypeName, mProperty_mCppDeclarationString, mProperty_isPackage, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_actualInputParameterAST::GGS_actualInputParameterAST (void) :
mProperty_mActualSelector (),
mProperty_mInputParameter () {
}

//--------------------------------------------------------------------------------------------------

GGS_actualInputParameterAST::GGS_actualInputParameterAST (const GGS_actualInputParameterAST & inSource) :
mProperty_mActualSelector (inSource.mProperty_mActualSelector),
mProperty_mInputParameter (inSource.mProperty_mInputParameter) {
}

//--------------------------------------------------------------------------------------------------

GGS_actualInputParameterAST & GGS_actualInputParameterAST::operator = (const GGS_actualInputParameterAST & inSource) {
  mProperty_mActualSelector = inSource.mProperty_mActualSelector ;
  mProperty_mInputParameter = inSource.mProperty_mInputParameter ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_actualInputParameterAST GGS_actualInputParameterAST::init_21__21_ (const GGS_LocatedString & in_mActualSelector,
                                                                       const GGS_abstractInputParameter & in_mInputParameter,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_actualInputParameterAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mActualSelector = in_mActualSelector ;
  result.mProperty_mInputParameter = in_mInputParameter ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_actualInputParameterAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_actualInputParameterAST::GGS_actualInputParameterAST (const GGS_LocatedString & inOperand0,
                                                          const GGS_abstractInputParameter & inOperand1) :
mProperty_mActualSelector (inOperand0),
mProperty_mInputParameter (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_actualInputParameterAST::isValid (void) const {
  return mProperty_mActualSelector.isValid () && mProperty_mInputParameter.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_actualInputParameterAST::drop (void) {
  mProperty_mActualSelector.drop () ;
  mProperty_mInputParameter.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_actualInputParameterAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@actualInputParameterAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @formalArgumentPassingModeAST.correspondingEffectiveParameterString
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_correspondingEffectiveParameterString (const GGS_formalArgumentPassingModeAST & inObject,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_formalArgumentPassingModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_formalArgumentPassingModeAST::Enumeration::invalid:
    break ;
  case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    {
      result = GGS_String ("!") ;
    }
    break ;
  case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    {
      result = GGS_String ("!") ;
    }
    break ;
  case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentOut:
    {
      result = GGS_String ("\?") ;
    }
    break ;
  case GGS_formalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
    {
      result = GGS_String ("!\?") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_syntaxComponentForGrammarAnalysis::GGS_syntaxComponentForGrammarAnalysis (void) :
mProperty_mProductionRulesList (),
mProperty_mSyntaxComponentName () {
}

//--------------------------------------------------------------------------------------------------

GGS_syntaxComponentForGrammarAnalysis::GGS_syntaxComponentForGrammarAnalysis (const GGS_syntaxComponentForGrammarAnalysis & inSource) :
mProperty_mProductionRulesList (inSource.mProperty_mProductionRulesList),
mProperty_mSyntaxComponentName (inSource.mProperty_mSyntaxComponentName) {
}

//--------------------------------------------------------------------------------------------------

GGS_syntaxComponentForGrammarAnalysis & GGS_syntaxComponentForGrammarAnalysis::operator = (const GGS_syntaxComponentForGrammarAnalysis & inSource) {
  mProperty_mProductionRulesList = inSource.mProperty_mProductionRulesList ;
  mProperty_mSyntaxComponentName = inSource.mProperty_mSyntaxComponentName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_syntaxComponentForGrammarAnalysis GGS_syntaxComponentForGrammarAnalysis::init_21__21_ (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & in_mProductionRulesList,
                                                                                           const GGS_LocatedString & in_mSyntaxComponentName,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_syntaxComponentForGrammarAnalysis result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mProductionRulesList = in_mProductionRulesList ;
  result.mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_syntaxComponentForGrammarAnalysis::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_syntaxComponentForGrammarAnalysis::GGS_syntaxComponentForGrammarAnalysis (const GGS__5B_productionRuleForGrammarAnalysis_5D_ & inOperand0,
                                                                              const GGS_LocatedString & inOperand1) :
mProperty_mProductionRulesList (inOperand0),
mProperty_mSyntaxComponentName (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_syntaxComponentForGrammarAnalysis::isValid (void) const {
  return mProperty_mProductionRulesList.isValid () && mProperty_mSyntaxComponentName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_syntaxComponentForGrammarAnalysis::drop (void) {
  mProperty_mProductionRulesList.drop () ;
  mProperty_mSyntaxComponentName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_syntaxComponentForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@syntaxComponentForGrammarAnalysis" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @productionRuleForGrammarAnalysis.displayRule
//--------------------------------------------------------------------------------------------------

void extensionMethod_displayRule (const GGS_productionRuleForGrammarAnalysis inObject,
                                  const GGS_String constinArgument_inSyntaxComponentName,
                                  GGS_String & ioArgument_ioGeneratedCode,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_currentNode_7046 = GGS_String ("P0start") ;
  GGS__5B_row_5D_ temp_0 = GGS__5B_row_5D_::init (SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  GGS__5B_StringString_5D_ temp_1 = GGS__5B_StringString_5D_::init (SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  temp_1.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_currentNode_7046, GGS_String ("[firstPoint] ()"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  temp_0.plusPlusAssignOperation (GGS_row::init_21_ (temp_1, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  GGS__5B_row_5D_ var_rowArray_7083 = temp_0 ;
  GGS_String var_arrows_7149 = GGS_String::makeEmptyString () ;
  GGS_String var_arrowStyle_7175 = GGS_String ("--") ;
  GGS_U_33__32_ var_column_7204 = GGS_U_33__32_ (uint32_t (1U)) ;
  GGS_U_33__32_ var_unusedMaxUsedRowIndex_7226 = GGS_U_33__32_ (uint32_t (0U)) ;
  const GGS_productionRuleForGrammarAnalysis temp_2 = inObject ;
  UpEnumerator__5B_abstractSyntaxInstructionForGrammarAnalysis_5D_ enumerator_7288 (temp_2.readProperty_mInstructionList ()) ;
  while (enumerator_7288.hasCurrentObject ()) {
    callExtensionMethod_tikzNodeForSyntaxInstruction ((cPtr_abstractSyntaxInstructionForGrammarAnalysis *) enumerator_7288.current (HERE).ptr (), var_rowArray_7083, GGS_U_33__32_ (uint32_t (0U)), var_column_7204, var_currentNode_7046, var_arrowStyle_7175, var_arrows_7149, var_unusedMaxUsedRowIndex_7226, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 194)) ;
    enumerator_7288.gotoNextObject () ;
  }
  GGS_String var_lastNodeName_7676 ;
  {
  extensionSetter_appendRow (var_rowArray_7083, GGS_String ("[lastPoint] ()"), GGS_U_33__32_ (uint32_t (0U)), var_column_7204, var_lastNodeName_7676, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 206)) ;
  }
  var_arrows_7149.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (var_currentNode_7046, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)).add_operation (GGS_String (") -- ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)).add_operation (var_lastNodeName_7676, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)) ;
  const GGS_productionRuleForGrammarAnalysis temp_3 = inObject ;
  GGS_Location var_loc_7796 = temp_3.readProperty_mLeftNonterminalSymbol ().readProperty_location () ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\ruleSubsection{").add_operation (function_escapeForTex (constinArgument_inSyntaxComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 210)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 211)).add_operation (function_escapeForTex (var_loc_7796.getter_file (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 213)).getter_lastPathComponent (SOURCE_FILE ("production-rules-in-tex.galgas4", 213)).getter_deletingPathExtension (SOURCE_FILE ("production-rules-in-tex.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 212)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 213)).add_operation (function_escapeForTex (var_loc_7796.getter_startLine (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)).add_operation (GGS_String ("}\n\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)).add_operation (GGS_String ("\\begin{tikzpicture}\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 215)).add_operation (GGS_String ("  \\matrix[column sep=\\ruleMatrixColumnSeparation, row sep=\\ruleMatrixRowSeparation] {\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 216)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 210)) ;
  DownEnumerator__5B_row_5D_ enumerator_8207 (var_rowArray_7083) ;
  while (enumerator_8207.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("    "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 219)) ;
    UpEnumerator__5B_StringString_5D_ enumerator_8273 (enumerator_8207.current (HERE).readProperty_columns ()) ;
    while (enumerator_8273.hasCurrentObject ()) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::equal, enumerator_8273.current (HERE).readProperty_left ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("& "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 222)) ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\node (").add_operation (enumerator_8273.current (HERE).readProperty_left (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)).add_operation (enumerator_8273.current (HERE).readProperty_right (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)).add_operation (GGS_String ("; & "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)) ;
      }
      enumerator_8273.gotoNextObject () ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\\\\n"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 227)) ;
    enumerator_8207.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  };\n"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 229)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_arrows_7149, inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 231)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\end{tikzpicture}\n\n"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 232)) ;
}


//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i0_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                  GGS_semanticExpressionAST & outArgument_outExpression,
                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-syntax.galgas4", 44)) ;
  nt_expression_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-syntax.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i0_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-syntax.galgas4", 44)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-syntax.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i1_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 29)) ;
  GGS_LocatedString var_methodName_1623 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 30)) ;
  GGS_Location var_instructionLocation_1643 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 31)) ;
  GGS__5B_actualParameterAST_5D_ var_actualParameterList_1771 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_1771, inCompiler) ;
  outArgument_outInstruction = GGS_superMethodCallInstructionAST::init_21__21__21_ (var_instructionLocation_1643, var_methodName_1623, var_actualParameterList_1771, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i1_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 30)) ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i2_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                GGS_syntaxInstructionAST & outArgument_outInstruction,
                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 26)) ;
  GGS_Location var_instructionLocation_1481 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 27)) ;
  GGS_semanticExpressionAST var_sentExpression_1582 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sentExpression_1582, inCompiler) ;
  outArgument_outInstruction = GGS_syntaxSendInstructionAST::init_21__21_ (var_instructionLocation_1481, var_sentExpression_1582, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i2_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 26)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_issue_5F_fixit_i3_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                         GGS__5B_fixitElementAST_5D_ & outArgument_outFixitListAST,
                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outFixitListAST.drop () ; // Release 'out' argument
  outArgument_outFixitListAST = GGS__5B_fixitElementAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_0 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_fixit COMMA_SOURCE_FILE ("instruction-error.galgas4", 51)) ;
    GGS_Bool var_hasFixItRemove_2482 = GGS_Bool (false) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_2 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_remove COMMA_SOURCE_FILE ("instruction-error.galgas4", 55)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_hasFixItRemove_2482.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GenericArray <FixItDescription> fixItArray2 ;
            fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
            inCompiler->emitSemanticWarning (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 57)), GGS_String ("duplicated action"), fixItArray2  COMMA_SOURCE_FILE ("instruction-error.galgas4", 57)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          outArgument_outFixitListAST.plusPlusAssignOperation (GGS_fixitElementAST::class_func_fixItRemove (SOURCE_FILE ("instruction-error.galgas4", 59))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 59)) ;
          var_hasFixItRemove_2482 = GGS_Bool (true) ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceBy COMMA_SOURCE_FILE ("instruction-error.galgas4", 63)) ;
        GGS_Location var_errorLocation_2804 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 64)) ;
        GGS_semanticExpressionAST var_expression_2905 ;
        nt_expression_ (ioArgument_ioDeclarations, var_expression_2905, inCompiler) ;
        outArgument_outFixitListAST.plusPlusAssignOperation (GGS_fixitElementAST::class_func_fixItReplace (var_expression_2905, var_errorLocation_2804  COMMA_SOURCE_FILE ("instruction-error.galgas4", 66))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 66)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertAfter COMMA_SOURCE_FILE ("instruction-error.galgas4", 68)) ;
        GGS_Location var_errorLocation_3059 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 69)) ;
        GGS_semanticExpressionAST var_expression_3160 ;
        nt_expression_ (ioArgument_ioDeclarations, var_expression_3160, inCompiler) ;
        outArgument_outFixitListAST.plusPlusAssignOperation (GGS_fixitElementAST::class_func_fixItInsertAfter (var_expression_3160, var_errorLocation_3059  COMMA_SOURCE_FILE ("instruction-error.galgas4", 71))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 71)) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertBefore COMMA_SOURCE_FILE ("instruction-error.galgas4", 73)) ;
        GGS_Location var_errorLocation_3319 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 74)) ;
        GGS_semanticExpressionAST var_expression_3420 ;
        nt_expression_ (ioArgument_ioDeclarations, var_expression_3420, inCompiler) ;
        outArgument_outFixitListAST.plusPlusAssignOperation (GGS_fixitElementAST::class_func_fixItInsertBefore (var_expression_3420, var_errorLocation_3319  COMMA_SOURCE_FILE ("instruction-error.galgas4", 76))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 76)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_1 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 79)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_issue_5F_fixit_i3_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_0 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_fixit COMMA_SOURCE_FILE ("instruction-error.galgas4", 51)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_2 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_remove COMMA_SOURCE_FILE ("instruction-error.galgas4", 55)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceBy COMMA_SOURCE_FILE ("instruction-error.galgas4", 63)) ;
        nt_expression_indexing (inCompiler) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertAfter COMMA_SOURCE_FILE ("instruction-error.galgas4", 68)) ;
        nt_expression_indexing (inCompiler) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertBefore COMMA_SOURCE_FILE ("instruction-error.galgas4", 73)) ;
        nt_expression_indexing (inCompiler) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_1 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 79)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i4_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("instruction-error.galgas4", 88)) ;
  GGS_Location var_instructionLocation_3855 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 89)) ;
  GGS_semanticExpressionAST var_mReceiverExpression_3956 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mReceiverExpression_3956, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 91)) ;
  GGS_semanticExpressionAST var_mErrorExpression_4049 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mErrorExpression_4049, inCompiler) ;
  GGS__5B_LocatedString_5D_ var_builtVariableList_4075 = GGS__5B_LocatedString_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("instruction-error.galgas4", 96)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_builtVariableName_4186 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-error.galgas4", 98)) ;
      var_builtVariableList_4075.plusPlusAssignOperation (var_builtVariableName_4186  COMMA_SOURCE_FILE ("instruction-error.galgas4", 99)) ;
      if (select_galgas_34_Syntax_4 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 101)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  GGS__5B_fixitElementAST_5D_ var_fixitListAST_4355 ;
  nt_issue_5F_fixit_ (ioArgument_ioDeclarations, var_fixitListAST_4355, inCompiler) ;
  outArgument_outInstruction = GGS_errorInstructionAST::init_21__21__21__21__21_ (var_instructionLocation_3855, var_mReceiverExpression_3956, var_mErrorExpression_4049, var_builtVariableList_4075, var_fixitListAST_4355, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i4_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("instruction-error.galgas4", 88)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 91)) ;
  nt_expression_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("instruction-error.galgas4", 96)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-error.galgas4", 98)) ;
      if (select_galgas_34_Syntax_4 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 101)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  nt_issue_5F_fixit_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i5_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1599 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 30)) ;
  GGS_semanticExpressionAST var_expression_1710 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_1710, inCompiler) ;
  outArgument_outInstruction = GGS_selfPlusPlusEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_1599, var_expression_1710, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i5_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 30)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i6_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 42)) ;
  GGS_Location var_instructionLocation_2109 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 43)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 44)) ;
  GGS_semanticExpressionAST var_expression_2219 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_2219, inCompiler) ;
  outArgument_outInstruction = GGS_selfPlusEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_2109, var_expression_2219, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i6_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 42)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 44)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i7_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 56)) ;
  GGS_Location var_instructionLocation_2614 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 58)) ;
  GGS_semanticExpressionAST var_expression_2724 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_2724, inCompiler) ;
  outArgument_outInstruction = GGS_selfMinusEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_2614, var_expression_2724, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i7_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 58)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i8_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 70)) ;
  GGS_Location var_instructionLocation_3120 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 71)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 72)) ;
  GGS_semanticExpressionAST var_expression_3230 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_3230, inCompiler) ;
  outArgument_outInstruction = GGS_selfMulEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_3120, var_expression_3230, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i8_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 70)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 72)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i9_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 84)) ;
  GGS_Location var_instructionLocation_3624 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 85)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 86)) ;
  GGS_semanticExpressionAST var_expression_3734 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_3734, inCompiler) ;
  outArgument_outInstruction = GGS_selfDivEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_3624, var_expression_3734, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i9_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 84)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 86)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i10_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_ (ioArgument_ioDeclarations, GGS_Bool (false), outArgument_outInstruction, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i10_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i11_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-concat.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 36)) ;
  nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_ (ioArgument_ioDeclarations, GGS_Bool (true), outArgument_outInstruction, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i11_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-concat.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 36)) ;
  nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_i12_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                                      const GGS_Bool constinArgument_inHasSelfPrefix,
                                                                                                                      GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_receiverName_2519 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-concat.galgas4", 45)) ;
  GGS_Location var_instructionLocation_2541 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 46)) ;
  GGS__5B_LocatedString_5D_ var_propertyList_2603 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_5 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 50)) ;
      GGS_LocatedString var_attributeName_2678 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-concat.galgas4", 51)) ;
      var_propertyList_2603.plusPlusAssignOperation (var_attributeName_2678  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 52)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 56)) ;
    GGS_semanticExpressionAST var_expression_2834 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_2834, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_minusAssign (SOURCE_FILE ("instruction-concat.galgas4", 63)), var_expression_2834, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 67)) ;
    GGS_semanticExpressionAST var_expression_3136 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3136, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_plusAssign (SOURCE_FILE ("instruction-concat.galgas4", 74)), var_expression_3136, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 78)) ;
    GGS_semanticExpressionAST var_expression_3438 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3438, inCompiler) ;
    outArgument_outInstruction = GGS_plusPlusEqualElementInstructionAST::init_21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, var_expression_3438, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 88)) ;
    GGS_semanticExpressionAST var_expression_3720 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3720, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_mulAssign (SOURCE_FILE ("instruction-concat.galgas4", 95)), var_expression_3720, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 99)) ;
    GGS_semanticExpressionAST var_expression_4020 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4020, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_andAssign (SOURCE_FILE ("instruction-concat.galgas4", 106)), var_expression_4020, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 110)) ;
    GGS_semanticExpressionAST var_expression_4320 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4320, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_orAssign (SOURCE_FILE ("instruction-concat.galgas4", 117)), var_expression_4320, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5E__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 121)) ;
    GGS_semanticExpressionAST var_expression_4619 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4619, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_xorAssign (SOURCE_FILE ("instruction-concat.galgas4", 128)), var_expression_4619, inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 132)) ;
    GGS_semanticExpressionAST var_expression_4919 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4919, inCompiler) ;
    outArgument_outInstruction = GGS_opAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2541, constinArgument_inHasSelfPrefix, var_receiverName_2519, var_propertyList_2603, GGS_opAssignmentOperator::class_func_divAssign (SOURCE_FILE ("instruction-concat.galgas4", 139)), var_expression_4919, inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    GGS__5B_actualParameterAST_5D_ var_actualParameterList_5235 ;
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_5235, inCompiler) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = constinArgument_inHasSelfPrefix.boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, var_propertyList_2603.getter_count (SOURCE_FILE ("instruction-concat.galgas4", 145)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            outArgument_outInstruction = GGS_methodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2541, GGS_selfInExpressionAST::init_21_ (var_instructionLocation_2541, inCompiler COMMA_HERE), var_receiverName_2519, var_actualParameterList_5235, inCompiler COMMA_HERE) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GGS_LocatedString var_methodName_5595 ;
          {
          var_propertyList_2603.setter_removeLast (var_methodName_5595, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 153)) ;
          }
          GGS_semanticExpressionAST var_receiverExpression_5644 = GGS_selfInExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 154)), inCompiler COMMA_HERE) ;
          var_receiverExpression_5644 = GGS_structPropertyAccessExpressionAST::init_21__21__21_ (var_receiverName_2519.readProperty_location (), var_receiverExpression_5644, var_receiverName_2519, inCompiler COMMA_HERE) ;
          UpEnumerator__5B_LocatedString_5D_ enumerator_5850 (var_propertyList_2603) ;
          while (enumerator_5850.hasCurrentObject ()) {
            var_receiverExpression_5644 = GGS_structPropertyAccessExpressionAST::init_21__21__21_ (enumerator_5850.current (HERE).readProperty_location (), var_receiverExpression_5644, enumerator_5850.current (HERE), inCompiler COMMA_HERE) ;
            enumerator_5850.gotoNextObject () ;
          }
          outArgument_outInstruction = GGS_methodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2541, var_receiverExpression_5644, var_methodName_5595, var_actualParameterList_5235, inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, var_propertyList_2603.getter_count (SOURCE_FILE ("instruction-concat.galgas4", 166)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outInstruction = GGS_procCallInstructionAST::init_21__21__21_ (var_receiverName_2519.readProperty_location (), var_receiverName_2519, var_actualParameterList_5235, inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        GGS_LocatedString var_methodName_6432 ;
        {
        var_propertyList_2603.setter_removeLast (var_methodName_6432, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 173)) ;
        }
        GGS_semanticExpressionAST var_receiverExpression_6479 = GGS_varInExpressionAST::init_21_ (var_receiverName_2519, inCompiler COMMA_HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_6556 (var_propertyList_2603) ;
        while (enumerator_6556.hasCurrentObject ()) {
          var_receiverExpression_6479 = GGS_structPropertyAccessExpressionAST::init_21__21__21_ (enumerator_6556.current (HERE).readProperty_location (), var_receiverExpression_6479, enumerator_6556.current (HERE), inCompiler COMMA_HERE) ;
          enumerator_6556.gotoNextObject () ;
        }
        outArgument_outInstruction = GGS_methodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2541, var_receiverExpression_6479, var_methodName_6432, var_actualParameterList_5235, inCompiler COMMA_HERE) ;
      }
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_i12_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-concat.galgas4", 45)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_5 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 50)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-concat.galgas4", 51)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 56)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 67)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 78)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 88)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 99)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 110)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5E__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 121)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 132)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 9: {
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i13_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("instruction-warning.galgas4", 38)) ;
  GGS_Location var_instructionLocation_2036 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-warning.galgas4", 39)) ;
  GGS_semanticExpressionAST var_mReceiverExpression_2137 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mReceiverExpression_2137, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-warning.galgas4", 41)) ;
  GGS_semanticExpressionAST var_mWarningExpression_2230 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mWarningExpression_2230, inCompiler) ;
  GGS__5B_fixitElementAST_5D_ var_fixitListAST_2311 ;
  nt_issue_5F_fixit_ (ioArgument_ioDeclarations, var_fixitListAST_2311, inCompiler) ;
  outArgument_outInstruction = GGS_warningInstructionAST::init_21__21__21__21_ (var_instructionLocation_2036, var_mReceiverExpression_2137, var_mWarningExpression_2230, var_fixitListAST_2311, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i13_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("instruction-warning.galgas4", 38)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-warning.galgas4", 41)) ;
  nt_expression_indexing (inCompiler) ;
  nt_issue_5F_fixit_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i14_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_grammar COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 112)) ;
  GGS_Location var_instructionLocation_5624 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 113)) ;
  GGS_LocatedString var_grammarComponentName_5699 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_grammarComponentReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 114)) ;
  GGS_LocatedString var_labelName_5781 ;
  switch (select_galgas_34_Syntax_7 (inCompiler)) {
  case 1: {
    var_labelName_5781 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 117)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 119)) ;
    var_labelName_5781 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 120)) ;
  } break ;
  default:
    break ;
  }
  GGS__5B_actualParameterAST_5D_ var_actualParameterList_5980 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_5980, inCompiler) ;
  nt_grammar_5F_instruction_5F_core_ (ioArgument_ioDeclarations, var_instructionLocation_5624, var_actualParameterList_5980, var_grammarComponentName_5699, var_labelName_5781, outArgument_outInstruction, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i14_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_grammar COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 112)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_grammarComponentReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 114)) ;
  switch (select_galgas_34_Syntax_7 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 119)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 120)) ;
  } break ;
  default:
    break ;
  }
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
  nt_grammar_5F_instruction_5F_core_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i15_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          const GGS_Location constinArgument_inInstructionLocation,
                                                                                          const GGS__5B_actualParameterAST_5D_ constinArgument_actualParameterList,
                                                                                          const GGS_LocatedString constinArgument_inGrammarComponentName,
                                                                                          const GGS_LocatedString constinArgument_inLabelName,
                                                                                          GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 134)) ;
  GGS_semanticExpressionAST var_sourceExpression_6775 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_6775, inCompiler) ;
  GGS_Location var_endOfSourceExpression_6801 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 136)) ;
  GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationResult_6961 ;
  switch (select_galgas_34_Syntax_8 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationResult_6961 = GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 142)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationResult_6961, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_grammarInFileInstructionAST::init_21__21__21__21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inGrammarComponentName, constinArgument_inLabelName, var_sourceExpression_6775, var_endOfSourceExpression_6801, constinArgument_actualParameterList, var_grammarInstructionSyntaxDirectedTranslationResult_6961, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i15_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 134)) ;
  nt_expression_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_8 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 142)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i16_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          const GGS_Location constinArgument_inInstructionLocation,
                                                                                          const GGS__5B_actualParameterAST_5D_ constinArgument_actualParameterList,
                                                                                          const GGS_LocatedString constinArgument_inGrammarComponentName,
                                                                                          const GGS_LocatedString constinArgument_inLabelName,
                                                                                          GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_on COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 164)) ;
  GGS_semanticExpressionAST var_sourceExpression_8182 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_8182, inCompiler) ;
  GGS_Location var_endOfSourceExpression_8218 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 166)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 167)) ;
  GGS_semanticExpressionAST var_nameExpression_8320 ;
  nt_expression_ (ioArgument_ioDeclarations, var_nameExpression_8320, inCompiler) ;
  GGS_Location var_endOfNameExpression_8354 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 169)) ;
  GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationResult_8503 ;
  switch (select_galgas_34_Syntax_9 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationResult_8503 = GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 175)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationResult_8503, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_grammarInStringInstructionAST::init_21__21__21__21__21__21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inGrammarComponentName, constinArgument_inLabelName, var_sourceExpression_8182, var_endOfSourceExpression_8218, var_nameExpression_8320, var_endOfNameExpression_8354, constinArgument_actualParameterList, var_grammarInstructionSyntaxDirectedTranslationResult_8503, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i16_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_on COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 164)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 167)) ;
  nt_expression_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_9 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 175)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_if_5F_instruction_5F_core_i17_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                     GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                     Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_1586 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 28)) ;
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_testExpression_1680 ;
  nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_testExpression_1680, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("instruction-if.galgas4", 30)) ;
  GGS__5B_semanticInstructionAST_5D_ var_then_5F_instructionList_1763 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_then_5F_instructionList_1763, inCompiler) ;
  GGS_Location var_endOf_5F_then_5F_branchLocation_1793 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 32)) ;
  GGS__5B_semanticInstructionAST_5D_ var_else_5F_instructionList_1870 ;
  switch (select_galgas_34_Syntax_10 (inCompiler)) {
  case 1: {
    var_else_5F_instructionList_1870 = GGS__5B_semanticInstructionAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("instruction-if.galgas4", 37)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_else_5F_instructionList_1870, inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_elsif COMMA_SOURCE_FILE ("instruction-if.galgas4", 40)) ;
    GGS_semanticInstructionAST var_instruction_2104 ;
    nt_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, var_instruction_2104, inCompiler) ;
    GGS__5B_semanticInstructionAST_5D_ temp_0 = GGS__5B_semanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-if.galgas4", 42)) ;
    temp_0.plusPlusAssignOperation (var_instruction_2104  COMMA_SOURCE_FILE ("instruction-if.galgas4", 42)) ;
    var_else_5F_instructionList_1870 = temp_0 ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_ifInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_1586, var_testExpression_1680, var_then_5F_instructionList_1763, var_endOf_5F_then_5F_branchLocation_1793, var_else_5F_instructionList_1870, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 50)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_if_5F_instruction_5F_core_i17_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_comma_5F_separated_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("instruction-if.galgas4", 30)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_10 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("instruction-if.galgas4", 37)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_elsif COMMA_SOURCE_FILE ("instruction-if.galgas4", 40)) ;
    nt_if_5F_instruction_5F_core_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i18_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("instruction-if.galgas4", 58)) ;
  nt_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, outArgument_outInstruction, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-if.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i18_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("instruction-if.galgas4", 58)) ;
  nt_if_5F_instruction_5F_core_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-if.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i19_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_loop COMMA_SOURCE_FILE ("instruction-loop.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1599 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 29)) ;
  GGS__5B_semanticInstructionAST_5D_ var_firstInstructions_1718 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_firstInstructions_1718, inCompiler) ;
  GGS_Location var_endOfFirstInstructions_1753 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 32)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-loop.galgas4", 33)) ;
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_loopExpression_1862 ;
  nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_loopExpression_1862, inCompiler) ;
  GGS_Location var_endOfLoopExpression_1886 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("instruction-loop.galgas4", 36)) ;
  GGS__5B_semanticInstructionAST_5D_ var_secondInstructions_2014 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_secondInstructions_2014, inCompiler) ;
  GGS_Location var_endOfSecondInstructions_2042 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-loop.galgas4", 39)) ;
  GGS_Location var_endOfLoopInstruction_2101 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 40)) ;
  outArgument_outInstruction = GGS_loopInstructionWithoutVariantAST::init_21__21__21__21__21__21__21__21_ (var_instructionLocation_1599, var_firstInstructions_1718, var_endOfFirstInstructions_1753, var_loopExpression_1862, var_endOfLoopExpression_1886, var_secondInstructions_2014, var_endOfSecondInstructions_2042, var_endOfLoopInstruction_2101, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i19_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_loop COMMA_SOURCE_FILE ("instruction-loop.galgas4", 28)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-loop.galgas4", 33)) ;
  nt_comma_5F_separated_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("instruction-loop.galgas4", 36)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-loop.galgas4", 39)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_element_i20_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ & ioArgument_ioElementList,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_typeName_1629 ;
  switch (select_galgas_34_Syntax_11 (inCompiler)) {
  case 1: {
    var_typeName_1629 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-for.galgas4", 30)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1629, inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_12 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 35)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_forInstructionEnumeratedObjectElementAST::init_21__21__21_ (var_typeName_1629, GGS_Bool (true), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 36)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 36)) ;
  } break ;
  case 2: {
    GGS_LocatedString var_constantName_1865 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 38)) ;
    GGS_Bool var_isUnused_1889 = var_constantName_1865.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("instruction-for.galgas4", 39)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_forInstructionEnumeratedObjectElementAST::init_21__21__21_ (var_typeName_1629, var_isUnused_1889, var_constantName_1865, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 40)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_element_i20_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_11 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_12 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 35)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 38)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i21_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                      GGS_abstractEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 48)) ;
  GGS__5B_forInstructionEnumeratedObjectElementAST_5D_ var_elementList_2312 = GGS__5B_forInstructionEnumeratedObjectElementAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_for_5F_instruction_5F_element_ (ioArgument_ioDeclarations, var_elementList_2312, inCompiler) ;
    if (select_galgas_34_Syntax_13 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 53)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_Location var_location_2486 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 55)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-for.galgas4", 57)) ;
  GGS_semanticExpressionAST var_enumeratedExpression_2593 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_2593, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_enumeratedCollectionCstListInExpAST::init_21__21__21_ (var_elementList_2312, var_enumeratedExpression_2593, var_location_2486, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i21_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 48)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_for_5F_instruction_5F_element_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_13 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 53)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-for.galgas4", 57)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i22_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                      GGS_abstractEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  GGS_LocatedString var_typeName_3063 ;
  switch (select_galgas_34_Syntax_14 (inCompiler)) {
  case 1: {
    var_typeName_3063 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-for.galgas4", 72)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3063, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_enumerationVariable_3203 ;
  switch (select_galgas_34_Syntax_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 78)) ;
    var_enumerationVariable_3203 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 79)) ;
  } break ;
  case 2: {
    var_enumerationVariable_3203 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 81)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-for.galgas4", 83)) ;
  GGS_semanticExpressionAST var_enumeratedExpression_3410 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_3410, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_enumeratedCollectionVarInExpAST::init_21__21__21__21_ (var_typeName_3063, var_enumerationVariable_3203, var_enumeratedExpression_3410, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 89)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i22_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_14 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 78)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 81)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-for.galgas4", 83)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i23_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("instruction-for.galgas4", 97)) ;
  GGS_Location var_instructionLocation_3861 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 98)) ;
  GGS__5B_forInstructionEnumeratedObjectAST_5D_ var_enumeratedObjectList_3906 = GGS__5B_forInstructionEnumeratedObjectAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_Bool var_ascending_3996 ;
    switch (select_galgas_34_Syntax_17 (inCompiler)) {
    case 1: {
      var_ascending_3996 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 105)) ;
      var_ascending_3996 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_abstractEnumeratedCollectionAST var_enumeratedObject_4200 ;
    nt_for_5F_instruction_5F_enumerated_5F_object_ (ioArgument_ioDeclarations, var_enumeratedObject_4200, inCompiler) ;
    var_enumeratedObjectList_3906.plusPlusAssignOperation (GGS_forInstructionEnumeratedObjectAST::init_21__21_ (var_ascending_3996, var_enumeratedObject_4200, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 109)) ;
    if (select_galgas_34_Syntax_16 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 111)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_semanticExpressionAST var_whileExpression_4339 ;
  switch (select_galgas_34_Syntax_18 (inCompiler)) {
  case 1: {
    var_whileExpression_4339 = GGS_trueExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 115)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-for.galgas4", 117)) ;
    nt_expression_ (ioArgument_ioDeclarations, var_whileExpression_4339, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_while_5F_expression_4520 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 120)) ;
  GGS__5B_semanticInstructionAST_5D_ var_beforeInstructionList_4594 ;
  switch (select_galgas_34_Syntax_19 (inCompiler)) {
  case 1: {
    GGS__5B_semanticInstructionAST_5D_ temp_1 = GGS__5B_semanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-for.galgas4", 123)) ;
    var_beforeInstructionList_4594 = temp_1 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("instruction-for.galgas4", 125)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_beforeInstructionList_4594, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_before_5F_branch_4776 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 128)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("instruction-for.galgas4", 129)) ;
  GGS_LocatedString var_indexVariableName_4845 ;
  switch (select_galgas_34_Syntax_20 (inCompiler)) {
  case 1: {
    var_indexVariableName_4845 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 132)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 134)) ;
    var_indexVariableName_4845 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 135)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 136)) ;
  } break ;
  default:
    break ;
  }
  GGS__5B_semanticInstructionAST_5D_ var_doInstructionList_5067 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_doInstructionList_5067, inCompiler) ;
  GGS_Location var_endof_5F_do_5F_branch_5094 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 139)) ;
  GGS__5B_semanticInstructionAST_5D_ var_betweenInstructionList_5161 ;
  switch (select_galgas_34_Syntax_21 (inCompiler)) {
  case 1: {
    GGS__5B_semanticInstructionAST_5D_ temp_2 = GGS__5B_semanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-for.galgas4", 142)) ;
    var_betweenInstructionList_5161 = temp_2 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("instruction-for.galgas4", 144)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_betweenInstructionList_5161, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_between_5F_branch_5347 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 147)) ;
  GGS__5B_semanticInstructionAST_5D_ var_afterInstructionList_5419 ;
  switch (select_galgas_34_Syntax_22 (inCompiler)) {
  case 1: {
    GGS__5B_semanticInstructionAST_5D_ temp_3 = GGS__5B_semanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-for.galgas4", 150)) ;
    var_afterInstructionList_5419 = temp_3 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_after COMMA_SOURCE_FILE ("instruction-for.galgas4", 152)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_afterInstructionList_5419, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_after_5F_branch_5597 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 155)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-for.galgas4", 156)) ;
  GGS_Location var_endof_5F_foreach_5F_instruction_5651 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 157)) ;
  outArgument_outInstruction = GGS_forInstructionAST::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (var_instructionLocation_3861, var_enumeratedObjectList_3906, var_indexVariableName_4845, var_whileExpression_4339, var_endof_5F_while_5F_expression_4520, var_beforeInstructionList_4594, var_endof_5F_before_5F_branch_4776, var_betweenInstructionList_5161, var_endof_5F_between_5F_branch_5347, var_doInstructionList_5067, var_endof_5F_do_5F_branch_5094, var_afterInstructionList_5419, var_endof_5F_after_5F_branch_5597, var_endof_5F_foreach_5F_instruction_5651, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i23_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("instruction-for.galgas4", 97)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_17 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 105)) ;
    } break ;
    default:
      break ;
    }
    nt_for_5F_instruction_5F_enumerated_5F_object_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_16 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 111)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_18 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-for.galgas4", 117)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_19 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("instruction-for.galgas4", 125)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("instruction-for.galgas4", 129)) ;
  switch (select_galgas_34_Syntax_20 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 134)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 135)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 136)) ;
  } break ;
  default:
    break ;
  }
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_21 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("instruction-for.galgas4", 144)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_22 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_after COMMA_SOURCE_FILE ("instruction-for.galgas4", 152)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-for.galgas4", 156)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i24_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("instruction-switch.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1601 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 29)) ;
  GGS_semanticExpressionAST var_switchExpression_1679 ;
  nt_expression_ (ioArgument_ioDeclarations, var_switchExpression_1679, inCompiler) ;
  GGS_Location var_endOfSwitchExpression_1705 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 31)) ;
  GGS__5B_switchBranchAST_5D_ var_switchBranches_1771 = GGS__5B_switchBranchAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("instruction-switch.galgas4", 34)) ;
    GGS__5B_LocatedString_5D_ var_constantNameList_1894 ;
    GGS__5B_switchExtractedValuesAST_5D_ var_associatedValuesExtraction_1953 ;
    nt_switch_5F_case_ (ioArgument_ioDeclarations, var_constantNameList_1894, var_associatedValuesExtraction_1953, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 39)) ;
    GGS__5B_semanticInstructionAST_5D_ var_instructions_2049 ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_instructions_2049, inCompiler) ;
    var_switchBranches_1771.plusPlusAssignOperation (GGS_switchBranchAST::init_21__21__21__21_ (var_constantNameList_1894, var_associatedValuesExtraction_1953, var_instructions_2049, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 41)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 41)) ;
    if (select_galgas_34_Syntax_23 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-switch.galgas4", 44)) ;
  GGS_Location var_endOfSwitchInstruction_2202 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 45)) ;
  outArgument_outInstruction = GGS_switchInstructionAST::init_21__21__21__21__21_ (var_instructionLocation_1601, var_switchExpression_1679, var_endOfSwitchExpression_1705, var_switchBranches_1771, var_endOfSwitchInstruction_2202, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i24_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("instruction-switch.galgas4", 28)) ;
  nt_expression_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("instruction-switch.galgas4", 34)) ;
    nt_switch_5F_case_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 39)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_23 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-switch.galgas4", 44)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_switch_5F_case_i25_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                          GGS__5B_LocatedString_5D_ & outArgument_outConstantNameList,
                                                                          GGS__5B_switchExtractedValuesAST_5D_ & outArgument_outAssociatedValuesExtraction,
                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outConstantNameList.drop () ; // Release 'out' argument
  outArgument_outAssociatedValuesExtraction.drop () ; // Release 'out' argument
  outArgument_outConstantNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_constantName_2819 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-switch.galgas4", 62)) ;
    {
    outArgument_outConstantNameList.setter_append (var_constantName_2819, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 63)) ;
    }
    if (select_galgas_34_Syntax_24 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 65)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  nt_switch_5F_extracted_5F_values_ (ioArgument_ioDeclarations, outArgument_outAssociatedValuesExtraction, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_switch_5F_case_i25_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-switch.galgas4", 62)) ;
    if (select_galgas_34_Syntax_24 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 65)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  nt_switch_5F_extracted_5F_values_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_switch_5F_extracted_5F_values_i26_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS__5B_switchExtractedValuesAST_5D_ & outArgument_outAssociatedValuesExtraction,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outAssociatedValuesExtraction.drop () ; // Release 'out' argument
  outArgument_outAssociatedValuesExtraction = GGS__5B_switchExtractedValuesAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_25 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 77)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_27 (inCompiler)) {
      case 1: {
        GGS_LocatedBigInt var_n_3394 = inCompiler->synthetizedAttribute_bigintValue () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("instruction-switch.galgas4", 80)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 81)) ;
        UpEnumerator_Range enumerator_3438 (GGS_Range (GGS_U_33__32_ (uint32_t (0U)), var_n_3394.readProperty_bigint ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 82)).subtract_operation (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 82)))) ;
        while (enumerator_3438.hasCurrentObject ()) {
          outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_switchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 83)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 83)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 83)) ;
          enumerator_3438.gotoNextObject () ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 86)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_switchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 87)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 87)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 87)) ;
      } break ;
      case 3: {
        GGS_LocatedString var_typeName_3673 ;
        switch (select_galgas_34_Syntax_28 (inCompiler)) {
        case 1: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3673, inCompiler) ;
        } break ;
        case 2: {
          var_typeName_3673 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 93)) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_constantName_3861 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-switch.galgas4", 95)) ;
        GGS_Bool var_constantMarkedAsUnused_3889 = var_constantName_3861.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("instruction-switch.galgas4", 96)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_switchExtractedValuesAST::init_21__21__21_ (var_typeName_3673, var_constantName_3861, var_constantMarkedAsUnused_3889, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 97)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_26 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 100)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 102)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_switch_5F_extracted_5F_values_i26_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_25 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 77)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_27 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("instruction-switch.galgas4", 80)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 81)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 86)) ;
      } break ;
      case 3: {
        switch (select_galgas_34_Syntax_28 (inCompiler)) {
        case 1: {
          nt_type_5F_definition_indexing (inCompiler) ;
        } break ;
        case 2: {
        } break ;
        default:
          break ;
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-switch.galgas4", 95)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_26 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 100)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 102)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i27_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_2374 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 47)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 48)) ;
  GGS_Bool var_prefixedBySelf_2434 ;
  switch (select_galgas_34_Syntax_29 (inCompiler)) {
  case 1: {
    var_prefixedBySelf_2434 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 53)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 54)) ;
    var_prefixedBySelf_2434 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_mReceiverName_2578 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 57)) ;
  switch (select_galgas_34_Syntax_30 (inCompiler)) {
  case 1: {
    GGS__5B_actualParameterAST_5D_ var_actualParameterList_2697 ;
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_2697, inCompiler) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_prefixedBySelf_2434.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outInstruction = GGS_selfSetterCallInstructionAST::init_21__21__21_ (var_instructionLocation_2374, var_mReceiverName_2578, var_actualParameterList_2697, inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (var_instructionLocation_2374, GGS_String ("invalid mutating proc call"), fixItArray1  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 67)) ;
      outArgument_outInstruction.drop () ; // Release error dropped variable
    }
  } break ;
  case 2: {
    GGS__5B_LocatedString_5D_ var_receiverStructProperties_3024 = GGS__5B_LocatedString_5D_::init (HERE) ;
    bool repeatFlag_2 = true ;
    while (repeatFlag_2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 72)) ;
      GGS_LocatedString var_structProperty_3123 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 73)) ;
      var_receiverStructProperties_3024.plusPlusAssignOperation (var_structProperty_3123  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 74)) ;
      if (select_galgas_34_Syntax_31 (inCompiler) == 2) {
      }else{
        repeatFlag_2 = false ;
      }
    }
    GGS_LocatedString var_setterName_3263 ;
    {
    var_receiverStructProperties_3024.setter_removeLast (var_setterName_3263, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 77)) ;
    }
    GGS__5B_actualParameterAST_5D_ var_actualParameterList_3368 ;
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_3368, inCompiler) ;
    outArgument_outInstruction = GGS_setterCallInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2374, var_prefixedBySelf_2434, var_mReceiverName_2578, var_receiverStructProperties_3024, var_setterName_3263, var_actualParameterList_3368, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i27_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 48)) ;
  switch (select_galgas_34_Syntax_29 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 53)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 54)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 57)) ;
  switch (select_galgas_34_Syntax_30 (inCompiler)) {
  case 1: {
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 72)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 73)) ;
      if (select_galgas_34_Syntax_31 (inCompiler) == 2) {
      }else{
        repeatFlag_0 = false ;
      }
    }
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i28_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 51)) ;
  GGS_LocatedString var_typeName_2567 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2567, inCompiler) ;
  GGS_LocatedString var_constantName_2600 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 53)) ;
  switch (select_galgas_34_Syntax_32 (inCompiler)) {
  case 1: {
    outArgument_outInstruction = GGS_undefinedLocalConstantDeclarationAST::init_21__21__21_ (var_typeName_2567.readProperty_location (), var_typeName_2567, var_constantName_2600, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 61)) ;
    GGS_semanticExpressionAST var_sourceExpression_2844 ;
    nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2844, inCompiler) ;
    outArgument_outInstruction = GGS_localVariableOrConstantDeclarationWithAssignmentAST::init_21__21__21__21__21_ (var_typeName_2567.readProperty_location (), GGS_Bool (true), var_typeName_2567, var_constantName_2600, var_sourceExpression_2844, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i28_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 51)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 53)) ;
  switch (select_galgas_34_Syntax_32 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 61)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i29_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 77)) ;
  GGS_LocatedString var_variableName_3362 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 78)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 79)) ;
  GGS_semanticExpressionAST var_sourceExpression_3448 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_3448, inCompiler) ;
  outArgument_outInstruction = GGS_localConstantDeclarationWithAssignmentAST::init_21__21__21_ (var_variableName_3362.readProperty_location (), var_variableName_3362, var_sourceExpression_3448, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i29_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 77)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 78)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 79)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i30_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("instruction-drop.galgas4", 36)) ;
  GGS_Location var_instructionLocation_1915 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-drop.galgas4", 37)) ;
  GGS__5B_LocatedString_5D_ var_dropList_1977 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_variableName_2028 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-drop.galgas4", 40)) ;
    var_dropList_1977.plusPlusAssignOperation (var_variableName_2028  COMMA_SOURCE_FILE ("instruction-drop.galgas4", 41)) ;
    if (select_galgas_34_Syntax_33 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-drop.galgas4", 43)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  outArgument_outInstruction = GGS_dropInstructionAST::init_21__21_ (var_instructionLocation_1915, var_dropList_1977, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i30_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("instruction-drop.galgas4", 36)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-drop.galgas4", 40)) ;
    if (select_galgas_34_Syntax_33 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-drop.galgas4", 43)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i31_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 42)) ;
  GGS_LocatedString var_variableName_2164 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 43)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 44)) ;
  GGS_semanticExpressionAST var_sourceExpression_2250 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2250, inCompiler) ;
  outArgument_outInstruction = GGS_localVariableDeclarationWithAssignmentAST::init_21__21__21_ (var_variableName_2164.readProperty_location (), var_variableName_2164, var_sourceExpression_2250, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i31_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 42)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 43)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 44)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i32_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 57)) ;
  GGS_LocatedString var_typeName_2720 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2720, inCompiler) ;
  GGS_LocatedString var_variableName_2753 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 59)) ;
  switch (select_galgas_34_Syntax_34 (inCompiler)) {
  case 1: {
    outArgument_outInstruction = GGS_localVariableDeclarationNoAssignmentAST::init_21__21__21_ (var_typeName_2720.readProperty_location (), var_typeName_2720, var_variableName_2753, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 63)) ;
    GGS_semanticExpressionAST var_sourceExpression_2969 ;
    nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2969, inCompiler) ;
    outArgument_outInstruction = GGS_localVariableOrConstantDeclarationWithAssignmentAST::init_21__21__21__21__21_ (var_typeName_2720.readProperty_location (), GGS_Bool (false), var_typeName_2720, var_variableName_2753, var_sourceExpression_2969, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i32_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 57)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 59)) ;
  switch (select_galgas_34_Syntax_34 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 63)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i33_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 37)) ;
  GGS_Location var_instructionLocation_1989 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 38)) ;
  GGS_assignmentSupplementAST var_supplement_2059 ;
  switch (select_galgas_34_Syntax_35 (inCompiler)) {
  case 1: {
    var_supplement_2059 = GGS_assignmentSupplementAST::class_func_none (SOURCE_FILE ("instruction-self-assignment.galgas4", 41)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 43)) ;
    GGS__5B_actualOutputArgumentAST_5D_ var_subcriptsArguments_2232 ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_subcriptsArguments_2232, inCompiler) ;
    var_supplement_2059 = GGS_assignmentSupplementAST::class_func_subcript (var_subcriptsArguments_2232, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 48))  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 48)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 49)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 51)) ;
  GGS_semanticExpressionAST var_sourceExpression_2438 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2438, inCompiler) ;
  outArgument_outInstruction = GGS_selfAssignmentInstructionAST::init_21__21__21_ (var_instructionLocation_1989, var_supplement_2059, var_sourceExpression_2438, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i33_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 37)) ;
  switch (select_galgas_34_Syntax_35 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 43)) ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 49)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 51)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i34_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1507 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 30)) ;
  GGS__5B_actualOutputArgumentAST_5D_ var_actualParameterList_1605 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_actualParameterList_1605, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 32)) ;
  outArgument_outInstruction = GGS_superInitInstructionAST::init_21__21_ (var_instructionLocation_1507, var_actualParameterList_1605, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i34_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 30)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i35_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_2009 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 38)) ;
  GGS_LocatedString var_mTypeName_2079 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_typeReferenceInTypeMethod, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 40)) ;
  GGS_LocatedString var_mMethodName_2173 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 41)) ;
  GGS__5B_actualParameterAST_5D_ var_actualParameterList_2277 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_2277, inCompiler) ;
  outArgument_outInstruction = GGS_typeMethodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2009, var_mTypeName_2079, var_mMethodName_2173, var_actualParameterList_2277, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i35_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_typeReferenceInTypeMethod, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 41)) ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i36_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_mTargetVariableName_1606 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 29)) ;
  GGS_assignmentSupplementAST var_supplement_1660 ;
  switch (select_galgas_34_Syntax_36 (inCompiler)) {
  case 1: {
    var_supplement_1660 = GGS_assignmentSupplementAST::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 32)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 34)) ;
    GGS__5B_actualOutputArgumentAST_5D_ var_subcriptsArguments_1833 ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_subcriptsArguments_1833, inCompiler) ;
    var_supplement_1660 = GGS_assignmentSupplementAST::class_func_subcript (var_subcriptsArguments_1833, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 39))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 39)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 40)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 42)) ;
    GGS_LocatedString var_propertyName_2001 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 43)) ;
    var_supplement_1660 = GGS_assignmentSupplementAST::class_func_property (var_propertyName_2001  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 44)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 46)) ;
  GGS_semanticExpressionAST var_mSourceExpression_2146 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mSourceExpression_2146, inCompiler) ;
  outArgument_outInstruction = GGS_assignmentInstructionAST::init_21__21__21__21_ (var_mTargetVariableName_1606.readProperty_location (), var_mTargetVariableName_1606, var_supplement_1660, var_mSourceExpression_2146, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i36_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 29)) ;
  switch (select_galgas_34_Syntax_36 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 34)) ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 40)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 42)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 43)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 46)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i37_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_semanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 61)) ;
  GGS_LocatedString var_mTargetVariableName_2620 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 62)) ;
  GGS_assignmentSupplementAST var_supplement_2674 ;
  switch (select_galgas_34_Syntax_37 (inCompiler)) {
  case 1: {
    var_supplement_2674 = GGS_assignmentSupplementAST::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 65)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 67)) ;
    GGS__5B_actualOutputArgumentAST_5D_ var_subcriptsArguments_2847 ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_subcriptsArguments_2847, inCompiler) ;
    var_supplement_2674 = GGS_assignmentSupplementAST::class_func_subcript (var_subcriptsArguments_2847, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 72))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 72)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 73)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 75)) ;
    GGS_LocatedString var_propertyName_3015 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 76)) ;
    var_supplement_2674 = GGS_assignmentSupplementAST::class_func_property (var_propertyName_3015  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 77)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 79)) ;
  GGS_semanticExpressionAST var_mSourceExpression_3160 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mSourceExpression_3160, inCompiler) ;
  outArgument_outInstruction = GGS_selfPropertyAssignmentInstructionAST::init_21__21__21__21_ (var_mTargetVariableName_2620.readProperty_location (), var_mTargetVariableName_2620, var_supplement_2674, var_mSourceExpression_3160, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i37_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 61)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 62)) ;
  switch (select_galgas_34_Syntax_37 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 67)) ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 73)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 75)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 76)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 79)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i38_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("lexique-component.galgas4", 29)) ;
  GGS_LocatedString var_lexiqueComponentName_1628 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 32)) ;
  GGS__5B_lexicalAttributeAST_5D_ var_lexicalAttributeList_1716 = GGS__5B_lexicalAttributeAST_5D_::init (HERE) ;
  GGS__5B_terminalDeclarationAST_5D_ var_terminalDeclarationList_1777 = GGS__5B_terminalDeclarationAST_5D_::init (HERE) ;
  GGS__5B_lexicalMessageDeclarationAST_5D_ var_lexicalMessageDeclarationList_1847 = GGS__5B_lexicalMessageDeclarationAST_5D_::init (HERE) ;
  GGS__5B_lexicalListDeclarationAST_5D_ var_lexicalListDeclarationList_1920 = GGS__5B_lexicalListDeclarationAST_5D_::init (HERE) ;
  GGS__5B_abstractLexicalRuleAST_5D_ var_lexicalRuleList_1987 = GGS__5B_abstractLexicalRuleAST_5D_::init (HERE) ;
  GGS__5B_indexingAST_5D_ var_indexingListAST_2032 = GGS__5B_indexingAST_5D_::init (HERE) ;
  GGS__5B_lexicalRoutineAST_5D_ temp_0 = GGS__5B_lexicalRoutineAST_5D_::init (SOURCE_FILE ("lexique-component.galgas4", 40)) ;
  GGS__5B_lexicalRoutineAST_5D_ var_lexicalRoutineAST_2083 = temp_0 ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_38 (inCompiler)) {
    case 2: {
      nt_lexical_5F_property_5F_declaration_ (var_lexicalAttributeList_1716, inCompiler) ;
    } break ;
    case 3: {
      nt_terminal_5F_declaration_ (var_terminalDeclarationList_1777, inCompiler) ;
    } break ;
    case 4: {
      nt_lexical_5F_list_5F_declaration_ (var_lexicalListDeclarationList_1920, inCompiler) ;
    } break ;
    case 5: {
      nt_lexical_5F_explicit_5F_rule_ (var_lexicalRuleList_1987, inCompiler) ;
    } break ;
    case 6: {
      nt_lexical_5F_implicit_5F_rule_ (var_lexicalRuleList_1987, inCompiler) ;
    } break ;
    case 7: {
      nt_lexical_5F_message_5F_declaration_ (var_lexicalMessageDeclarationList_1847, inCompiler) ;
    } break ;
    case 8: {
      nt_lexical_5F_indexing_5F_declaration_ (var_indexingListAST_2032, inCompiler) ;
    } break ;
    case 9: {
      nt_lexical_5F_routine_ (var_lexicalRoutineAST_2083, inCompiler) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 59)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_lexiqueComponentAST::init_21_isPredefined_21__21__21__21__21__21__21__21_ (GGS_Bool (false), var_lexiqueComponentName_1628, var_lexicalAttributeList_1716, var_terminalDeclarationList_1777, var_lexicalMessageDeclarationList_1847, var_lexicalListDeclarationList_1920, var_lexicalRuleList_1987, var_lexicalRoutineAST_2083, var_indexingListAST_2032, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i38_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("lexique-component.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 32)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_38 (inCompiler)) {
    case 2: {
      nt_lexical_5F_property_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_terminal_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 4: {
      nt_lexical_5F_list_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 5: {
      nt_lexical_5F_explicit_5F_rule_indexing (inCompiler) ;
    } break ;
    case 6: {
      nt_lexical_5F_implicit_5F_rule_indexing (inCompiler) ;
    } break ;
    case 7: {
      nt_lexical_5F_message_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 8: {
      nt_lexical_5F_indexing_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 9: {
      nt_lexical_5F_routine_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 59)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_indexing_5F_declaration_i39_ (GGS__5B_indexingAST_5D_ & ioArgument_ioIndexingListAST,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("lexique-component.galgas4", 76)) ;
  GGS_LocatedString var_indexName_3257 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 77)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 78)) ;
  GGS_LocatedString var_indexComment_3352 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 79)) ;
  ioArgument_ioIndexingListAST.plusPlusAssignOperation (GGS_indexingAST::init_21__21_ (var_indexName_3257, var_indexComment_3352, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 80)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_indexing_5F_declaration_i39_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("lexique-component.galgas4", 76)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 77)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 78)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_message_5F_declaration_i40_ (GGS__5B_lexicalMessageDeclarationAST_5D_ & ioArgument_ioLexicalMessageDeclarationList,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 86)) ;
  GGS_LocatedString var_messageName_3691 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 87)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 88)) ;
  GGS_LocatedString var_messageValue_3754 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 89)) ;
  ioArgument_ioLexicalMessageDeclarationList.plusPlusAssignOperation (GGS_lexicalMessageDeclarationAST::init_21__21_ (var_messageName_3691, var_messageValue_3754, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 90)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_message_5F_declaration_i40_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 86)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 87)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 88)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 89)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_implicit_5F_rule_i41_ (GGS__5B_abstractLexicalRuleAST_5D_ & ioArgument_ioLexicalImplicitRuleList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 96)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 97)) ;
  GGS_LocatedString var_listName_4093 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 98)) ;
  ioArgument_ioLexicalImplicitRuleList.plusPlusAssignOperation (GGS_lexicalImplicitRuleAST::init_21_ (var_listName_4093, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 99)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_implicit_5F_rule_i41_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 96)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 97)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 98)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_routine_i42_ (GGS__5B_lexicalRoutineAST_5D_ & ioArgument_ioLexicalRoutineListAST,
                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("lexique-component.galgas4", 105)) ;
  GGS_LocatedString var_routineName_4404 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 106)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 107)) ;
  GGS__5B_lexicalInstructionAST_5D_ var_instructionList_4458 = GGS__5B_lexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_39 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_instructionList_4458, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 113)) ;
  ioArgument_ioLexicalRoutineListAST.plusPlusAssignOperation (GGS_lexicalRoutineAST::init_21__21_ (var_routineName_4404, var_instructionList_4458, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 114)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_routine_i42_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("lexique-component.galgas4", 105)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 106)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 107)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_39 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 113)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_explicit_5F_rule_i43_ (GGS__5B_abstractLexicalRuleAST_5D_ & ioArgument_ioLexicalExplicitRuleList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 120)) ;
  GGS_lexicalExpressionAST var_lexicalRuleExpression_4889 ;
  nt_lexical_5F_expression_ (var_lexicalRuleExpression_4889, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 122)) ;
  GGS__5B_lexicalInstructionAST_5D_ var_instructionList_4953 = GGS__5B_lexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_40 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_instructionList_4953, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 128)) ;
  ioArgument_ioLexicalExplicitRuleList.plusPlusAssignOperation (GGS_lexicalExplicitRuleAST::init_21__21_ (var_lexicalRuleExpression_4889, var_instructionList_4953, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 129)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_explicit_5F_rule_i43_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 120)) ;
  nt_lexical_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 122)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_40 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 128)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i44_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-component.galgas4", 135)) ;
  GGS_lexicalInstructionAST var_instruction_5415 ;
  nt_lexical_5F_send_5F_instruction_ (var_instruction_5415, inCompiler) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (var_instruction_5415  COMMA_SOURCE_FILE ("lexique-component.galgas4", 137)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i44_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-component.galgas4", 135)) ;
  nt_lexical_5F_send_5F_instruction_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i45_ (GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_LocatedChar var_character_5710 = inCompiler->synthetizedAttribute_charValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 143)) ;
  outArgument_outEffectiveArgument = GGS_lexicalCharacterInputArgumentAST::init_21_ (var_character_5710, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i45_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 143)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i46_ (GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_LocatedBigInt var_unsignedValue_6041 = inCompiler->synthetizedAttribute_bigintValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("lexique-component.galgas4", 150)) ;
  outArgument_outEffectiveArgument = GGS_lexicalUnsignedInputArgumentAST::init_21_ (var_unsignedValue_6041, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i46_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("lexique-component.galgas4", 150)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i47_ (GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_Location var_currentLocation_6364 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 157)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 158)) ;
  outArgument_outEffectiveArgument = GGS_lexicalCurrentCharacterInputArgumentAST::init_21_ (var_currentLocation_6364, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i47_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 158)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i48_ (GGS_lexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_LocatedString var_idf_6738 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 165)) ;
  switch (select_galgas_34_Syntax_41 (inCompiler)) {
  case 1: {
    outArgument_outEffectiveArgument = GGS_lexicalAttributeInputArgumentAST::init_21_ (var_idf_6738, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 169)) ;
    GGS__5B_lexicalRoutineOrFunctionFormalInputArgumentAST_5D_ var_functionActualArgumentList_6900 = GGS__5B_lexicalRoutineOrFunctionFormalInputArgumentAST_5D_::init (HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_42 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 173)) ;
        GGS_lexicalRoutineOrFunctionFormalInputArgumentAST var_arg_7068 ;
        nt_lexical_5F_output_5F_effective_5F_argument_ (var_arg_7068, inCompiler) ;
        var_functionActualArgumentList_6900.plusPlusAssignOperation (var_arg_7068  COMMA_SOURCE_FILE ("lexique-component.galgas4", 175)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 177)) ;
    outArgument_outEffectiveArgument = GGS_lexicalFunctionInputArgumentAST::init_21__21_ (var_idf_6738, var_functionActualArgumentList_6900, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i48_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 165)) ;
  switch (select_galgas_34_Syntax_41 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 169)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_42 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 173)) ;
        nt_lexical_5F_output_5F_effective_5F_argument_indexing (inCompiler) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 177)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_expression_i49_ (GGS_lexicalExpressionAST & outArgument_outExpression,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_lexical_5F_term_ (outArgument_outExpression, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_expression_i49_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_lexical_5F_term_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_term_i50_ (GGS_lexicalExpressionAST & outArgument_outExpression,
                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_lexical_5F_factor_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_43 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 194)) ;
      GGS_lexicalExpressionAST var_rightExpression_7720 ;
      nt_lexical_5F_factor_ (var_rightExpression_7720, inCompiler) ;
      outArgument_outExpression = GGS_lexicalOrExpressionAST::init_21__21_ (outArgument_outExpression, var_rightExpression_7720, inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_term_i50_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_lexical_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_43 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 194)) ;
      nt_lexical_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i51_ (GGS_lexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_string_8023 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 203)) ;
  outArgument_outExpression = GGS_lexicalStringMatchAST::init_21_ (var_string_8023, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i51_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 203)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i52_ (GGS_lexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 210)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 211)) ;
  GGS__5B_LocatedString_5D_ temp_0 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("lexique-component.galgas4", 212)) ;
  GGS__5B_LocatedString_5D_ var_stringArray_8296 = temp_0 ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    GGS_LocatedString var_string_8353 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 214)) ;
    var_stringArray_8296.plusPlusAssignOperation (var_string_8353  COMMA_SOURCE_FILE ("lexique-component.galgas4", 215)) ;
    if (select_galgas_34_Syntax_44 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 217)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 219)) ;
  GGS_Bool var_advanceOnMatch_8440 ;
  switch (select_galgas_34_Syntax_45 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_noAdvanceOnMatch COMMA_SOURCE_FILE ("lexique-component.galgas4", 222)) ;
    var_advanceOnMatch_8440 = GGS_Bool (false) ;
  } break ;
  case 2: {
    var_advanceOnMatch_8440 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-component.galgas4", 227)) ;
  GGS_LocatedString var_errorMessage_8600 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 228)) ;
  outArgument_outExpression = GGS_lexicalStringNotMatchAST::init_21__21__21_ (var_stringArray_8296, var_advanceOnMatch_8440, var_errorMessage_8600, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i52_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 210)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 211)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 214)) ;
    if (select_galgas_34_Syntax_44 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 217)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 219)) ;
  switch (select_galgas_34_Syntax_45 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_noAdvanceOnMatch COMMA_SOURCE_FILE ("lexique-component.galgas4", 222)) ;
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-component.galgas4", 227)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 228)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i53_ (GGS_lexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedChar var_character_8896 = inCompiler->synthetizedAttribute_charValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 235)) ;
  switch (select_galgas_34_Syntax_46 (inCompiler)) {
  case 1: {
    outArgument_outExpression = GGS_lexicalCharacterMatchAST::init_21_ (var_character_8896, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 239)) ;
    GGS_LocatedChar var_upperBound_9018 = inCompiler->synthetizedAttribute_charValue () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 240)) ;
    outArgument_outExpression = GGS_lexicalCharacterIntervalMatchAST::init_21__21_ (var_character_8896, var_upperBound_9018, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i53_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 235)) ;
  switch (select_galgas_34_Syntax_46 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 239)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 240)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i54_ (GGS_lexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_characterSet_9328 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 248)) ;
  outArgument_outExpression = GGS_lexicalCharacterSetMatchAST::init_21_ (var_characterSet_9328, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i54_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 248)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_declaration_i55_ (GGS__5B_lexicalListDeclarationAST_5D_ & ioArgument_ioLexicalListDeclarationList,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 255)) ;
  GGS_LocatedString var_name_9645 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 256)) ;
  GGS__5B_sentLexicalAttributeAST_5D_ var_sentAttributeList_9686 = GGS__5B_sentLexicalAttributeAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_47 (inCompiler)) {
    case 2: {
      GGS_LocatedString var_selector_9756 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 260)) ;
      GGS_LocatedString var_sentAttribute_9791 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 261)) ;
      var_sentAttributeList_9686.plusPlusAssignOperation (GGS_sentLexicalAttributeAST::init_21__21_ (var_selector_9756, var_sentAttribute_9791, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 262)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 264)) ;
      GGS_LocatedString var_selector_9891 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 265)) ;
      GGS_LocatedString var_sentAttribute_9935 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 266)) ;
      var_sentAttributeList_9686.plusPlusAssignOperation (GGS_sentLexicalAttributeAST::init_21__21_ (var_selector_9891, var_sentAttribute_9935, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 267)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  GGS_LocatedString var_theStyle_10036 ;
  switch (select_galgas_34_Syntax_48 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_style COMMA_SOURCE_FILE ("lexique-component.galgas4", 271)) ;
    var_theStyle_10036 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 272)) ;
  } break ;
  case 2: {
    var_theStyle_10036 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 274)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 276)) ;
  GGS_LocatedString var_errorMessage_10231 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 277)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 278)) ;
  GGS__5B_lexicalListEntryAST_5D_ var_entryList_10261 = GGS__5B_lexicalListEntryAST_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_lexical_5F_list_5F_entry_ (var_entryList_10261, inCompiler) ;
    if (select_galgas_34_Syntax_49 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 283)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 285)) ;
  ioArgument_ioLexicalListDeclarationList.plusPlusAssignOperation (GGS_lexicalListDeclarationAST::init_21__21__21__21__21_ (var_name_9645, var_theStyle_10036, var_errorMessage_10231, var_sentAttributeList_9686, var_entryList_10261, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 286)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_declaration_i55_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 255)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 256)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_47 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 260)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 261)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 264)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 266)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  switch (select_galgas_34_Syntax_48 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_style COMMA_SOURCE_FILE ("lexique-component.galgas4", 271)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 272)) ;
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 276)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 277)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 278)) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_lexical_5F_list_5F_entry_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_49 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 283)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 285)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_entry_i56_ (GGS__5B_lexicalListEntryAST_5D_ & ioArgument_ioLexicalListEntryList,
                                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_entrySpelling_10715 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 292)) ;
  GGS_Bool var_nonAtomicSelection_10738 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_50 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 296)) ;
      var_nonAtomicSelection_10738 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_terminalSpelling_10877 ;
  switch (select_galgas_34_Syntax_51 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 301)) ;
    var_terminalSpelling_10877 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 302)) ;
  } break ;
  case 2: {
    var_terminalSpelling_10877 = var_entrySpelling_10715 ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioLexicalListEntryList.plusPlusAssignOperation (GGS_lexicalListEntryAST::init_21__21__21_nonAtomicSelection (var_entrySpelling_10715, var_terminalSpelling_10877, var_nonAtomicSelection_10738, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 306)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_entry_i56_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 292)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_50 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 296)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_51 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 301)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 302)) ;
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_property_5F_declaration_i57_ (GGS__5B_lexicalAttributeAST_5D_ & ioArgument_ioLexicalAttributeList,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("lexique-component.galgas4", 316)) ;
  GGS_LocatedString var_typeName_11383 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("lexique-component.galgas4", 317)) ;
  GGS_LocatedString var_name_11431 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 318)) ;
  ioArgument_ioLexicalAttributeList.plusPlusAssignOperation (GGS_lexicalAttributeAST::init_21__21_ (var_typeName_11383, var_name_11431, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 319)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_property_5F_declaration_i57_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("lexique-component.galgas4", 316)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("lexique-component.galgas4", 317)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 318)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_declaration_i58_ (GGS__5B_terminalDeclarationAST_5D_ & ioArgument_ioTerminalDeclarationList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-component.galgas4", 325)) ;
  GGS_LocatedString var_name_11732 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 326)) ;
  GGS__5B_sentLexicalAttributeAST_5D_ var_sentAttributeList_11777 = GGS__5B_sentLexicalAttributeAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_52 (inCompiler)) {
    case 2: {
      GGS_LocatedString var_selector_11873 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 330)) ;
      GGS_LocatedString var_sentAttribute_11908 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 331)) ;
      var_sentAttributeList_11777.plusPlusAssignOperation (GGS_sentLexicalAttributeAST::init_21__21_ (var_selector_11873, var_sentAttribute_11908, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 332)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 334)) ;
      GGS_LocatedString var_selector_12008 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 335)) ;
      GGS_LocatedString var_sentAttribute_12052 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 336)) ;
      var_sentAttributeList_11777.plusPlusAssignOperation (GGS_sentLexicalAttributeAST::init_21__21_ (var_selector_12008, var_sentAttribute_12052, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 337)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  GGS_LocatedString var_theStyle_12153 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("lexique-component.galgas4", 339)) ;
  GGS_Bool var_nonAtomicSelection_12211 = GGS_Bool (false) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_53 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_style COMMA_SOURCE_FILE ("lexique-component.galgas4", 343)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::notEqual, var_theStyle_12153.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 345)), GGS_String ("duplicated style reference"), fixItArray3  COMMA_SOURCE_FILE ("lexique-component.galgas4", 345)) ;
        }
      }
      var_theStyle_12153 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 347)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 349)) ;
      var_nonAtomicSelection_12211 = GGS_Bool (true) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 352)) ;
  GGS_LocatedString var_errorMessage_12541 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 353)) ;
  ioArgument_ioTerminalDeclarationList.plusPlusAssignOperation (GGS_terminalDeclarationAST::init_21__21__21__21__21_nonAtomicSelection (var_name_11732, var_sentAttributeList_11777, var_errorMessage_12541, var_theStyle_12153, var_nonAtomicSelection_12211, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 354)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_declaration_i58_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-component.galgas4", 325)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 326)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_52 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 330)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 331)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 334)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 336)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_53 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_style COMMA_SOURCE_FILE ("lexique-component.galgas4", 343)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 347)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 349)) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 352)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 353)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_start_5F_symbol_i59_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_54 (inCompiler) == 2) {
      nt_declaration_ (ioArgument_ioDeclarations, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_start_5F_symbol_i59_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_54 (inCompiler) == 2) {
      nt_declaration_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_list_i60_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                           GGS__5B_semanticInstructionAST_5D_ & outArgument_outInstructionsList,
                                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstructionsList.drop () ; // Release 'out' argument
  outArgument_outInstructionsList = GGS__5B_semanticInstructionAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_55 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_semanticInstructionAST var_instruction_1966 ;
      nt_semantic_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_1966, inCompiler) ;
      outArgument_outInstructionsList.plusPlusAssignOperation (var_instruction_1966  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 36)) ;
      if (select_galgas_34_Syntax_56 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_57 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3B_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 39)) ;
        } break ;
        case 2: {
          GGS_String var_separator_2089 = GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 41)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = var_separator_2089.getter_containsCharacter (GGS_Char (utf32 (10)) COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 42)).operator_not (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 42)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_separator (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 43)), GGS_String ("instructions on same line should be separated by ';'"), fixItArray2  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 43)) ;
            }
          }
        } break ;
        default:
          break ;
        }
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_58 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_guard COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 50)) ;
    GGS_Location var_instructionLocation_2354 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 51)) ;
    GGS__5B_CommaSeparatedExpressionElement_5D_ var_testExpression_2450 ;
    nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_testExpression_2450, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 53)) ;
    GGS__5B_semanticInstructionAST_5D_ var_else_5F_instructionList_2537 ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_else_5F_instructionList_2537, inCompiler) ;
    GGS_Location var_endOf_5F_else_5F_branch_2569 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 55)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 56)) ;
    GGS__5B_semanticInstructionAST_5D_ var_then_5F_instructionList_2674 ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_then_5F_instructionList_2674, inCompiler) ;
    GGS_Location var_endOf_5F_then_5F_branch_2706 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 58)) ;
    GGS_ifInstructionAST var_instruction_2751 = GGS_ifInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2354, var_testExpression_2450, var_then_5F_instructionList_2674, var_endOf_5F_then_5F_branch_2706, var_else_5F_instructionList_2537, var_endOf_5F_else_5F_branch_2569, inCompiler COMMA_HERE) ;
    outArgument_outInstructionsList.plusPlusAssignOperation (var_instruction_2751  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 67)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_list_i60_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_55 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_semantic_5F_instruction_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_56 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_57 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3B_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 39)) ;
        } break ;
        case 2: {
        } break ;
        default:
          break ;
        }
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_58 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_guard COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 50)) ;
    nt_comma_5F_separated_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 53)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 56)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_directed_5F_translation_5F_result_i61_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                       GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult & outArgument_result,
                                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_result.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 82)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 83)) ;
  switch (select_galgas_34_Syntax_59 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 85)) ;
    outArgument_result = GGS_grammarInstructionSyntaxDirectedTranslationDropResult::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 86)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    GGS_LocatedString var_actualParameterTypeName_3955 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_3955, inCompiler) ;
    GGS_LocatedString var_actualParameterName_4005 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 89)) ;
    outArgument_result = GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::init_21__21_ (var_actualParameterTypeName_3955, var_actualParameterName_4005, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 92)) ;
    GGS_LocatedString var_actualParameterTypeName_4234 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_4234, inCompiler) ;
    GGS_LocatedString var_actualParameterName_4284 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 94)) ;
    outArgument_result = GGS_grammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::init_21__21_ (var_actualParameterTypeName_4234, var_actualParameterName_4284, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_LocatedString var_actualParameterName_4465 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 97)) ;
    outArgument_result = GGS_grammarInstructionSyntaxDirectedTranslationResultInVar::init_21_ (var_actualParameterName_4465, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 100)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_directed_5F_translation_5F_result_i61_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 82)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 83)) ;
  switch (select_galgas_34_Syntax_59 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 85)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 89)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 92)) ;
    nt_type_5F_definition_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 94)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 97)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 100)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_input_5F_parameter_5F_list_i62_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                GGS__5B_actualInputParameterAST_5D_ & outArgument_outActualInputParameterList,
                                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outActualInputParameterList.drop () ; // Release 'out' argument
  outArgument_outActualInputParameterList = GGS__5B_actualInputParameterAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_60 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 110)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_62 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 113)) ;
        GGS_LocatedString var_selector_5025 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 114)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 115)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_5025, GGS_inputParameterAnonymousVariable::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 116)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_selector_5189 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 118)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 119)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_5189, GGS_inputParameterAnonymousVariable::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 120)) ;
      } break ;
      case 3: {
        GGS_LocatedString var_selector_5344 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 122)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 123)) ;
        GGS_LocatedString var_actualParameterTypeName_5399 ;
        switch (select_galgas_34_Syntax_63 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_5399 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 126)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_5399, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_5619 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 130)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_5344, GGS_inputParameterDeclaredVariable::init_21__21_ (var_actualParameterTypeName_5399, var_actualParameterName_5619, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 131)) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 135)) ;
        GGS_LocatedString var_selector_5838 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 136)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 137)) ;
        GGS_LocatedString var_actualParameterTypeName_5902 ;
        switch (select_galgas_34_Syntax_64 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_5902 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 140)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_5902, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_6122 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 144)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_5838, GGS_inputParameterDeclaredVariable::init_21__21_ (var_actualParameterTypeName_5902, var_actualParameterName_6122, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 145)) ;
      } break ;
      case 5: {
        GGS_LocatedString var_selector_6342 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 149)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 150)) ;
        GGS_LocatedString var_actualParameterTypeName_6397 ;
        switch (select_galgas_34_Syntax_65 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_6397 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 153)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_6397, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_6618 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 157)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_6342, GGS_inputParameterDeclaredConstant::init_21__21_ (var_actualParameterTypeName_6397, var_actualParameterName_6618, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 158)) ;
      } break ;
      case 6: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 162)) ;
        GGS_LocatedString var_selector_6837 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 163)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 164)) ;
        GGS_LocatedString var_actualParameterTypeName_6901 ;
        switch (select_galgas_34_Syntax_66 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_6901 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 167)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_6901, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_7122 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 171)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_6837, GGS_inputParameterDeclaredConstant::init_21__21_ (var_actualParameterTypeName_6901, var_actualParameterName_7122, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 172)) ;
      } break ;
      case 7: {
        GGS_LocatedString var_selector_7342 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 176)) ;
        GGS_LocatedString var_actualParameterName_7381 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 177)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_7342, GGS_inputParameterVariable::init_21_ (var_actualParameterName_7381, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 178)) ;
      } break ;
      case 8: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 180)) ;
        GGS_LocatedString var_selector_7542 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 181)) ;
        GGS_LocatedString var_actualParameterName_7590 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 182)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_actualInputParameterAST::init_21__21_ (var_selector_7542, GGS_inputParameterVariable::init_21_ (var_actualParameterName_7590, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 183)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_61 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 186)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 188)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_input_5F_parameter_5F_list_i62_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_60 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 110)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_62 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 113)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 115)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 118)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 119)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 122)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 123)) ;
        switch (select_galgas_34_Syntax_63 (inCompiler)) {
        case 1: {
        } break ;
        case 2: {
          nt_type_5F_definition_indexing (inCompiler) ;
        } break ;
        default:
          break ;
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 130)) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 135)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 137)) ;
        switch (select_galgas_34_Syntax_64 (inCompiler)) {
        case 1: {
        } break ;
        case 2: {
          nt_type_5F_definition_indexing (inCompiler) ;
        } break ;
        default:
          break ;
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 144)) ;
      } break ;
      case 5: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 149)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 150)) ;
        switch (select_galgas_34_Syntax_65 (inCompiler)) {
        case 1: {
        } break ;
        case 2: {
          nt_type_5F_definition_indexing (inCompiler) ;
        } break ;
        default:
          break ;
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 157)) ;
      } break ;
      case 6: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 162)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 164)) ;
        switch (select_galgas_34_Syntax_66 (inCompiler)) {
        case 1: {
        } break ;
        case 2: {
          nt_type_5F_definition_indexing (inCompiler) ;
        } break ;
        default:
          break ;
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 171)) ;
      } break ;
      case 7: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 176)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 177)) ;
      } break ;
      case 8: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 180)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 182)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_61 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 186)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 188)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_parameter_5F_list_i63_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                       GGS__5B_formalParameterAST_5D_ & outArgument_outFormalParameterList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outFormalParameterList.drop () ; // Release 'out' argument
  outArgument_outFormalParameterList = GGS__5B_formalParameterAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 43)) ;
  switch (select_galgas_34_Syntax_67 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_selector_2381 ;
      GGS_formalArgumentPassingModeAST var_formalParameterPassingMode_2432 ;
      switch (select_galgas_34_Syntax_69 (inCompiler)) {
      case 1: {
        var_selector_2381 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 50)) ;
        switch (select_galgas_34_Syntax_70 (inCompiler)) {
        case 1: {
          var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 52)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 54)) ;
          var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 55)) ;
        } break ;
        case 3: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 57)) ;
          var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 58)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 73)) ;
        var_selector_2381 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 74)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 75)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 77)) ;
        var_selector_2381 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 78)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 79)) ;
      } break ;
      case 4: {
        var_selector_2381 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 81)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 82)) ;
      } break ;
      case 5: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 84)) ;
        var_selector_2381 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 85)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 86)) ;
      } break ;
      case 6: {
        var_selector_2381 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 88)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 89)) ;
      } break ;
      case 7: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 91)) ;
        var_selector_2381 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 92)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 93)) ;
      } break ;
      case 8: {
        var_selector_2381 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 95)) ;
        var_formalParameterPassingMode_2432 = GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 96)) ;
      } break ;
      default:
        break ;
      }
      GGS_LocatedString var_formalParameterTypeName_3935 ;
      nt_type_5F_definition_ (ioArgument_ioDeclarations, var_formalParameterTypeName_3935, inCompiler) ;
      GGS_LocatedString var_formalParameterName_4002 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 99)) ;
      GGS_Bool var_isUnused_4035 = var_formalParameterName_4002.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 100)) ;
      outArgument_outFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_2381, var_formalParameterPassingMode_2432, var_formalParameterTypeName_3935, var_formalParameterName_4002, var_isUnused_4035, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 101)) ;
      if (select_galgas_34_Syntax_68 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 109)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 112)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_parameter_5F_list_i63_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 43)) ;
  switch (select_galgas_34_Syntax_67 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_69 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 50)) ;
        switch (select_galgas_34_Syntax_70 (inCompiler)) {
        case 1: {
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 54)) ;
        } break ;
        case 3: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 57)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 73)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 77)) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 81)) ;
      } break ;
      case 5: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 84)) ;
      } break ;
      case 6: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 88)) ;
      } break ;
      case 7: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 91)) ;
      } break ;
      case 8: {
      } break ;
      default:
        break ;
      }
      nt_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 99)) ;
      if (select_galgas_34_Syntax_68 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 109)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 112)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_i64_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                              GGS__5B_actualParameterAST_5D_ & outArgument_outActualParameterList,
                                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outActualParameterList.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 121)) ;
  outArgument_outActualParameterList = GGS__5B_actualParameterAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_71 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_actual_5F_parameter_ (ioArgument_ioDeclarations, outArgument_outActualParameterList, inCompiler) ;
      if (select_galgas_34_Syntax_72 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 128)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_i64_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 121)) ;
  switch (select_galgas_34_Syntax_71 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_actual_5F_parameter_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_72 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 128)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i65_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS__5B_actualParameterAST_5D_ & ioArgument_ioActualParameterList,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_selector_5374 ;
  switch (select_galgas_34_Syntax_73 (inCompiler)) {
  case 1: {
    var_selector_5374 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 142)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 144)) ;
    var_selector_5374 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 145)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_74 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 148)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_5528 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_5528, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputSingleJokerActualParameterAST::init_21__21_ (var_selector_5374, var_poisonedVarNameList_5528, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 150)) ;
  } break ;
  case 2: {
    GGS_LocatedBigInt var_count_5681 = inCompiler->synthetizedAttribute_bigintValue () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 152)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 153)) ;
    GGS_U_33__32_ var_n_5708 = var_count_5681.readProperty_bigint ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 154)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_selector_5374.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        appendFixItActions (fixItArray1, EnumFixItKind::fixItReplace, GGS_String ("\?")) ;
        inCompiler->emitSemanticError (var_selector_5374.readProperty_location (), GGS_String ("the selector should be '\?'"), fixItArray1  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 156)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, var_n_5708.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_count_5681.readProperty_location (), GGS_String ("the count value should be > 0"), fixItArray3  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 159)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      bool loop_5943 = true ;
      while (loop_5943) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::greaterThan, var_n_5708.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          loop_5943 = test_4 == GalgasBool::boolTrue ;
          if (loop_5943) {
            ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputJokerActualParameterAST::init_21__21_ (var_selector_5374.readProperty_location (), var_n_5708, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 163)) ;
            var_n_5708.minusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 164)) ;
          }
        }
      }
    }
  } break ;
  case 3: {
    GGS_LocatedString var_inputActualParameterName_6131 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 168)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_6189 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_6189, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputActualExistingVariableParameterAST::init_21__21__21_ (var_selector_5374, var_inputActualParameterName_6131, var_poisonedVarNameList_6189, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 170)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 176)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 177)) ;
    GGS_LocatedString var_inputActualParameterName_6462 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 178)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_6520 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_6520, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputActualSelfPropertyParameterAST::init_21__21__21_ (var_selector_5374, var_inputActualParameterName_6462, var_poisonedVarNameList_6520, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 180)) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 186)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_6777 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_6777, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputActualSelfParameterAST::init_21__21__21_ (var_selector_5374, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 190)), var_poisonedVarNameList_6777, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 188)) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 194)) ;
    GGS_LocatedString var_declarationTypeName_7007 ;
    switch (select_galgas_34_Syntax_75 (inCompiler)) {
    case 1: {
      var_declarationTypeName_7007 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 197)) ;
    } break ;
    case 2: {
      nt_type_5F_definition_ (ioArgument_ioDeclarations, var_declarationTypeName_7007, inCompiler) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_inputActualParameterName_7192 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 201)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_7250 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_7250, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputActualNewVariableParameterAST::init_21__21__21__21_ (var_selector_5374, var_declarationTypeName_7007, var_inputActualParameterName_7192, var_poisonedVarNameList_7250, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 203)) ;
  } break ;
  case 7: {
    GGS_LocatedString var_declarationTypeName_7561 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_declarationTypeName_7561, inCompiler) ;
    GGS_LocatedString var_inputActualParameterName_7607 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 211)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_7665 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_7665, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputActualNewVariableParameterAST::init_21__21__21__21_ (var_selector_5374, var_declarationTypeName_7561, var_inputActualParameterName_7607, var_poisonedVarNameList_7665, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 213)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 220)) ;
    GGS_LocatedString var_declarationTypeName_7950 ;
    switch (select_galgas_34_Syntax_76 (inCompiler)) {
    case 1: {
      var_declarationTypeName_7950 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 223)) ;
    } break ;
    case 2: {
      nt_type_5F_definition_ (ioArgument_ioDeclarations, var_declarationTypeName_7950, inCompiler) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_inputActualParameterName_8135 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 227)) ;
    GGS_Bool var_markedAsUnused_8171 = var_inputActualParameterName_8135.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 228)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_8268 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_8268, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_inputActualNewConstantParameterAST::init_21__21__21__21__21_ (var_selector_5374, var_declarationTypeName_7950, var_inputActualParameterName_8135, var_markedAsUnused_8171, var_poisonedVarNameList_8268, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 230)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i65_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_73 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 142)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 144)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_74 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 148)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 152)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 153)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 168)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 176)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 177)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 178)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 186)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 194)) ;
    switch (select_galgas_34_Syntax_75 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      nt_type_5F_definition_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 201)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 7: {
    nt_type_5F_definition_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 211)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 220)) ;
    switch (select_galgas_34_Syntax_76 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      nt_type_5F_definition_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 227)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i66_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS__5B_actualParameterAST_5D_ & ioArgument_ioActualParameterList,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_selector_8918 ;
  switch (select_galgas_34_Syntax_77 (inCompiler)) {
  case 1: {
    var_selector_8918 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 248)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 250)) ;
    var_selector_8918 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 251)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_78 (inCompiler)) {
  case 1: {
    GGS_LocatedString var_outputInputActualParameterName_9057 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 254)) ;
    GGS__5B_LocatedString_5D_ var_structAttributeList_9099 = GGS__5B_LocatedString_5D_::init (HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_79 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 258)) ;
        GGS_LocatedString var_structAttributeName_9205 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 259)) ;
        var_structAttributeList_9099.plusPlusAssignOperation (var_structAttributeName_9205  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 260)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_outputInputActualParameterAST::init_21__21__21_ (var_selector_8918, var_outputInputActualParameterName_9057, var_structAttributeList_9099, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 262)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_from COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 268)) ;
    GGS_semanticExpressionAST var_initializerCall_9511 ;
    nt_expression_ (ioArgument_ioDeclarations, var_initializerCall_9511, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_outputInputJokerParameterAST::init_21__21_ (var_selector_8918, var_initializerCall_9511, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 270)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 272)) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_outputInputSelfParameterAST::init_21_ (var_selector_8918, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 273)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i66_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_77 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 248)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 250)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_78 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 254)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_79 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 258)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 259)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_from COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 268)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 272)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i67_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS__5B_actualParameterAST_5D_ & ioArgument_ioActualParameterList,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_selector_10120 ;
  switch (select_galgas_34_Syntax_80 (inCompiler)) {
  case 1: {
    var_selector_10120 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 285)) ;
  } break ;
  case 2: {
    var_selector_10120 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 290)) ;
  } break ;
  default:
    break ;
  }
  GGS_semanticExpressionAST var_e_10325 ;
  nt_expression_ (ioArgument_ioDeclarations, var_e_10325, inCompiler) ;
  GGS_Location var_endOfExpressionLocation_10346 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 293)) ;
  ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_outputActualParameterAST::init_21__21__21_ (var_selector_10120, var_e_10325, var_endOfExpressionLocation_10346, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 294)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i67_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_80 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 285)) ;
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_input_5F_parameter_5F_list_i68_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                GGS__5B_formalInputParameterAST_5D_ & outArgument_outFormalInputParameterList,
                                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outFormalInputParameterList.drop () ; // Release 'out' argument
  outArgument_outFormalInputParameterList = GGS__5B_formalInputParameterAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 308)) ;
  switch (select_galgas_34_Syntax_81 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_selector_11047 ;
      switch (select_galgas_34_Syntax_83 (inCompiler)) {
      case 1: {
        var_selector_11047 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 314)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 316)) ;
        var_selector_11047 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 317)) ;
      } break ;
      case 3: {
        var_selector_11047 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 319)) ;
      } break ;
      default:
        break ;
      }
      GGS_Bool var_isConstant_11230 ;
      switch (select_galgas_34_Syntax_84 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 323)) ;
        var_isConstant_11230 = GGS_Bool (false) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 326)) ;
        var_isConstant_11230 = GGS_Bool (true) ;
      } break ;
      case 3: {
        var_isConstant_11230 = GGS_Bool (true) ;
      } break ;
      default:
        break ;
      }
      GGS_LocatedString var_formalParameterTypeName_11457 ;
      nt_type_5F_definition_ (ioArgument_ioDeclarations, var_formalParameterTypeName_11457, inCompiler) ;
      GGS_LocatedString var_formalParameterName_11524 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 332)) ;
      GGS_Bool var_isUnused_11557 = var_formalParameterName_11524.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 333)) ;
      outArgument_outFormalInputParameterList.plusPlusAssignOperation (GGS_formalInputParameterAST::init_21__21__21__21__21_ (var_selector_11047, var_formalParameterTypeName_11457, var_formalParameterName_11524, var_isUnused_11557, var_isConstant_11230, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 334)) ;
      if (select_galgas_34_Syntax_82 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 342)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 345)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_input_5F_parameter_5F_list_i68_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 308)) ;
  switch (select_galgas_34_Syntax_81 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_83 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 314)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 316)) ;
      } break ;
      case 3: {
      } break ;
      default:
        break ;
      }
      switch (select_galgas_34_Syntax_84 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 323)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 326)) ;
      } break ;
      case 3: {
      } break ;
      default:
        break ;
      }
      nt_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 332)) ;
      if (select_galgas_34_Syntax_82 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 342)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 345)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i69_ (GGS__5B_LocatedString_5D_ & outArgument_outPoisonedVarNameList,
                                                                                   Lexique_galgasScanner_34_ * /* inCompiler */) {
  outArgument_outPoisonedVarNameList.drop () ; // Release 'out' argument
  outArgument_outPoisonedVarNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i69_indexing (Lexique_galgasScanner_34_ * /* inCompiler */) {
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i70_ (GGS__5B_LocatedString_5D_ & outArgument_outPoisonedVarNameList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outPoisonedVarNameList.drop () ; // Release 'out' argument
  outArgument_outPoisonedVarNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 358)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 359)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_varName_12324 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 361)) ;
    outArgument_outPoisonedVarNameList.plusPlusAssignOperation (var_varName_12324  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 362)) ;
    if (select_galgas_34_Syntax_85 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 364)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 366)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i70_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 358)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 359)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 361)) ;
    if (select_galgas_34_Syntax_85 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 364)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 366)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i71_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_gui COMMA_SOURCE_FILE ("guiCompilation.galgas4", 108)) ;
  GGS_LocatedString var_mGUIName_4180 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 110)) ;
  GGS__5B_guiSimpleAttributeAST_5D_ var_simpleGlobalAttributes_4231 = GGS__5B_guiSimpleAttributeAST_5D_::init (HERE) ;
  GGS__5B_withLexiqueAST_5D_ var_withLexiqueList_4286 = GGS__5B_withLexiqueAST_5D_::init (HERE) ;
  GGS__5B_projectIndexingDescriptorAST_5D_ var_projectExtensionList_4348 = GGS__5B_projectIndexingDescriptorAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_86 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_project COMMA_SOURCE_FILE ("guiCompilation.galgas4", 116)) ;
      GGS_LocatedString var_fileExtension_4441 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 117)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("guiCompilation.galgas4", 118)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("guiCompilation.galgas4", 119)) ;
      GGS_LocatedString var_indexingPathSuffix_4513 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 120)) ;
      var_projectExtensionList_4348.plusPlusAssignOperation (GGS_projectIndexingDescriptorAST::init_21__21_ (var_fileExtension_4441, var_indexingPathSuffix_4513, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 121)) ;
    } break ;
    case 3: {
      nt_gui_5F_attributes_ (var_simpleGlobalAttributes_4231, inCompiler) ;
    } break ;
    case 4: {
      nt_gui_5F_with_5F_lexique_5F_declaration_ (var_withLexiqueList_4286, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 128)) ;
  ioArgument_ioDeclarations.mProperty_mGUIComponentList.plusPlusAssignOperation (GGS_galgasGUIComponentAST::init_21__21__21__21_ (var_mGUIName_4180, var_simpleGlobalAttributes_4231, var_withLexiqueList_4286, var_projectExtensionList_4348, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 129)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i71_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_gui COMMA_SOURCE_FILE ("guiCompilation.galgas4", 108)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 110)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_86 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_project COMMA_SOURCE_FILE ("guiCompilation.galgas4", 116)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 117)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("guiCompilation.galgas4", 118)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("guiCompilation.galgas4", 119)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 120)) ;
    } break ;
    case 3: {
      nt_gui_5F_attributes_indexing (inCompiler) ;
    } break ;
    case 4: {
      nt_gui_5F_with_5F_lexique_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 128)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_with_5F_lexique_5F_declaration_i72_ (GGS__5B_withLexiqueAST_5D_ & ioArgument_ioWithLexiqueList,
                                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_with COMMA_SOURCE_FILE ("guiCompilation.galgas4", 140)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("guiCompilation.galgas4", 141)) ;
  GGS_LocatedString var_lexiqueReference_5149 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 142)) ;
  GGS__5B_guiLabelAST_5D_ var_labels_5190 = GGS__5B_guiLabelAST_5D_::init (HERE) ;
  GGS__5B_guiSimpleAttributeAST_5D_ var_simpleAttributes_5236 = GGS__5B_guiSimpleAttributeAST_5D_::init (HERE) ;
  GGS__5B_guiCompoundAttributeAST_5D_ var_compoundAttributes_5294 = GGS__5B_guiCompoundAttributeAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 146)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_87 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("guiCompilation.galgas4", 149)) ;
      GGS_U_33__32_ var_displayStyle_5377 ;
      switch (select_galgas_34_Syntax_88 (inCompiler)) {
      case 1: {
        var_displayStyle_5377 = GGS_U_33__32_ (uint32_t (0U)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 154)) ;
        var_displayStyle_5377 = GGS_U_33__32_ (uint32_t (1U)) ;
      } break ;
      default:
        break ;
      }
      GGS__5B_terminalLabelAST_5D_ var_terminalList_5514 = GGS__5B_terminalLabelAST_5D_::init (HERE) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_terminal_5591 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 159)) ;
        GGS_U_33__32_ var_displayFlags_5618 ;
        switch (select_galgas_34_Syntax_90 (inCompiler)) {
        case 1: {
          var_displayFlags_5618 = GGS_U_33__32_ (uint32_t (0U)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 164)) ;
          var_displayFlags_5618 = GGS_U_33__32_ (uint32_t (65535U)) ;
        } break ;
        case 3: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 167)) ;
          GGS_LocatedBigInt var_leadingStrip_5812 = inCompiler->synthetizedAttribute_bigintValue () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("guiCompilation.galgas4", 168)) ;
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::greaterOrEqual, var_leadingStrip_5812.readProperty_bigint ().objectCompare (GGS_BigInt::bigintFromU64 (15UL))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GenericArray <FixItDescription> fixItArray3 ;
              inCompiler->emitSemanticError (var_leadingStrip_5812.readProperty_location (), GGS_String ("leading strip should be < 15"), fixItArray3  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 170)) ;
            }
          }
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 172)) ;
          GGS_LocatedBigInt var_endingStrip_5989 = inCompiler->synthetizedAttribute_bigintValue () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("guiCompilation.galgas4", 173)) ;
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, var_endingStrip_5989.readProperty_bigint ().objectCompare (GGS_BigInt::bigintFromU64 (15UL))).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              GenericArray <FixItDescription> fixItArray5 ;
              inCompiler->emitSemanticError (var_endingStrip_5989.readProperty_location (), GGS_String ("tail strip should be < 15"), fixItArray5  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 175)) ;
            }
          }
          var_displayFlags_5618 = var_leadingStrip_5812.readProperty_bigint ().left_shift_operation (GGS_BigInt::bigintFromU64 (4UL), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 177)).operator_or (var_endingStrip_5989.readProperty_bigint () COMMA_SOURCE_FILE ("guiCompilation.galgas4", 177)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 177)) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 178)) ;
        } break ;
        default:
          break ;
        }
        var_terminalList_5514.plusPlusAssignOperation (GGS_terminalLabelAST::init_21__21_ (var_terminal_5591, var_displayFlags_5618, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 180)) ;
        if (select_galgas_34_Syntax_89 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 182)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
      var_labels_5190.plusPlusAssignOperation (GGS_guiLabelAST::init_21__21__21_ (var_displayStyle_5377, var_terminalList_5514, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 184)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 184)) ;
    } break ;
    case 3: {
      GGS_LocatedString var_key_6419 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 186)) ;
      GGS_LocatedString var_name_6468 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 187)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 188)) ;
      GGS_LocatedString var_value_6494 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 189)), inCompiler COMMA_HERE) ;
      bool repeatFlag_6 = true ;
      while (repeatFlag_6) {
        GGS_LocatedString var_v_6597 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 191)) ;
        var_value_6494 = GGS_LocatedString::init_21__21_ (var_value_6494.readProperty_string ().add_operation (var_v_6597.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 192)), var_v_6597.readProperty_location (), inCompiler COMMA_HERE) ;
        if (select_galgas_34_Syntax_91 (inCompiler) == 2) {
        }else{
          repeatFlag_6 = false ;
        }
      }
      var_compoundAttributes_5294.plusPlusAssignOperation (GGS_guiCompoundAttributeAST::init_21__21__21_ (var_key_6419, var_name_6468, var_value_6494, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 195)) ;
    } break ;
    case 4: {
      GGS_LocatedString var_name_6790 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 197)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 198)) ;
      GGS_LocatedString var_value_6850 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 199)) ;
      var_simpleAttributes_5236.plusPlusAssignOperation (GGS_guiSimpleAttributeAST::init_21__21_ (var_name_6790, var_value_6850, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 200)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 202)) ;
  ioArgument_ioWithLexiqueList.plusPlusAssignOperation (GGS_withLexiqueAST::init_21__21__21__21_ (var_lexiqueReference_5149, var_labels_5190, var_simpleAttributes_5236, var_compoundAttributes_5294, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 203)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_with_5F_lexique_5F_declaration_i72_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_with COMMA_SOURCE_FILE ("guiCompilation.galgas4", 140)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("guiCompilation.galgas4", 141)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 142)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 146)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_87 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("guiCompilation.galgas4", 149)) ;
      switch (select_galgas_34_Syntax_88 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 154)) ;
      } break ;
      default:
        break ;
      }
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 159)) ;
        switch (select_galgas_34_Syntax_90 (inCompiler)) {
        case 1: {
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 164)) ;
        } break ;
        case 3: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 167)) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("guiCompilation.galgas4", 168)) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 172)) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("guiCompilation.galgas4", 173)) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 178)) ;
        } break ;
        default:
          break ;
        }
        if (select_galgas_34_Syntax_89 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 182)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 186)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 187)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 188)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 191)) ;
        if (select_galgas_34_Syntax_91 (inCompiler) == 2) {
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 197)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 198)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 199)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 202)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_attributes_i73_ (GGS__5B_guiSimpleAttributeAST_5D_ & ioArgument_ioSimpleGlobalAttributes,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_mKey_7232 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 209)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 210)) ;
  GGS_LocatedString var_mValue_7254 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 211)), inCompiler COMMA_HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_value_7345 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 213)) ;
    var_mValue_7254 = GGS_LocatedString::init_21__21_ (var_mValue_7254.readProperty_string ().add_operation (var_value_7345.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 214)), var_value_7345.readProperty_location (), inCompiler COMMA_HERE) ;
    if (select_galgas_34_Syntax_92 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioSimpleGlobalAttributes.plusPlusAssignOperation (GGS_guiSimpleAttributeAST::init_21__21_ (var_mKey_7232, var_mValue_7254, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 217)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_attributes_i73_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 209)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 210)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 213)) ;
    if (select_galgas_34_Syntax_92 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i74_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_syntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_mNonterminalName_1504 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 26)) ;
  GGS__5B_actualParameterAST_5D_ var_mActualParameterList_1638 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_mActualParameterList_1638, inCompiler) ;
  GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationResult_1781 ;
  switch (select_galgas_34_Syntax_93 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationResult_1781 = GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 33)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationResult_1781, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_nonterminalCallInstruction::init_21__21__21__21_ (var_mNonterminalName_1504.readProperty_location (), var_mNonterminalName_1504, var_mActualParameterList_1638, var_grammarInstructionSyntaxDirectedTranslationResult_1781, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i74_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 26)) ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_93 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 33)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i75_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_syntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_terminalName_1502 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 26)) ;
  GGS__5B_actualInputParameterAST_5D_ var_actualInputParameterList_1603 ;
  nt_actual_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_actualInputParameterList_1603, inCompiler) ;
  GGS__5B_LStringLString_5D_ var_indexNameList_1671 ;
  nt_terminal_5F_instruction_5F_indexing_ (var_indexNameList_1671, inCompiler) ;
  GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1807 ;
  GGS_abstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1937 ;
  switch (select_galgas_34_Syntax_94 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1807 = GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
    var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1937 = GGS_grammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 36)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1807, inCompiler) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1937, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_terminalCheckInstructionAST::init_21__21__21__21__21__21_ (var_terminalName_1502.readProperty_location (), var_terminalName_1502, var_actualInputParameterList_1603, var_indexNameList_1671, var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1807, var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1937, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i75_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 26)) ;
  nt_actual_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  nt_terminal_5F_instruction_5F_indexing_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_94 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 36)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_indexing (inCompiler) ;
    nt_syntax_5F_directed_5F_translation_5F_result_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_instruction_5F_indexing_i76_ (GGS__5B_LStringLString_5D_ & outArgument_outIndexNameList,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outIndexNameList.drop () ; // Release 'out' argument
  outArgument_outIndexNameList = GGS__5B_LStringLString_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_95 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 56)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 57)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_indexName_3145 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameReference, "") ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 59)) ;
      GGS_LocatedString var_postfixName_3216 ;
      switch (select_galgas_34_Syntax_97 (inCompiler)) {
      case 1: {
        var_postfixName_3216 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-terminal.galgas4", 62)) ;
      } break ;
      case 2: {
        var_postfixName_3216 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 64)) ;
      } break ;
      default:
        break ;
      }
      outArgument_outIndexNameList.plusPlusAssignOperation (GGS_LStringLString::init_21__21_ (var_indexName_3145, var_postfixName_3216, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 66)) ;
      if (select_galgas_34_Syntax_96 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 68)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 70)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_instruction_5F_indexing_i76_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_95 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 56)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 57)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameReference, "") ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 59)) ;
      switch (select_galgas_34_Syntax_97 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 64)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_96 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 68)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 70)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i77_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_syntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("instruction-select.galgas4", 37)) ;
  GGS_Location var_mSelectInstructionLocation_1974 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 38)) ;
  GGS__5B_SyntaxInstructionListAST_5D_ var_mSelectBranchList_2026 = GGS__5B_SyntaxInstructionListAST_5D_::init (HERE) ;
  GGS__5B_syntaxInstructionAST_5D_ var_il_2155 ;
  nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_il_2155, inCompiler) ;
  var_mSelectBranchList_2026.plusPlusAssignOperation (GGS_SyntaxInstructionListAST::init_21__21_ (var_il_2155, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 41)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 41)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_or COMMA_SOURCE_FILE ("instruction-select.galgas4", 43)) ;
    GGS__5B_syntaxInstructionAST_5D_ var_instructionList_2309 ;
    nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_instructionList_2309, inCompiler) ;
    var_mSelectBranchList_2026.plusPlusAssignOperation (GGS_SyntaxInstructionListAST::init_21__21_ (var_instructionList_2309, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 45)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 45)) ;
    if (select_galgas_34_Syntax_98 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-select.galgas4", 48)) ;
  GGS_Location var_endOf_5F_select_5F_instruction_2425 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 49)) ;
  outArgument_outInstruction = GGS_selectInstruction::init_21__21__21_ (var_mSelectInstructionLocation_1974, var_mSelectBranchList_2026, var_endOf_5F_select_5F_instruction_2425, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i77_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("instruction-select.galgas4", 37)) ;
  nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_or COMMA_SOURCE_FILE ("instruction-select.galgas4", 43)) ;
    nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_98 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-select.galgas4", 48)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i78_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_syntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 39)) ;
  GGS_Location var_mRepeatInstructionLocation_2099 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 40)) ;
  GGS__5B_syntaxInstructionAST_5D_ var_mRepeatedInstructionList_2220 ;
  nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_mRepeatedInstructionList_2220, inCompiler) ;
  GGS_Location var_endOf_5F_repeated_5F_instructions_2254 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 42)) ;
  GGS__5B_SyntaxInstructionListAST_5D_ var_mRepeatBranchList_2307 = GGS__5B_SyntaxInstructionListAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 45)) ;
    GGS__5B_syntaxInstructionAST_5D_ var_mInstructionList_2463 ;
    nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_mInstructionList_2463, inCompiler) ;
    var_mRepeatBranchList_2307.plusPlusAssignOperation (GGS_SyntaxInstructionListAST::init_21__21_ (var_mInstructionList_2463, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 47)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 47)) ;
    if (select_galgas_34_Syntax_99 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 50)) ;
  GGS_Location var_endOf_5F_repeat_5F_instruction_2582 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 51)) ;
  outArgument_outInstruction = GGS_repeatInstruction::init_21__21__21__21__21_ (var_mRepeatInstructionLocation_2099, var_mRepeatedInstructionList_2220, var_endOf_5F_repeated_5F_instructions_2254, var_mRepeatBranchList_2307, var_endOf_5F_repeat_5F_instruction_2582, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i78_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 39)) ;
  nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 45)) ;
    nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_99 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 50)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i79_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedBool var_hasIndexing_1706 ;
  switch (select_galgas_34_Syntax_100 (inCompiler)) {
  case 1: {
    var_hasIndexing_1706 = GGS_LocatedBool::init_21__21_ (GGS_Bool (false), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 32)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    var_hasIndexing_1706 = GGS_LocatedBool::init_21__21_ (GGS_Bool (true), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 34)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 35)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_grammar COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 37)) ;
  GGS_LocatedString var_mGrammarName_1908 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_grammarComponentDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 38)) ;
  GGS_LocatedString var_mGrammarClass_2002 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 39)) ;
  GGS_Bool var_hasTranslateFeature_2057 ;
  switch (select_galgas_34_Syntax_101 (inCompiler)) {
  case 1: {
    var_hasTranslateFeature_2057 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_translatable COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 45)) ;
    var_hasTranslateFeature_2057 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 48)) ;
  GGS__5B_LocatedString_5D_ temp_0 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 50)) ;
  GGS__5B_LocatedString_5D_ var_syntaxComponents_2241 = temp_0 ;
  GGS__5B_LocatedString_5D_ var_unusedNonterminalList_2271 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_102 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_unused COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 54)) ;
      GGS_LocatedString var_nonterminalSymbolName_2396 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 55)) ;
      var_unusedNonterminalList_2271.plusPlusAssignOperation (var_nonterminalSymbolName_2396  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 56)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 58)) ;
      GGS_LocatedString var_syntaxComponent_2538 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 59)) ;
      var_syntaxComponents_2241.plusPlusAssignOperation (var_syntaxComponent_2538  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 60)) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  GGS_LocatedString var_startSymbol_2668 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 63)) ;
  GGS__5B_nonTerminalLabelAST_5D_ var_mLabelList_2714 = GGS__5B_nonTerminalLabelAST_5D_::init (HERE) ;
  nt_grammar_5F_start_5F_symbol_5F_label_ (ioArgument_ioDeclarations, GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 65)), var_mLabelList_2714, inCompiler) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_103 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 68)) ;
      GGS_LocatedString var_labelName_2903 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 69)) ;
      nt_grammar_5F_start_5F_symbol_5F_label_ (ioArgument_ioDeclarations, var_labelName_2903, var_mLabelList_2714, inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 73)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_galgas_33_GrammarComponentAST::init_21_isPredefined_21__21__21__21__21__21__21__21_ (GGS_Bool (false), var_hasIndexing_1706, var_mGrammarName_1908, var_mGrammarClass_2002, var_syntaxComponents_2241, var_startSymbol_2668, var_mLabelList_2714, var_unusedNonterminalList_2271, var_hasTranslateFeature_2057, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i79_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_100 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 35)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_grammar COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 37)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_grammarComponentDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 39)) ;
  switch (select_galgas_34_Syntax_101 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_translatable COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 45)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 48)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_102 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_unused COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 54)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 55)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 58)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 59)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 63)) ;
  nt_grammar_5F_start_5F_symbol_5F_label_indexing (inCompiler) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    if (select_galgas_34_Syntax_103 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 68)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 69)) ;
      nt_grammar_5F_start_5F_symbol_5F_label_indexing (inCompiler) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 73)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_start_5F_symbol_5F_label_i80_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                               const GGS_LocatedString constinArgument_inLabelName,
                                                                                               GGS__5B_nonTerminalLabelAST_5D_ & ioArgument_ioLabelList,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_StringSet var_argumentNameSet_3647 = GGS_StringSet::init (HERE) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_3699 = GGS__5B_formalParameterAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 94)) ;
  switch (select_galgas_34_Syntax_104 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_argumentName_3821 ;
      nt_label_5F_formal_5F_parameter_ (ioArgument_ioDeclarations, var_argumentName_3821, var_formalParameterList_3699, inCompiler) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_argumentNameSet_3647.getter_contains (var_argumentName_3821.readProperty_string () COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 99)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (var_argumentName_3821.readProperty_location (), GGS_String ("there is already an argument named '").add_operation (var_argumentName_3821.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 100)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 100)), fixItArray2  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 100)) ;
        }
      }
      var_argumentNameSet_3647.plusPlusAssignOperation (var_argumentName_3821.readProperty_string ()  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 102)) ;
      if (select_galgas_34_Syntax_105 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 104)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 107)) ;
  ioArgument_ioLabelList.plusPlusAssignOperation (GGS_nonTerminalLabelAST::init_21__21__21_ (constinArgument_inLabelName, var_formalParameterList_3699, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 108)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 108)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_start_5F_symbol_5F_label_i80_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 94)) ;
  switch (select_galgas_34_Syntax_104 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_label_5F_formal_5F_parameter_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_105 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 104)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 107)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i81_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_4549 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 116)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 117)) ;
  GGS_LocatedString var_typeName_4630 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_4630, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 119)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_4549, GGS_formalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 122)), var_typeName_4630, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 120)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i81_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 116)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 117)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 119)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i82_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 134)) ;
  GGS_LocatedString var_selector_5178 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 135)) ;
  GGS_LocatedString var_typeName_5258 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_5258, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 137)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_5178, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 140)), var_typeName_5258, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 138)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i82_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 134)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 137)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i83_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_5820 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 152)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 153)) ;
  GGS_LocatedString var_typeName_5901 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_5901, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 155)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_5820, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 158)), var_typeName_5901, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 156)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i83_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 152)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 153)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 155)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i84_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 170)) ;
  GGS_LocatedString var_selector_6453 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 171)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 172)) ;
  GGS_LocatedString var_typeName_6543 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_6543, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 174)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_6453, GGS_formalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 177)), var_typeName_6543, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 175)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i84_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 170)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 172)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 174)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i85_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_7104 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 189)) ;
  GGS_LocatedString var_typeName_7175 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_7175, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 191)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_7104, GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 194)), var_typeName_7175, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 192)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i85_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 189)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 191)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i86_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 206)) ;
  GGS_LocatedString var_selector_7723 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 207)) ;
  GGS_LocatedString var_typeName_7803 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_7803, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 209)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_7723, GGS_formalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 212)), var_typeName_7803, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 210)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i86_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 206)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 209)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i87_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_8359 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 224)) ;
  GGS_LocatedString var_typeName_8430 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_8430, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 226)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_8359, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 229)), var_typeName_8430, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 227)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i87_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 224)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 226)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i88_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_formalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 241)) ;
  GGS_LocatedString var_selector_8977 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 242)) ;
  GGS_LocatedString var_typeName_9057 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_9057, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 244)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_formalParameterAST::init_21__21__21__21__21_ (var_selector_8977, GGS_formalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 245)), var_typeName_9057, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 245)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i88_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 241)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 244)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i89_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_block COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 34)) ;
  GGS_semanticExpressionAST var_expression_1894 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_1894, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 36)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_blockInstructionList_2002 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_blockInstructionList_2002, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 47)) ;
  outArgument_outInstruction = GGS_templateStringBlockInstructionAST::init_21__21__21_ (var_expression_1894, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 48)), var_blockInstructionList_2002, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i89_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_block COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 34)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 36)) ;
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 47)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i90_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1626 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 29)) ;
  GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_ var_enumeratedObjectList_1671 = GGS__5B_templateStringForInstructionEnumeratedObjectAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_Bool var_ascending_1775 ;
    switch (select_galgas_34_Syntax_107 (inCompiler)) {
    case 1: {
      var_ascending_1775 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 36)) ;
      var_ascending_1775 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_abstractTemplateStringEnumeratedCollectionAST var_enumeratedObject_2002 ;
    nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_ (ioArgument_ioDeclarations, var_enumeratedObject_2002, inCompiler) ;
    var_enumeratedObjectList_1671.plusPlusAssignOperation (GGS_templateStringForInstructionEnumeratedObjectAST::init_21__21_ (var_ascending_1775, var_enumeratedObject_2002, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 40)) ;
    if (select_galgas_34_Syntax_106 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 42)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_semanticExpressionAST var_whileExpression_2141 ;
  switch (select_galgas_34_Syntax_108 (inCompiler)) {
  case 1: {
    var_whileExpression_2141 = GGS_trueExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 46)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 48)) ;
    nt_expression_ (ioArgument_ioDeclarations, var_whileExpression_2141, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_while_5F_expression_2322 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 51)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_beforeInstructionList_2425 ;
  switch (select_galgas_34_Syntax_109 (inCompiler)) {
  case 1: {
    GGS__5B_templateStringAbstractInstructionAST_5D_ temp_1 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-for.galgas4", 55)) ;
    var_beforeInstructionList_2425 = temp_1 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 57)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_beforeInstructionList_2425, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_before_5F_branch_2614 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 62)) ;
  GGS_LocatedString var_indexVariableName_2694 ;
  switch (select_galgas_34_Syntax_110 (inCompiler)) {
  case 1: {
    var_indexVariableName_2694 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 65)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 67)) ;
    var_indexVariableName_2694 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 68)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 69)) ;
  } break ;
  default:
    break ;
  }
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_doInstructionList_2923 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_doInstructionList_2923, inCompiler) ;
  GGS_Location var_endof_5F_do_5F_branch_2950 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 72)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_betweenInstructionList_3047 ;
  switch (select_galgas_34_Syntax_111 (inCompiler)) {
  case 1: {
    GGS__5B_templateStringAbstractInstructionAST_5D_ temp_2 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-for.galgas4", 76)) ;
    var_betweenInstructionList_3047 = temp_2 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 78)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_betweenInstructionList_3047, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_between_5F_branch_3240 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 81)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_afterInstructionList_3340 ;
  switch (select_galgas_34_Syntax_112 (inCompiler)) {
  case 1: {
    GGS__5B_templateStringAbstractInstructionAST_5D_ temp_3 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-for.galgas4", 85)) ;
    var_afterInstructionList_3340 = temp_3 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_after COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 87)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_afterInstructionList_3340, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_after_5F_branch_3525 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 90)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 91)) ;
  GGS_Location var_endof_5F_foreach_5F_instruction_3579 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 92)) ;
  outArgument_outInstruction = GGS_templateStringForInstructionAST::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (var_instructionLocation_1626, var_enumeratedObjectList_1671, var_indexVariableName_2694, var_whileExpression_2141, var_endof_5F_while_5F_expression_2322, var_beforeInstructionList_2425, var_endof_5F_before_5F_branch_2614, var_betweenInstructionList_3047, var_endof_5F_between_5F_branch_3240, var_doInstructionList_2923, var_endof_5F_do_5F_branch_2950, var_afterInstructionList_3340, var_endof_5F_after_5F_branch_3525, var_endof_5F_foreach_5F_instruction_3579, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i90_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_107 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 36)) ;
    } break ;
    default:
      break ;
    }
    nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_106 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 42)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_108 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 48)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_109 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 57)) ;
    nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 62)) ;
  switch (select_galgas_34_Syntax_110 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 67)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 68)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 69)) ;
  } break ;
  default:
    break ;
  }
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_111 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 78)) ;
    nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_112 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_after COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 87)) ;
    nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 91)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_element_i91_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                     GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ & ioArgument_ioElementList,
                                                                                                     Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_typeName_4392 ;
  switch (select_galgas_34_Syntax_113 (inCompiler)) {
  case 1: {
    var_typeName_4392 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("template-instruction-for.galgas4", 117)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_4392, inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_114 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 122)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_templateStringForInstructionEnumeratedElementAST::init_21__21__21_ (var_typeName_4392, GGS_Bool (true), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 123)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 123)) ;
  } break ;
  case 2: {
    GGS_LocatedString var_constantName_4628 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 125)) ;
    GGS_Bool var_isUnused_4652 = var_constantName_4628.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 126)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_templateStringForInstructionEnumeratedElementAST::init_21__21__21_ (var_typeName_4392, var_isUnused_4652, var_constantName_4628, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 127)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_element_i91_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_113 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_114 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 122)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 125)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i92_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                                  GGS_abstractTemplateStringEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 135)) ;
  GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_ var_elementList_5107 = GGS__5B_templateStringForInstructionEnumeratedElementAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_template_5F_for_5F_instruction_5F_element_ (ioArgument_ioDeclarations, var_elementList_5107, inCompiler) ;
    if (select_galgas_34_Syntax_115 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 140)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_Location var_location_5298 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 142)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 143)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 144)) ;
  GGS_semanticExpressionAST var_enumeratedExpression_5405 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_5405, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_templateStringEnumeratedCollectionCstListInExpAST::init_21__21__21_ (var_elementList_5107, var_enumeratedExpression_5405, var_location_5298, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i92_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 135)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_template_5F_for_5F_instruction_5F_element_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_115 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 140)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 143)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 144)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i93_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                                  GGS_abstractTemplateStringEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  GGS_LocatedString var_typeName_5921 ;
  switch (select_galgas_34_Syntax_116 (inCompiler)) {
  case 1: {
    var_typeName_5921 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("template-instruction-for.galgas4", 159)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_5921, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_enumerationVariable_6061 ;
  switch (select_galgas_34_Syntax_117 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 165)) ;
    var_enumerationVariable_6061 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 166)) ;
  } break ;
  case 2: {
    var_enumerationVariable_6061 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 168)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 170)) ;
  GGS_semanticExpressionAST var_enumeratedExpression_6268 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_6268, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_templateStringEnumeratedCollectionVarInExpAST::init_21__21__21__21_ (var_typeName_5921, var_enumerationVariable_6061, var_enumeratedExpression_6268, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 176)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i93_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_116 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_117 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 165)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 168)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 170)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i94_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 28)) ;
  GGS_semanticExpressionAST var_switchExpression_1688 ;
  nt_expression_ (ioArgument_ioDeclarations, var_switchExpression_1688, inCompiler) ;
  GGS_Location var_endOfSwitchExpression_1724 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 31)) ;
  GGS__5B_templateStringInstructionSwitchBranchAST_5D_ var_templateInstructionSwitchBranchList_1837 = GGS__5B_templateStringInstructionSwitchBranchAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_118 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 36)) ;
      GGS__5B_LocatedString_5D_ var_constantNameList_1974 ;
      GGS__5B_switchExtractedValuesAST_5D_ var_associatedValuesExtraction_2033 ;
      nt_template_5F_switch_5F_case_ (var_constantNameList_1974, var_associatedValuesExtraction_2033, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 41)) ;
      GGS__5B_templateStringAbstractInstructionAST_5D_ var_instructionList_2143 ;
      nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_instructionList_2143, inCompiler) ;
      var_templateInstructionSwitchBranchList_1837.plusPlusAssignOperation (GGS_templateStringInstructionSwitchBranchAST::init_21__21__21__21_ (var_constantNameList_1974, var_associatedValuesExtraction_2033, var_instructionList_2143, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 43)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 43)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 45)) ;
  outArgument_outInstruction = GGS_templateStringInstructionSwitchAST::init_21__21__21_ (var_switchExpression_1688, var_endOfSwitchExpression_1724, var_templateInstructionSwitchBranchList_1837, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i94_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 28)) ;
  nt_expression_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_118 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 36)) ;
      nt_template_5F_switch_5F_case_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 41)) ;
      nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 45)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_switch_5F_case_i95_ (GGS__5B_LocatedString_5D_ & outArgument_outConstantNameList,
                                                                                      GGS__5B_switchExtractedValuesAST_5D_ & outArgument_outAssociatedValuesExtraction,
                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outConstantNameList.drop () ; // Release 'out' argument
  outArgument_outAssociatedValuesExtraction.drop () ; // Release 'out' argument
  outArgument_outConstantNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_constantName_2816 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 60)) ;
    {
    outArgument_outConstantNameList.setter_append (var_constantName_2816, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 61)) ;
    }
    if (select_galgas_34_Syntax_119 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 63)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  outArgument_outAssociatedValuesExtraction = GGS__5B_switchExtractedValuesAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_120 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 68)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      switch (select_galgas_34_Syntax_122 (inCompiler)) {
      case 1: {
        GGS_LocatedBigInt var_n_3033 = inCompiler->synthetizedAttribute_bigintValue () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 71)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 72)) ;
        UpEnumerator_Range enumerator_3077 (GGS_Range (GGS_U_33__32_ (uint32_t (0U)), var_n_3033.readProperty_bigint ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 73)).subtract_operation (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 73)))) ;
        while (enumerator_3077.hasCurrentObject ()) {
          outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_switchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 74)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 74)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 74)) ;
          enumerator_3077.gotoNextObject () ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 77)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_switchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 78)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 78)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 78)) ;
      } break ;
      case 3: {
        GGS_LocatedString var_typeName_3312 ;
        switch (select_galgas_34_Syntax_123 (inCompiler)) {
        case 1: {
          var_typeName_3312 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 82)) ;
        } break ;
        case 2: {
          var_typeName_3312 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 84)) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_constantName_3472 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 86)) ;
        GGS_Bool var_constantMarkedAsUnused_3500 = var_constantName_3472.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 87)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_switchExtractedValuesAST::init_21__21__21_ (var_typeName_3312, var_constantName_3472, var_constantMarkedAsUnused_3500, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 88)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_121 (inCompiler) == 2) {
      }else{
        repeatFlag_1 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 92)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_switch_5F_case_i95_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 60)) ;
    if (select_galgas_34_Syntax_119 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 63)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_120 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 68)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      switch (select_galgas_34_Syntax_122 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 71)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 72)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 77)) ;
      } break ;
      case 3: {
        switch (select_galgas_34_Syntax_123 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 82)) ;
        } break ;
        case 2: {
        } break ;
        default:
          break ;
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 86)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_121 (inCompiler) == 2) {
      }else{
        repeatFlag_1 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 92)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i96_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 34)) ;
  GGS_Location var_loc_1834 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 35)) ;
  GGS_semanticExpressionAST var_expression_1896 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_1896, inCompiler) ;
  outArgument_outInstruction = GGS_templateEmitExpressionAST::init_21__21_ (var_expression_1896, var_loc_1834, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i96_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 34)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i97_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_openingString_1741 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_string_23__28_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 31)) ;
  GGS_templateStringAbstractInstructionAST var_firstInstruction_1814 ;
  nt_template_5F_string_5F_instruction_ (ioArgument_ioDeclarations, var_firstInstruction_1814, inCompiler) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_followingInstructionList_1895 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_followingInstructionList_1895, inCompiler) ;
  GGS_LocatedString var_closingString_1945 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 34)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ temp_0 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("expression-primary-template-string.galgas4", 35)) ;
  temp_0.plusPlusAssignOperation (var_firstInstruction_1814  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 35)) ;
  outArgument_outExpression = GGS_templateStringExpressionAST::init_21__21__21_ (var_openingString_1741, temp_0.add_operation (var_followingInstructionList_1895, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 35)), var_closingString_1945, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i97_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_string_23__28_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 31)) ;
  nt_template_5F_string_5F_instruction_indexing (inCompiler) ;
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_5F_list_i98_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                     GGS__5B_templateStringAbstractInstructionAST_5D_ & outArgument_outInstructionList,
                                                                                                     Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  GGS__5B_templateStringAbstractInstructionAST_5D_ temp_0 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-list.galgas4", 34)) ;
  outArgument_outInstructionList = temp_0 ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_124 (inCompiler)) {
    case 2: {
      GGS_LocatedString var_literalString_1908 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_23__28_ COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 37)) ;
      outArgument_outInstructionList.plusPlusAssignOperation (GGS_templateStringEmitStringAST::init_21_ (var_literalString_1908, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 38)) ;
    } break ;
    case 3: {
      GGS_templateStringAbstractInstructionAST var_instruction_2067 ;
      nt_template_5F_string_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_2067, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_2067  COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 41)) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_5F_list_i98_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_124 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_23__28_ COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 37)) ;
    } break ;
    case 3: {
      nt_template_5F_string_5F_instruction_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i99_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                             GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__5E_ COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 34)) ;
  outArgument_outInstruction = GGS_templateStringInstructionAcquireColumnAST::init (inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i99_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__5E_ COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i100_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                              GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__5E_ COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 34)) ;
  outArgument_outInstruction = GGS_templateStringInstructionApplyColumnAST::init (inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i100_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__5E_ COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i101_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                              GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 28)) ;
  nt_template_5F_string_5F_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, outArgument_outInstruction, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 30)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i101_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 28)) ;
  nt_template_5F_string_5F_if_5F_instruction_5F_core_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 30)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_if_5F_instruction_5F_core_i102_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                            GGS_templateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_testExpression_2059 ;
  nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_testExpression_2059, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 38)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_then_5F_instructionList_2149 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_then_5F_instructionList_2149, inCompiler) ;
  GGS_Location var_endOf_5F_then_5F_branchLocation_2179 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 40)) ;
  GGS__5B_templateStringAbstractInstructionAST_5D_ var_else_5F_instructionList_2270 ;
  switch (select_galgas_34_Syntax_125 (inCompiler)) {
  case 1: {
    var_else_5F_instructionList_2270 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 45)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_else_5F_instructionList_2270, inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_elsif COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 48)) ;
    GGS_templateStringAbstractInstructionAST var_instruction_2527 ;
    nt_template_5F_string_5F_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, var_instruction_2527, inCompiler) ;
    GGS__5B_templateStringAbstractInstructionAST_5D_ temp_0 = GGS__5B_templateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-if.galgas4", 50)) ;
    temp_0.plusPlusAssignOperation (var_instruction_2527  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 50)) ;
    var_else_5F_instructionList_2270 = temp_0 ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_templateStringIfInstructionAST::init_21__21__21__21__21_ (var_testExpression_2059, var_then_5F_instructionList_2149, var_endOf_5F_then_5F_branchLocation_2179, var_else_5F_instructionList_2270, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 57)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_if_5F_instruction_5F_core_i102_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_comma_5F_separated_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 38)) ;
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_125 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 45)) ;
    nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_elsif COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 48)) ;
    nt_template_5F_string_5F_if_5F_instruction_5F_core_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i103_ (GGS_lexicalInstructionAST & outArgument_outInstruction,
                                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS__5B_lexicalSendSearchAST_5D_ var_lexicalSendSearchList_1547 = GGS__5B_lexicalSendSearchAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_attributeName_1646 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 32)) ;
    GGS_LocatedString var_searchListName_1712 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 33)) ;
    var_lexicalSendSearchList_1547.plusPlusAssignOperation (GGS_lexicalSendSearchAST::init_21__21_ (var_attributeName_1646, var_searchListName_1712, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 34)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 35)) ;
    if (select_galgas_34_Syntax_126 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 37)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_lexicalSendDefaultActionAST var_lexicalSendDefaultAction_1886 ;
  switch (select_galgas_34_Syntax_127 (inCompiler)) {
  case 1: {
    GGS_LocatedString var_defaultSentTerminal_1964 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 41)) ;
    var_lexicalSendDefaultAction_1886 = GGS_lexicalSendTerminalByDefaultAST::init_21_ (var_defaultSentTerminal_1964, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 44)) ;
    GGS_LocatedString var_defaultErrorMessageName_2134 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 45)) ;
    var_lexicalSendDefaultAction_1886 = GGS_lexicalErrorByDefaultAST::init_21_ (var_defaultErrorMessageName_2134, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_lexicalStructuredSendInstructionAST::init_21__21_ (var_lexicalSendSearchList_1547, var_lexicalSendDefaultAction_1886, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i103_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 32)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 33)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 35)) ;
    if (select_galgas_34_Syntax_126 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 37)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_127 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 41)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 44)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 45)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i104_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_actionName_1554 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 28)) ;
  GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_ var_actualArgumentList_1617 = GGS__5B_abstractLexicalRoutineActualArgumentAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_128 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 33)) ;
      GGS_Location var_passingModeLocation_1691 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 34)) ;
      GGS_lexicalRoutineOrFunctionFormalInputArgumentAST var_arg_1824 ;
      nt_lexical_5F_output_5F_effective_5F_argument_ (var_arg_1824, inCompiler) ;
      var_actualArgumentList_1617.plusPlusAssignOperation (GGS_lexicalFormalInputArgumentAST::init_21__21_ (var_passingModeLocation_1691, var_arg_1824, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 36)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 38)) ;
      GGS_Location var_passingModeLocation_1947 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 39)) ;
      GGS_LocatedString var_attributeName_2024 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 40)) ;
      var_actualArgumentList_1617.plusPlusAssignOperation (GGS_lexicalAttributeInputOutputArgumentAST::init_21__21_ (var_passingModeLocation_1947, var_attributeName_2024, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 41)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  GGS__5B_LocatedString_5D_ var_errorMessageList_2178 = GGS__5B_LocatedString_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_129 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 46)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      GGS_LocatedString var_errorMessageName_2288 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 48)) ;
      var_errorMessageList_2178.plusPlusAssignOperation (var_errorMessageName_2288  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 49)) ;
      if (select_galgas_34_Syntax_130 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 51)) ;
      }else{
        repeatFlag_1 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 54)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalRoutineCallInstructionAST::init_21__21__21_ (var_actionName_1554, var_actualArgumentList_1617, var_errorMessageList_2178, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 55)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i104_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_128 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 33)) ;
      nt_lexical_5F_output_5F_effective_5F_argument_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 38)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 40)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  switch (select_galgas_34_Syntax_129 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 46)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 48)) ;
      if (select_galgas_34_Syntax_130 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 51)) ;
      }else{
        repeatFlag_1 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 54)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i105_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_tag COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 26)) ;
  GGS_LocatedString var_tagName_1437 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalTagInstructionAST::init_21_ (var_tagName_1437, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i105_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_tag COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i106_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 26)) ;
  GGS__5B_lexicalSelectBranchAST_5D_ var_lexicalWhileBranchList_1451 = GGS__5B_lexicalSelectBranchAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 29)) ;
    GGS_lexicalExpressionAST var_selectExpression_1559 ;
    nt_lexical_5F_expression_ (var_selectExpression_1559, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 31)) ;
    GGS__5B_lexicalInstructionAST_5D_ var_selectInstructionList_1622 = GGS__5B_lexicalInstructionAST_5D_::init (HERE) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      if (select_galgas_34_Syntax_132 (inCompiler) == 2) {
        nt_lexical_5F_instruction_ (var_selectInstructionList_1622, inCompiler) ;
      }else{
        repeatFlag_1 = false ;
      }
    }
    var_lexicalWhileBranchList_1451.plusPlusAssignOperation (GGS_lexicalSelectBranchAST::init_21__21_ (var_selectExpression_1559, var_selectInstructionList_1622, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 37)) ;
    if (select_galgas_34_Syntax_131 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 40)) ;
  GGS__5B_lexicalInstructionAST_5D_ var_defaultInstructionList_1882 = GGS__5B_lexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_133 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_defaultInstructionList_1882, inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 46)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalSelectInstructionAST::init_21__21_ (var_lexicalWhileBranchList_1451, var_defaultInstructionList_1882, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 47)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i106_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 26)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 29)) ;
    nt_lexical_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 31)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      if (select_galgas_34_Syntax_132 (inCompiler) == 2) {
        nt_lexical_5F_instruction_indexing (inCompiler) ;
      }else{
        repeatFlag_1 = false ;
      }
    }
    if (select_galgas_34_Syntax_131 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 40)) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_133 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i107_ (GGS_lexicalInstructionAST & outArgument_outInstruction,
                                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_sentTerminal_1555 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 28)) ;
  outArgument_outInstruction = GGS_lexicalSimpleSendInstructionAST::init_21_ (var_sentTerminal_1555, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i107_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i108_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rewind COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 28)) ;
  GGS_LocatedString var_tagName_1552 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 30)) ;
  GGS_LocatedString var_terminalName_1597 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 31)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalRewindInstructionAST::init_21__21_ (var_tagName_1552, var_terminalName_1597, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i108_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rewind COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 31)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i109_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 28)) ;
  GGS_Location var_location_1537 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 29)) ;
  GGS__5B_lexicalInstructionAST_5D_ var_repeatedInstructionList_1596 = GGS__5B_lexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_134 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_repeatedInstructionList_1596, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS__5B_lexicalWhileBranchAST_5D_ var_lexicalWhileBranchList_1744 = GGS__5B_lexicalWhileBranchAST_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_repeat_5F_while_5F_branch_ (var_lexicalWhileBranchList_1744, inCompiler) ;
    if (select_galgas_34_Syntax_135 (inCompiler) == 2) {
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 40)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalRepeatInstructionAST::init_21__21__21_ (var_repeatedInstructionList_1596, var_lexicalWhileBranchList_1744, var_location_1537, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 41)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i109_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_134 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_repeat_5F_while_5F_branch_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_135 (inCompiler) == 2) {
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_repeat_5F_while_5F_branch_i110_ (GGS__5B_lexicalWhileBranchAST_5D_ & ioArgument_ioLexicalWhileBranchList,
                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 51)) ;
  GGS_lexicalExpressionAST var_whileExpression_2263 ;
  nt_lexical_5F_expression_ (var_whileExpression_2263, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 53)) ;
  GGS__5B_lexicalInstructionAST_5D_ var_whileInstructionList_2321 = GGS__5B_lexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_136 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_whileInstructionList_2321, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioLexicalWhileBranchList.plusPlusAssignOperation (GGS_lexicalWhileBranchAST::init_21__21_ (var_whileExpression_2263, var_whileInstructionList_2321, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 59)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_repeat_5F_while_5F_branch_i110_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 51)) ;
  nt_lexical_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 53)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_136 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i111_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 26)) ;
  GGS_LocatedString var_warningMessageName_1441 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalWarningInstructionAST::init_21_ (var_warningMessageName_1441, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i111_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i112_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 26)) ;
  GGS_LocatedString var_terminalName_1440 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalDropInstructionAST::init_21_ (var_terminalName_1440, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i112_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i113_ (GGS__5B_lexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 26)) ;
  GGS_LocatedString var_errorMessageName_1439 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_lexicalErrorInstructionAST::init_21_ (var_errorMessageName_1439, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i113_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i114_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("before-declaration.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 31)) ;
  GGS__5B_semanticInstructionAST_5D_ var_prologueInstructionList_1769 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_prologueInstructionList_1769, inCompiler) ;
  GGS_Location var_endOfPrologue_1802 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("before-declaration.galgas4", 33)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 34)) ;
  ioArgument_ioDeclarations.mProperty_mPrologueDeclarationList.plusPlusAssignOperation (GGS_prologueEpilogueAST::init_21__21_ (var_prologueInstructionList_1769, var_endOfPrologue_1802, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("before-declaration.galgas4", 35)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i114_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("before-declaration.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 31)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_comma_5F_separated_5F_expression_i115_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS__5B_CommaSeparatedExpressionElement_5D_ & outArgument_outExpressionList,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpressionList.drop () ; // Release 'out' argument
  outArgument_outExpressionList = GGS__5B_CommaSeparatedExpressionElement_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_138 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_varName_1685 ;
      GGS_Bool var_isConstant_1711 ;
      switch (select_galgas_34_Syntax_139 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 34)) ;
        var_varName_1685 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 35)) ;
        var_isConstant_1711 = GGS_Bool (false) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 38)) ;
        var_isConstant_1711 = GGS_Bool (true) ;
        switch (select_galgas_34_Syntax_140 (inCompiler)) {
        case 1: {
          var_varName_1685 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 41)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 43)) ;
          var_varName_1685 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 44)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 47)) ;
      GGS_semanticExpressionAST var_expression_2072 ;
      nt_expression_5F_or_ (ioArgument_ioDeclarations, var_expression_2072, inCompiler) ;
      GGS_Location var_endOfReceiverExpression_2096 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 49)) ;
      switch (select_galgas_34_Syntax_141 (inCompiler)) {
      case 1: {
        outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_letVarExpClassCast (var_varName_1685, var_isConstant_1711, var_expression_2072, var_endOfReceiverExpression_2096, GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 56))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 51))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 51)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_as COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 59)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::notEqual, GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 60)).objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 61)), GGS_String ("no separator allowed between 'as' and '\?'"), fixItArray2  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 61)) ;
          }
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 63)) ;
        switch (select_galgas_34_Syntax_142 (inCompiler)) {
        case 1: {
          GGS_LocatedString var_enumConstantName_2615 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 65)) ;
          outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_letVarExpEnumCast (var_varName_1685, var_isConstant_1711, var_expression_2072, var_endOfReceiverExpression_2096, var_enumConstantName_2615  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 66))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 66)) ;
        } break ;
        case 2: {
          GGS_LocatedString var_typeName_2987 ;
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2987, inCompiler) ;
          outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_letVarExpClassCast (var_varName_1685, var_isConstant_1711, var_expression_2072, var_endOfReceiverExpression_2096, var_typeName_2987  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 75))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 75)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
    } break ;
    case 2: {
      GGS_semanticExpressionAST var_expression_3335 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_3335, inCompiler) ;
      outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_regularExpression (var_expression_3335, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 86))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 86))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 86)) ;
    } break ;
    default:
      break ;
    }
    if (select_galgas_34_Syntax_137 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 89)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_comma_5F_separated_5F_expression_i115_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_138 (inCompiler)) {
    case 1: {
      switch (select_galgas_34_Syntax_139 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 34)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 35)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 38)) ;
        switch (select_galgas_34_Syntax_140 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 41)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 43)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 47)) ;
      nt_expression_5F_or_indexing (inCompiler) ;
      switch (select_galgas_34_Syntax_141 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_as COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 59)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 63)) ;
        switch (select_galgas_34_Syntax_142 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 65)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_indexing (inCompiler) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
    } break ;
    case 2: {
      nt_expression_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    if (select_galgas_34_Syntax_137 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 89)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_dot_i116_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                              GGS_semanticExpressionAST & outArgument_outExpression,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_classFuncName_1750 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-class-func.galgas4", 30)) ;
  GGS_Location var_startOfExpression_1798 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 32)) ;
  GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_1868 ;
  switch (select_galgas_34_Syntax_143 (inCompiler)) {
  case 1: {
    var_expressionList_1868 = GGS__5B_actualOutputArgumentAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 37)) ;
    nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_1868, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 39)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_classFuncExpressionAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_startOfExpression_1798, inCompiler COMMA_HERE), var_classFuncName_1750, var_expressionList_1868, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_dot_i116_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-class-func.galgas4", 30)) ;
  switch (select_galgas_34_Syntax_143 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 37)) ;
    nt_output_5F_expression_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 39)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_i117_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                                              const GGS_LocatedString constinArgument_inClassFunctionName,
                                                                                                              GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                              GGS_semanticExpressionAST & outArgument_outExpression,
                                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_2649 ;
  switch (select_galgas_34_Syntax_144 (inCompiler)) {
  case 1: {
    var_expressionList_2649 = GGS__5B_actualOutputArgumentAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 59)) ;
    nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_2649, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 61)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_classFuncExpressionAST::init_21__21__21_ (constinArgument_inTypeName, constinArgument_inClassFunctionName, var_expressionList_2649, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_i117_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_144 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 59)) ;
    nt_output_5F_expression_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 61)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i118_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_startLocation_1448 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 27)) ;
  GGS__5B_collectionValueElementAST_5D_ var_expressionList_1524 = GGS__5B_collectionValueElementAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_145 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_semanticExpressionAST var_expression_1644 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_1644, inCompiler) ;
      var_expressionList_1524.plusPlusAssignOperation (GGS_collectionValueElementAST::init_21__21_ (var_expression_1644, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 33)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 33)) ;
      if (select_galgas_34_Syntax_146 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 35)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_collectionValueAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_startLocation_1448, inCompiler COMMA_HERE), var_expressionList_1524, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 38)), inCompiler COMMA_HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 39)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i118_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 27)) ;
  switch (select_galgas_34_Syntax_145 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_expression_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_146 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 35)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 39)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i119_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                               GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                               GGS_semanticExpressionAST & outArgument_outExpression,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 47)) ;
  GGS__5B_collectionValueElementAST_5D_ var_expressionList_2213 = GGS__5B_collectionValueElementAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_147 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_semanticExpressionAST var_expression_2333 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_2333, inCompiler) ;
      var_expressionList_2213.plusPlusAssignOperation (GGS_collectionValueElementAST::init_21__21_ (var_expression_2333, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 53)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 53)) ;
      if (select_galgas_34_Syntax_148 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 55)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_collectionValueAST::init_21__21__21_ (constinArgument_inTypeName, var_expressionList_2213, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 58)), inCompiler COMMA_HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 59)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i119_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 47)) ;
  switch (select_galgas_34_Syntax_147 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_expression_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_148 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 55)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 59)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i120_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_identifier_1464 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 26)) ;
  outArgument_outExpression = GGS_varInExpressionAST::init_21_ (var_identifier_1464, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i120_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 26)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_output_5F_expression_5F_list_i121_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS__5B_actualOutputArgumentAST_5D_ & outArgument_outExpressionList,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpressionList.drop () ; // Release 'out' argument
  outArgument_outExpressionList = GGS__5B_actualOutputArgumentAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_149 (inCompiler)) {
  case 1: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_selector_2918 ;
      switch (select_galgas_34_Syntax_151 (inCompiler)) {
      case 1: {
        var_selector_2918 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 69)) ;
      } break ;
      case 2: {
        var_selector_2918 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 74)) ;
      } break ;
      default:
        break ;
      }
      GGS_semanticExpressionAST var_expression_3160 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_3160, inCompiler) ;
      outArgument_outExpressionList.plusPlusAssignOperation (GGS_actualOutputArgumentAST::init_21__21__21_ (var_selector_2918, var_expression_3160, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 77)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 77)) ;
      if (select_galgas_34_Syntax_150 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 79)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_output_5F_expression_5F_list_i121_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_149 (inCompiler)) {
  case 1: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_151 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 69)) ;
      } break ;
      case 2: {
      } break ;
      default:
        break ;
      }
      nt_expression_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_150 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 79)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_non_5F_empty_5F_output_5F_expression_5F_list_i122_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                         GGS__5B_actualOutputArgumentAST_5D_ & outArgument_outExpressionList,
                                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpressionList.drop () ; // Release 'out' argument
  outArgument_outExpressionList = GGS__5B_actualOutputArgumentAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_selector_3628 ;
    switch (select_galgas_34_Syntax_153 (inCompiler)) {
    case 1: {
      var_selector_3628 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 93)) ;
    } break ;
    case 2: {
      var_selector_3628 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 98)) ;
    } break ;
    default:
      break ;
    }
    GGS_semanticExpressionAST var_expression_3852 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3852, inCompiler) ;
    outArgument_outExpressionList.plusPlusAssignOperation (GGS_actualOutputArgumentAST::init_21__21__21_ (var_selector_3628, var_expression_3852, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 101)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 101)) ;
    if (select_galgas_34_Syntax_152 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 103)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_non_5F_empty_5F_output_5F_expression_5F_list_i122_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_153 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 93)) ;
    } break ;
    case 2: {
    } break ;
    default:
      break ;
    }
    nt_expression_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_152 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 103)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i123_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_literalString_1589 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_multi_2D_line_2D_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 28)) ;
  outArgument_outExpression = GGS_multiLineLiteralStringExpressionAST::init_21_ (var_literalString_1589, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i123_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_multi_2D_line_2D_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i124_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedChar var_literalChar_1780 = inCompiler->synthetizedAttribute_charValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 34)) ;
  outArgument_outExpression = GGS_literalCharExpressionAST::init_21_ (var_literalChar_1780, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i124_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i125_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedBigInt var_literalInt_1479 = inCompiler->synthetizedAttribute_bigintValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 26)) ;
  outArgument_outExpression = GGS_literalBigIntExpressionAST::init_21_ (var_literalInt_1479, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i125_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 26)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i126_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS__5B_String_5D_ var_literalStringList_1928 = GGS__5B_String_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_literalString_1992 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 39)) ;
    var_literalStringList_1928.plusPlusAssignOperation (var_literalString_1992.readProperty_string ()  COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 40)) ;
    if (select_galgas_34_Syntax_154 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  outArgument_outExpression = GGS_literalStringExpressionAST::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 43)), var_literalStringList_1928, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i126_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 39)) ;
    if (select_galgas_34_Syntax_154 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i127_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1929 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 38)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_unaryMinusExpressionAST::init_21__21_ (var_operatorLocation_1929, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i127_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 38)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i128_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_2613 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-not.galgas4", 55)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_not COMMA_SOURCE_FILE ("expression-not.galgas4", 56)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_notExpressionAST::init_21__21_ (var_operatorLocation_2613, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i128_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_not COMMA_SOURCE_FILE ("expression-not.galgas4", 56)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i129_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1825 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 36)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_unaryWrappingMinusExpressionAST::init_21__21_ (var_operatorLocation_1825, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i129_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 36)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i130_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 28)) ;
  GGS_LocatedString var_filewrapperName_1589 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 30)) ;
  GGS_LocatedString var_filePath_1688 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 32)) ;
  outArgument_outExpression = GGS_filewrapperInExpressionAST::init_21__21_ (var_filewrapperName_1589, var_filePath_1688, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i130_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 28)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i131_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_typeName_1846 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1846, inCompiler) ;
  switch (select_galgas_34_Syntax_155 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_ (var_typeName_1846, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 36)) ;
    switch (select_galgas_34_Syntax_156 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_classFuncName_2018 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-initializer.galgas4", 38)) ;
      nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_ (var_typeName_1846, var_classFuncName_2018, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
    } break ;
    case 2: {
      nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_ (var_typeName_1846, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i131_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_155 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 36)) ;
    switch (select_galgas_34_Syntax_156 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-initializer.galgas4", 38)) ;
      nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_indexing (inCompiler) ;
    } break ;
    case 2: {
      nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_i132_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                                            GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                            GGS_semanticExpressionAST & outArgument_outExpression,
                                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_t_2671 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2671, inCompiler) ;
  GGS_LocatedString var_typeName_2682 = function_makeEmbeddedTypeLName (constinArgument_inTypeName, var_t_2671, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 53)) ;
  switch (select_galgas_34_Syntax_157 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_ (var_typeName_2682, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 57)) ;
    switch (select_galgas_34_Syntax_158 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_classFuncName_2909 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-initializer.galgas4", 59)) ;
      nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_ (var_typeName_2682, var_classFuncName_2909, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
    } break ;
    case 2: {
      nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_ (var_typeName_2682, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_i132_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_157 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 57)) ;
    switch (select_galgas_34_Syntax_158 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-initializer.galgas4", 59)) ;
      nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_indexing (inCompiler) ;
    } break ;
    case 2: {
      nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i133_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 73)) ;
  GGS_Location var_initLocation_3518 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 74)) ;
  GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_3601 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_3601, inCompiler) ;
  GGS_Location var_endOfExpression_3625 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 76)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 77)) ;
  outArgument_outExpression = GGS_initializerCallAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_initLocation_3518, inCompiler COMMA_HERE), var_expressionList_3601, var_endOfExpression_3625, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i133_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 73)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 77)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i134_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 91)) ;
  nt_primary_5F_beginning_5F_by_5F_dot_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i134_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 91)) ;
  nt_primary_5F_beginning_5F_by_5F_dot_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i135_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                               GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                               GGS_semanticExpressionAST & outArgument_outExpression,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 100)) ;
  GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_4606 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_4606, inCompiler) ;
  GGS_Location var_endOfExpression_4630 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 102)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 103)) ;
  outArgument_outExpression = GGS_initializerCallAST::init_21__21__21_ (constinArgument_inTypeName, var_expressionList_4606, var_endOfExpression_4630, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i135_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 100)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 103)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i136_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 115)) ;
  GGS_Location var_endOfExpression_5022 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 116)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 117)) ;
  outArgument_outExpression = GGS_initializerCallAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_endOfExpression_5022, inCompiler COMMA_HERE), GGS__5B_actualOutputArgumentAST_5D_::init (HERE), var_endOfExpression_5022, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i136_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 115)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 117)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_term_i137_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                 GGS_semanticExpressionAST & outArgument_outExpression,
                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_159 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_5302 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 120)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 121)) ;
      GGS_semanticExpressionAST var_leftOperand_5356 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_5446 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_5446, inCompiler) ;
      outArgument_outExpression = GGS_multiplicationExpressionAST::init_21__21__21_ (var_operatorLocation_5302, var_leftOperand_5356, var_rightOperand_5446, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_5577 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 126)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2A_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 127)) ;
      GGS_semanticExpressionAST var_leftOperand_5632 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_5722 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_5722, inCompiler) ;
      outArgument_outExpression = GGS_multiplicationExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_5577, var_leftOperand_5632, var_rightOperand_5722, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_5863 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 132)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 133)) ;
      GGS_semanticExpressionAST var_leftOperand_5917 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_5984 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_5984, inCompiler) ;
      outArgument_outExpression = GGS_divisionExpressionAST::init_21__21__21_ (var_operatorLocation_5863, var_leftOperand_5917, var_rightOperand_5984, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_6109 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 138)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2F_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 139)) ;
      GGS_semanticExpressionAST var_leftOperand_6164 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_6231 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_6231, inCompiler) ;
      outArgument_outExpression = GGS_divisionExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_6109, var_leftOperand_6164, var_rightOperand_6231, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_6366 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 144)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__25_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 145)) ;
      GGS_semanticExpressionAST var_leftOperand_6420 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_6487 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_6487, inCompiler) ;
      outArgument_outExpression = GGS_moduloExpressionAST::init_21__21__21_ (var_operatorLocation_6366, var_leftOperand_6420, var_rightOperand_6487, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_term_i137_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_159 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 121)) ;
      nt_factor_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2A_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 127)) ;
      nt_factor_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 133)) ;
      nt_factor_indexing (inCompiler) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2F_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 139)) ;
      nt_factor_indexing (inCompiler) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__25_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 145)) ;
      nt_factor_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i138_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 34)) ;
  outArgument_outExpression = GGS_selfInExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 35)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i138_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i139_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_true COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 40)) ;
  outArgument_outExpression = GGS_trueExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 41)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i139_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_true COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i140_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_false COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 48)) ;
  outArgument_outExpression = GGS_falseExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 49)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i140_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_false COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 48)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i141_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1816 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 36)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_unaryPlusExpressionAST::init_21__21_ (var_operatorLocation_1816, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i141_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 36)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_i142_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       GGS_semanticExpressionAST & outArgument_outExpression,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_expression_5F_or_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  switch (select_galgas_34_Syntax_160 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    GGS_Location var_endOfReceiverExpression_1641 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_is COMMA_SOURCE_FILE ("expression-is-as.galgas4", 32)) ;
    switch (select_galgas_34_Syntax_161 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_typeName_1728 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-is-as.galgas4", 34)) ;
      outArgument_outExpression = GGS_isInstanceOfClassInExpressionAST::init_21__21__21_ (outArgument_outExpression, var_endOfReceiverExpression_1641, var_typeName_1728, inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      GGS_LocatedString var_enumConstantName_1923 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-is-as.galgas4", 41)) ;
      outArgument_outExpression = GGS_isInstanceOfEnumInExpressionAST::init_21__21__21_ (outArgument_outExpression, var_endOfReceiverExpression_1641, var_enumConstantName_1923, inCompiler COMMA_HERE) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 3: {
    GGS_Location var_endOfReceiverExpression_2124 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 49)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_as COMMA_SOURCE_FILE ("expression-is-as.galgas4", 50)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 51)).objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 52)), GGS_String ("no separator allowed between 'as' and '!'"), fixItArray1  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 52)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("expression-is-as.galgas4", 54)) ;
    GGS_LocatedString var_typeName_2326 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-is-as.galgas4", 55)) ;
    outArgument_outExpression = GGS_asClassCastingInExpressionAST::init_21__21__21_ (outArgument_outExpression, var_endOfReceiverExpression_2124, var_typeName_2326, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_i142_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_expression_5F_or_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_160 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_is COMMA_SOURCE_FILE ("expression-is-as.galgas4", 32)) ;
    switch (select_galgas_34_Syntax_161 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-is-as.galgas4", 34)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-is-as.galgas4", 41)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_as COMMA_SOURCE_FILE ("expression-is-as.galgas4", 50)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("expression-is-as.galgas4", 54)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-is-as.galgas4", 55)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_expression_i143_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_semanticExpressionAST & outArgument_outExpression,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_term_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_162 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_3649 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 81)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C__3C_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 82)) ;
      GGS_semanticExpressionAST var_leftOperand_3704 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3769 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_3769, inCompiler) ;
      outArgument_outExpression = GGS_leftShiftExpressionAST::init_21__21__21_ (var_operatorLocation_3649, var_leftOperand_3704, var_rightOperand_3769, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_3895 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 87)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E__3E_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 88)) ;
      GGS_semanticExpressionAST var_leftOperand_3950 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4015 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4015, inCompiler) ;
      outArgument_outExpression = GGS_rightShiftExpressionAST::init_21__21__21_ (var_operatorLocation_3895, var_leftOperand_3950, var_rightOperand_4015, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_4142 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 93)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 94)) ;
      GGS_semanticExpressionAST var_leftOperand_4196 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4261 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4261, inCompiler) ;
      outArgument_outExpression = GGS_addExpressionAST::init_21__21__21_ (var_operatorLocation_4142, var_leftOperand_4196, var_rightOperand_4261, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_4381 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 99)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2B_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 100)) ;
      GGS_semanticExpressionAST var_leftOperand_4436 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4501 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4501, inCompiler) ;
      outArgument_outExpression = GGS_addExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_4381, var_leftOperand_4436, var_rightOperand_4501, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_4631 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 105)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 106)) ;
      GGS_semanticExpressionAST var_leftOperand_4685 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4750 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4750, inCompiler) ;
      outArgument_outExpression = GGS_subExpressionAST::init_21__21__21_ (var_operatorLocation_4631, var_leftOperand_4685, var_rightOperand_4750, inCompiler COMMA_HERE) ;
    } break ;
    case 7: {
      GGS_Location var_operatorLocation_4870 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 111)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 112)) ;
      GGS_semanticExpressionAST var_leftOperand_4925 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4990 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4990, inCompiler) ;
      outArgument_outExpression = GGS_subExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_4870, var_leftOperand_4925, var_rightOperand_4990, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_expression_i143_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_term_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_162 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C__3C_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 82)) ;
      nt_term_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E__3E_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 88)) ;
      nt_term_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 94)) ;
      nt_term_indexing (inCompiler) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2B_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 100)) ;
      nt_term_indexing (inCompiler) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 106)) ;
      nt_term_indexing (inCompiler) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 112)) ;
      nt_term_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_or_i144_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                             GGS_semanticExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_expression_5F_and_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_163 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_3329 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 73)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 74)) ;
      GGS_semanticExpressionAST var_leftOperand_3383 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3458 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_3458, inCompiler) ;
      outArgument_outExpression = GGS_orExpressionAST::init_21__21__21_ (var_operatorLocation_3329, var_leftOperand_3383, var_rightOperand_3458, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_3577 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 79)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C__7C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 80)) ;
      GGS_semanticExpressionAST var_leftOperand_3632 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3707 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_3707, inCompiler) ;
      outArgument_outExpression = GGS_orShortExpressionAST::init_21__21__21_ (var_operatorLocation_3577, var_leftOperand_3632, var_rightOperand_3707, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_3831 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 85)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5E_ COMMA_SOURCE_FILE ("expression-or.galgas4", 86)) ;
      GGS_semanticExpressionAST var_leftOperand_3885 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3960 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_3960, inCompiler) ;
      outArgument_outExpression = GGS_xorExpressionAST::init_21__21__21_ (var_operatorLocation_3831, var_leftOperand_3885, var_rightOperand_3960, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_4080 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 91)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("expression-or.galgas4", 92)) ;
      GGS_semanticExpressionAST var_leftOperand_4136 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4211 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_4211, inCompiler) ;
      outArgument_outExpression = GGS_closedSliceExpressionAST::init_21__21__21_ (var_operatorLocation_4080, var_leftOperand_4136, var_rightOperand_4211, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_4339 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 97)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E__2E__3C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 98)) ;
      GGS_semanticExpressionAST var_leftOperand_4395 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4470 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_4470, inCompiler) ;
      outArgument_outExpression = GGS_openedSliceExpressionAST::init_21__21__21_ (var_operatorLocation_4339, var_leftOperand_4395, var_rightOperand_4470, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_or_i144_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_expression_5F_and_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_163 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 74)) ;
      nt_expression_5F_and_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C__7C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 80)) ;
      nt_expression_5F_and_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5E_ COMMA_SOURCE_FILE ("expression-or.galgas4", 86)) ;
      nt_expression_5F_and_indexing (inCompiler) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("expression-or.galgas4", 92)) ;
      nt_expression_5F_and_indexing (inCompiler) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E__2E__3C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 98)) ;
      nt_expression_5F_and_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i145_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_primary_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_164 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 31)) ;
      GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_1739 ;
      nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_1739, inCompiler) ;
      outArgument_outExpression = GGS_subcriptReadAccessExpressionAST::init_21__21__21_ (outArgument_outExpression, var_expressionList_1739, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 39)), inCompiler COMMA_HERE) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 41)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 43)) ;
      GGS_LocatedString var_structFieldName_1943 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 44)) ;
      switch (select_galgas_34_Syntax_165 (inCompiler)) {
      case 1: {
        outArgument_outExpression = GGS_structPropertyAccessExpressionAST::init_21__21__21_ (var_structFieldName_1943.readProperty_location (), outArgument_outExpression, var_structFieldName_1943, inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        GGS_LocatedString var_getterName_2172 = var_structFieldName_1943 ;
        GGS_Location var_startLocation_2213 = GGS_Location::class_func_next (inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 53)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 54)) ;
        GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_2340 ;
        nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_2340, inCompiler) ;
        GGS_Location var_endLocation_2368 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 56)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 57)) ;
        outArgument_outExpression = GGS_getterCallExpressionAST::init_21__21__21__21_ (outArgument_outExpression, var_getterName_2172, var_expressionList_2340, var_startLocation_2213.getter_union (var_endLocation_2368, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 62)), inCompiler COMMA_HERE) ;
      } break ;
      default:
        break ;
      }
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i145_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_primary_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_164 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 31)) ;
      nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 41)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 43)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 44)) ;
      switch (select_galgas_34_Syntax_165 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 54)) ;
        nt_output_5F_expression_5F_list_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 57)) ;
      } break ;
      default:
        break ;
      }
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i146_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_semanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1446 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-tilde.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("expression-tilde.galgas4", 27)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_tildeExpressionAST::init_21__21_ (var_operatorLocation_1446, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i146_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("expression-tilde.galgas4", 27)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_relation_5F_factor_i147_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS_semanticExpressionAST & outArgument_outExpression,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_simple_5F_expression_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_166 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_2424 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 55)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 56)) ;
      GGS_semanticExpressionAST var_leftOperand_2479 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_2557 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_2557, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_2424, var_leftOperand_2479, GGS_comparison::class_func_equal (SOURCE_FILE ("expression-comparison.galgas4", 59)), var_rightOperand_2557, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_2692 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 61)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 62)) ;
      GGS_semanticExpressionAST var_leftOperand_2747 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_2825 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_2825, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_2692, var_leftOperand_2747, GGS_comparison::class_func_notEqual (SOURCE_FILE ("expression-comparison.galgas4", 65)), var_rightOperand_2825, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_2963 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 67)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 68)) ;
      GGS_semanticExpressionAST var_leftOperand_3018 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3096 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3096, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_2963, var_leftOperand_3018, GGS_comparison::class_func_lowerOrEqual (SOURCE_FILE ("expression-comparison.galgas4", 71)), var_rightOperand_3096, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_3238 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 73)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 74)) ;
      GGS_semanticExpressionAST var_leftOperand_3293 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3371 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3371, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_3238, var_leftOperand_3293, GGS_comparison::class_func_greaterOrEqual (SOURCE_FILE ("expression-comparison.galgas4", 77)), var_rightOperand_3371, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_3515 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 79)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 80)) ;
      GGS_semanticExpressionAST var_leftOperand_3569 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3647 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3647, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_3515, var_leftOperand_3569, GGS_comparison::class_func_greaterThan (SOURCE_FILE ("expression-comparison.galgas4", 83)), var_rightOperand_3647, inCompiler COMMA_HERE) ;
    } break ;
    case 7: {
      GGS_Location var_operatorLocation_3788 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 85)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 86)) ;
      GGS_semanticExpressionAST var_leftOperand_3842 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3920 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3920, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_3788, var_leftOperand_3842, GGS_comparison::class_func_lowerThan (SOURCE_FILE ("expression-comparison.galgas4", 89)), var_rightOperand_3920, inCompiler COMMA_HERE) ;
    } break ;
    case 8: {
      GGS_Location var_operatorLocation_4059 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 91)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 92)) ;
      GGS_semanticExpressionAST var_leftOperand_4115 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4193 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_4193, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_4059, var_leftOperand_4115, GGS_comparison::class_func_sameInstance (SOURCE_FILE ("expression-comparison.galgas4", 95)), var_rightOperand_4193, inCompiler COMMA_HERE) ;
    } break ;
    case 9: {
      GGS_Location var_operatorLocation_4335 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 97)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 98)) ;
      GGS_semanticExpressionAST var_leftOperand_4391 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4469 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_4469, inCompiler) ;
      outArgument_outExpression = GGS_comparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_4335, var_leftOperand_4391, GGS_comparison::class_func_differentInstances (SOURCE_FILE ("expression-comparison.galgas4", 101)), var_rightOperand_4469, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_relation_5F_factor_i147_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_expression_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_166 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 56)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 62)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 68)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 74)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 80)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 86)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 92)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 98)) ;
      nt_simple_5F_expression_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i148_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedF_36__34_ var_literalDouble_1910 = inCompiler->synthetizedAttribute_floatValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalDouble COMMA_SOURCE_FILE ("expression-primary-literal-double.galgas4", 37)) ;
  outArgument_outExpression = GGS_literalDoubleExpressionAST::init_21_ (var_literalDouble_1910, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i148_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalDouble COMMA_SOURCE_FILE ("expression-primary-literal-double.galgas4", 37)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i149_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_functionName_1590 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionCall, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-function-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 29)) ;
  GGS__5B_actualOutputArgumentAST_5D_ var_expressionList_1716 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_1716, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 31)) ;
  outArgument_outExpression = GGS_functionCallExpressionAST::init_21__21_ (var_functionName_1590, var_expressionList_1716, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i149_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionCall, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-function-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 29)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 31)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_and_i150_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                              GGS_semanticExpressionAST & outArgument_outExpression,
                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_relation_5F_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_167 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_3582 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 78)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26_ COMMA_SOURCE_FILE ("expression-and.galgas4", 79)) ;
      GGS_semanticExpressionAST var_leftOperand_3636 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_3735 ;
      nt_relation_5F_factor_ (ioArgument_ioDeclarations, var_rightOperand_3735, inCompiler) ;
      outArgument_outExpression = GGS_andExpressionAST::init_21__21__21_ (var_operatorLocation_3582, var_leftOperand_3636, var_rightOperand_3735, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_3855 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 84)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__26_ COMMA_SOURCE_FILE ("expression-and.galgas4", 85)) ;
      GGS_semanticExpressionAST var_leftOperand_3910 = outArgument_outExpression ;
      GGS_semanticExpressionAST var_rightOperand_4009 ;
      nt_relation_5F_factor_ (ioArgument_ioDeclarations, var_rightOperand_4009, inCompiler) ;
      outArgument_outExpression = GGS_andShortExpressionAST::init_21__21__21_ (var_operatorLocation_3855, var_leftOperand_3910, var_rightOperand_4009, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_and_i150_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_relation_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_167 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26_ COMMA_SOURCE_FILE ("expression-and.galgas4", 79)) ;
      nt_relation_5F_factor_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__26_ COMMA_SOURCE_FILE ("expression-and.galgas4", 85)) ;
      nt_relation_5F_factor_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i151_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 67)) ;
  GGS_semanticExpressionAST var_ifExpression_3004 ;
  nt_expression_ (ioArgument_ioDeclarations, var_ifExpression_3004, inCompiler) ;
  GGS_Location var_operatorLocation_3026 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 69)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 70)) ;
  GGS_semanticExpressionAST var_thenExpression_3112 ;
  nt_expression_ (ioArgument_ioDeclarations, var_thenExpression_3112, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 72)) ;
  GGS_semanticExpressionAST var_elseExpression_3180 ;
  nt_expression_ (ioArgument_ioDeclarations, var_elseExpression_3180, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 74)) ;
  outArgument_outExpression = GGS_ifExpressionAST::init_21__21__21__21_ (var_operatorLocation_3026, var_ifExpression_3004, var_thenExpression_3112, var_elseExpression_3180, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i151_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 67)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 70)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 72)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i152_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_semanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_nil COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 26)) ;
  outArgument_outExpression = GGS_nilExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 27)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i152_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_nil COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 26)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i153_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 28)) ;
  GGS_Bool var_isUsefull_1684 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_168 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 32)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1684.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 34)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 34)) ;
        }
      }
      var_isUsefull_1684 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_mActionName_1886 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 38)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_2014 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_2014, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 40)) ;
  GGS_LocatedString var_resultTypeName_2095 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_2095, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_externFunctionDeclarationAST::init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate (GGS_Bool (false), var_mActionName_1886, var_formalInputParameterList_2014, var_resultTypeName_2095, var_isUsefull_1684, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 42)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i153_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_168 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 32)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 38)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 40)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i154_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 41)) ;
  GGS_LocatedString var_typeName_2254 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2254, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 43)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_169 (inCompiler) == 2) {
      GGS_LocatedString var_t_2348 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2348, inCompiler) ;
      var_typeName_2254 = function_makeEmbeddedTypeLName (var_typeName_2254, var_t_2348, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 47)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 48)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_2476 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 50)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_2591 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_2591, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 52)) ;
  GGS_LocatedString var_returnedTypeName_2672 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_2672, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 54)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2780 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2780, inCompiler) ;
  GGS_Location var_endOfInstructionList_2822 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 57)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingExtensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), var_typeName_2254, var_getterName_2476, var_formalInputParameterList_2591, var_returnedTypeName_2672, var_routineInstructionList_2780, var_endOfInstructionList_2822, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 58)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i154_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 41)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 43)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_169 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 48)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 50)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 52)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 54)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 57)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i155_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 73)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 74)) ;
  GGS_LocatedString var_getterName_3414 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 75)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_3529 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3529, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 77)) ;
  GGS_LocatedString var_returnedTypeName_3610 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_3610, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 79)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_3718 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_3718, inCompiler) ;
  GGS_Location var_endOfInstructionList_3760 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 81)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 82)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingExtensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_getterName_3414, var_formalInputParameterList_3529, var_returnedTypeName_3610, var_routineInstructionList_3718, var_endOfInstructionList_3760, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 83)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i155_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 73)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 74)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 75)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 77)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 79)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 82)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i156_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 28)) ;
  GGS_LocatedString var_resultTypeName_1681 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_1681, inCompiler) ;
  GGS_LocatedString var_functionName_1720 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 31)) ;
  GGS__5B_semanticInstructionAST_5D_ var_functionInstructionList_1806 ;
  switch (select_galgas_34_Syntax_170 (inCompiler)) {
  case 1: {
    GGS_semanticExpressionAST var_expression_1907 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_1907, inCompiler) ;
    GGS_assignmentInstructionAST var_assignment_1929 = GGS_assignmentInstructionAST::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 36)), GGS_String ("result").getter_here (inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 37)), GGS_assignmentSupplementAST::class_func_none (SOURCE_FILE ("declararation-global-constant.galgas4", 38)), var_expression_1907, inCompiler COMMA_HERE) ;
    GGS__5B_semanticInstructionAST_5D_ temp_0 = GGS__5B_semanticInstructionAST_5D_::init (SOURCE_FILE ("declararation-global-constant.galgas4", 41)) ;
    temp_0.plusPlusAssignOperation (var_assignment_1929  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 41)) ;
    var_functionInstructionList_1806 = temp_0 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 43)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_1806, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 45)) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfFunctionInstructionList_2217 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 47)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_globalConstantDeclarationAST::init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (GGS_Bool (false), var_functionName_1720, var_resultTypeName_1681, var_functionInstructionList_1806, var_endOfFunctionInstructionList_2217, GGS_Bool (false), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 48)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i156_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 28)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 31)) ;
  switch (select_galgas_34_Syntax_170 (inCompiler)) {
  case 1: {
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 43)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 45)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i157_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 62)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 63)) ;
  GGS_LocatedString var_resultTypeName_2756 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_2756, inCompiler) ;
  GGS_LocatedString var_functionName_2795 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 66)) ;
  GGS__5B_semanticInstructionAST_5D_ var_functionInstructionList_2881 ;
  switch (select_galgas_34_Syntax_171 (inCompiler)) {
  case 1: {
    GGS_semanticExpressionAST var_expression_2982 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_2982, inCompiler) ;
    GGS_assignmentInstructionAST var_assignment_3004 = GGS_assignmentInstructionAST::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 71)), GGS_String ("result").getter_here (inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 72)), GGS_assignmentSupplementAST::class_func_none (SOURCE_FILE ("declararation-global-constant.galgas4", 73)), var_expression_2982, inCompiler COMMA_HERE) ;
    GGS__5B_semanticInstructionAST_5D_ temp_0 = GGS__5B_semanticInstructionAST_5D_::init (SOURCE_FILE ("declararation-global-constant.galgas4", 76)) ;
    temp_0.plusPlusAssignOperation (var_assignment_3004  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 76)) ;
    var_functionInstructionList_2881 = temp_0 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 78)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_2881, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 80)) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfFunctionInstructionList_3292 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 82)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_globalConstantDeclarationAST::init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (GGS_Bool (false), var_functionName_2795, var_resultTypeName_2756, var_functionInstructionList_2881, var_endOfFunctionInstructionList_3292, GGS_Bool (true), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 83)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i157_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 62)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 63)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 66)) ;
  switch (select_galgas_34_Syntax_171 (inCompiler)) {
  case 1: {
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 78)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 80)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i158_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-method.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("abstract-method.galgas4", 29)) ;
  GGS_LocatedString var_methodName_1631 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-method.galgas4", 30)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_1762 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1762, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_abstractExtensionMethodAST::init_21_isPredefined_21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_methodName_1631, var_formalParameterList_1762, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-method.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i158_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-method.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("abstract-method.galgas4", 29)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-method.galgas4", 30)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i159_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 39)) ;
  GGS_LocatedString var_typeName_2065 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2065, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 41)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_172 (inCompiler) == 2) {
      GGS_LocatedString var_t_2159 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2159, inCompiler) ;
      var_typeName_2065 = function_makeEmbeddedTypeLName (var_typeName_2065, var_t_2159, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 45)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 46)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_2287 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 48)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_2425 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2425, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingAbstractExtensionMethodAST::init_21_isPredefined_21__21__21_ (GGS_Bool (false), var_typeName_2065, var_methodName_2287, var_formalParameterList_2425, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 50)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i159_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 39)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 41)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_172 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 46)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 48)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i160_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 62)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 63)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 64)) ;
  GGS_LocatedString var_typeName_2907 = constinArgument_inTypeName ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_173 (inCompiler) == 2) {
      GGS_LocatedString var_t_3005 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_3005, inCompiler) ;
      var_typeName_2907 = function_makeEmbeddedTypeLName (var_typeName_2907, var_t_3005, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 69)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 70)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_3133 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 72)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_3272 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_3272, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingAbstractExtensionMethodAST::init_21_isPredefined_21__21__21_ (GGS_Bool (false), var_typeName_2907, var_methodName_3133, var_formalParameterList_3272, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i160_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 62)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 63)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 64)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_173 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 70)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 72)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i161_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 40)) ;
  GGS_LocatedString var_typeName_2158 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2158, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 42)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_174 (inCompiler) == 2) {
      GGS_LocatedString var_t_2252 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2252, inCompiler) ;
      var_typeName_2158 = function_makeEmbeddedTypeLName (var_typeName_2158, var_t_2252, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 46)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 47)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_setterName_2380 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionSetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-setter.galgas4", 49)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_2503 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2503, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 51)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2614 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2614, inCompiler) ;
  GGS_Location var_endOfSetterLocation_2656 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-setter.galgas4", 53)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 54)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_extensionSetterAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), var_typeName_2158, var_setterName_2380, var_formalParameterList_2503, var_routineInstructionList_2614, var_endOfSetterLocation_2656, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-setter.galgas4", 55)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i161_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 40)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 42)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_174 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 47)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionSetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-setter.galgas4", 49)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 51)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 54)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i162_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 69)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 70)) ;
  GGS_LocatedString var_setterName_3216 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionSetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-setter.galgas4", 71)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_3339 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_3339, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 73)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_3450 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_3450, inCompiler) ;
  GGS_Location var_endOfSetterLocation_3492 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-setter.galgas4", 75)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 76)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_extensionSetterAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_setterName_3216, var_formalParameterList_3339, var_routineInstructionList_3450, var_endOfSetterLocation_3492, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-setter.galgas4", 77)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i162_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 69)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 70)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionSetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-setter.galgas4", 71)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 73)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 76)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i163_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 28)) ;
  GGS_Bool var_isUsefull_1682 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_175 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 32)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1682.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 34)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 34)) ;
        }
      }
      var_isUsefull_1682 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_mActionName_1899 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 38)) ;
  GGS__5B_formalParameterAST_5D_ var_mFormalParameterList_2015 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_mFormalParameterList_2015, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_externProcedureDeclarationAST::init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure (GGS_Bool (false), GGS_Bool (false), var_mActionName_1899, var_mFormalParameterList_2015, var_isUsefull_1682, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i163_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_175 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 32)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 38)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i164_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 27)) ;
  GGS_Bool var_isUsefull_1656 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_176 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("function.galgas4", 31)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1656.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 33)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("function.galgas4", 33)) ;
        }
      }
      var_isUsefull_1656 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_functionName_1858 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("function.galgas4", 37)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_1987 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_1987, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("function.galgas4", 39)) ;
  GGS_LocatedString var_resultTypeName_2068 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_2068, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("function.galgas4", 41)) ;
  GGS__5B_semanticInstructionAST_5D_ var_functionInstructionList_2174 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_2174, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("function.galgas4", 43)) ;
  GGS_Location var_endOfFunctionInstructionList_2215 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 44)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_functionDeclarationAST::init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate_21__21_ (GGS_Bool (false), var_functionName_1858, var_formalInputParameterList_1987, var_resultTypeName_2068, var_isUsefull_1656, GGS_Bool (false), var_functionInstructionList_2174, var_endOfFunctionInstructionList_2215, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("function.galgas4", 45)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i164_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_176 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("function.galgas4", 31)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("function.galgas4", 37)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("function.galgas4", 39)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("function.galgas4", 41)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("function.galgas4", 43)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i165_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("function.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 61)) ;
  GGS_Bool var_isUsefull_2761 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_177 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("function.galgas4", 65)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_2761.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 67)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("function.galgas4", 67)) ;
        }
      }
      var_isUsefull_2761 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_functionName_2963 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("function.galgas4", 71)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_3092 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3092, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("function.galgas4", 73)) ;
  GGS_LocatedString var_resultTypeName_3173 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_3173, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("function.galgas4", 75)) ;
  GGS__5B_semanticInstructionAST_5D_ var_functionInstructionList_3279 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_3279, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("function.galgas4", 77)) ;
  GGS_Location var_endOfFunctionInstructionList_3320 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 78)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_functionDeclarationAST::init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate_21__21_ (GGS_Bool (false), var_functionName_2963, var_formalInputParameterList_3092, var_resultTypeName_3173, var_isUsefull_2761, GGS_Bool (true), var_functionInstructionList_3279, var_endOfFunctionInstructionList_3320, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("function.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i165_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("function.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 61)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_177 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("function.galgas4", 65)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("function.galgas4", 71)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("function.galgas4", 73)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("function.galgas4", 75)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("function.galgas4", 77)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i166_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("initializer.galgas4", 26)) ;
  GGS_Location var_initLocation_1475 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 27)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalParameterList_1563 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1563, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("initializer.galgas4", 29)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_1648 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_1648, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("initializer.galgas4", 31)) ;
  GGS_Location var_endOfMethodLocation_1688 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 32)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_initializerAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), GGS_LocatedString::init_21__21_ (constinArgument_inTypeName.readProperty_string (), var_initLocation_1475, inCompiler COMMA_HERE), var_formalParameterList_1563, var_routineInstructionList_1648, var_endOfMethodLocation_1688, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("initializer.galgas4", 33)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i166_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("initializer.galgas4", 26)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("initializer.galgas4", 29)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("initializer.galgas4", 31)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i167_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 27)) ;
  GGS_LocatedString var_typeName_1579 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1579, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_178 (inCompiler) == 2) {
      GGS_LocatedString var_t_1673 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_1673, inCompiler) ;
      var_typeName_1579 = function_makeEmbeddedTypeLName (var_typeName_1579, var_t_1673, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 33)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 34)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_1801 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-getter.galgas4", 36)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_1908 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_1908, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 38)) ;
  GGS_LocatedString var_returnedTypeName_1989 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_1989, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 40)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2097 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2097, inCompiler) ;
  GGS_Location var_endOfInstructionList_2139 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 42)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 43)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_extensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), var_typeName_1579, var_getterName_1801, var_formalInputParameterList_1908, var_returnedTypeName_1989, var_routineInstructionList_2097, var_endOfInstructionList_2139, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-getter.galgas4", 44)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i167_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 27)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_178 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 34)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-getter.galgas4", 36)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 38)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 40)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 43)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i168_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 59)) ;
  GGS_LocatedString var_typeName_2685 = constinArgument_inTypeName ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_179 (inCompiler) == 2) {
      GGS_LocatedString var_t_2783 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2783, inCompiler) ;
      var_typeName_2685 = function_makeEmbeddedTypeLName (var_typeName_2685, var_t_2783, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 65)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_2911 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-getter.galgas4", 67)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_3018 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3018, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 69)) ;
  GGS_LocatedString var_returnedTypeName_3099 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_3099, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 71)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_3207 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_3207, inCompiler) ;
  GGS_Location var_endOfInstructionList_3239 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 73)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 74)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_extensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), var_typeName_2685, var_getterName_2911, var_formalInputParameterList_3018, var_returnedTypeName_3099, var_routineInstructionList_3207, var_endOfInstructionList_3239, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-getter.galgas4", 75)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i168_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 59)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_179 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 65)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-getter.galgas4", 67)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 69)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 71)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i169_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 28)) ;
  GGS_LocatedString var_typeName_1579 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1579, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_180 (inCompiler) == 2) {
      GGS_LocatedString var_t_1673 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_1673, inCompiler) ;
      var_typeName_1579 = function_makeEmbeddedTypeLName (var_typeName_1579, var_t_1673, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 34)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 35)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_1801 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 37)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_1932 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1932, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 39)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2043 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2043, inCompiler) ;
  GGS_Location var_endOfMethodLocation_2085 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 41)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 42)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingExtensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), var_typeName_1579, var_methodName_1801, var_formalParameterList_1932, var_routineInstructionList_2043, var_endOfMethodLocation_2085, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 43)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i169_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 28)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_180 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 35)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 37)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 39)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 42)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i170_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 58)) ;
  GGS_LocatedString var_methodName_2655 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 59)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_2786 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2786, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 61)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2897 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2897, inCompiler) ;
  GGS_Location var_endOfMethodLocation_2939 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 63)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 64)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingExtensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_methodName_2655, var_formalParameterList_2786, var_routineInstructionList_2897, var_endOfMethodLocation_2939, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 65)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i170_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 58)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 59)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 61)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 64)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i171_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-getter.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("abstract-getter.galgas4", 27)) ;
  GGS_LocatedString var_mGetterName_1503 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-getter.galgas4", 28)) ;
  GGS__5B_formalInputParameterAST_5D_ var_mFormalInputParameterList_1646 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_mFormalInputParameterList_1646, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("abstract-getter.galgas4", 30)) ;
  GGS_LocatedString var_returnedTypeName_1728 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_1728, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_abstractExtensionGetterAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_mGetterName_1503, var_mFormalInputParameterList_1646, var_returnedTypeName_1728, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i171_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-getter.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("abstract-getter.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-getter.galgas4", 28)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("abstract-getter.galgas4", 30)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i172_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 38)) ;
  GGS_LocatedString var_typeName_2031 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2031, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 40)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_181 (inCompiler) == 2) {
      GGS_LocatedString var_t_2125 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2125, inCompiler) ;
      var_typeName_2031 = function_makeEmbeddedTypeLName (var_typeName_2031, var_t_2125, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 44)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 45)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_2238 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 47)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_2388 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_2388, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 49)) ;
  GGS_LocatedString var_returnedTypeName_2469 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_2469, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingAbstractExtensionGetterAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), var_typeName_2031, var_getterName_2238, var_formalInputParameterList_2388, var_returnedTypeName_2469, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 51)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i172_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 38)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 40)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_181 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 45)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 47)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 49)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i173_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 64)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 66)) ;
  GGS_LocatedString var_getterName_2992 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 67)) ;
  GGS__5B_formalInputParameterAST_5D_ var_formalInputParameterList_3142 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3142, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 69)) ;
  GGS_LocatedString var_returnedTypeName_3223 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_3223, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_overridingAbstractExtensionGetterAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_getterName_2992, var_formalInputParameterList_3142, var_returnedTypeName_3223, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 71)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i173_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 64)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 66)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 67)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 69)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i174_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 27)) ;
  GGS_Bool var_isUsefull_1554 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_182 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 31)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1554.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 33)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 33)) ;
        }
      }
      var_isUsefull_1554 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_routineName_1756 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 37)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_1872 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1872, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 39)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_1983 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_1983, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 41)) ;
  GGS_Location var_endOfInstructionList_2023 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 42)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_procDeclarationAST::init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure_21__21_ (GGS_Bool (false), GGS_Bool (false), var_routineName_1756, var_formalParameterList_1872, var_isUsefull_1554, var_routineInstructionList_1983, var_endOfInstructionList_2023, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 43)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i174_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_182 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 31)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 37)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 39)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 41)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i175_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 58)) ;
  GGS_Bool var_isUsefull_2529 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_183 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 62)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_2529.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 64)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 64)) ;
        }
      }
      var_isUsefull_2529 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_routineName_2731 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 68)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_2847 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2847, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 70)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2958 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2958, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 72)) ;
  GGS_Location var_endOfInstructionList_2998 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 73)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_procDeclarationAST::init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure_21__21_ (GGS_Bool (false), GGS_Bool (true), var_routineName_2731, var_formalParameterList_2847, var_isUsefull_2529, var_routineInstructionList_2958, var_endOfInstructionList_2998, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i175_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 58)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_183 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 62)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 68)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 70)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 72)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i176_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 25)) ;
  GGS_LocatedString var_typeName_1456 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1456, inCompiler) ;
  switch (select_galgas_34_Syntax_184 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 29)) ;
    switch (select_galgas_34_Syntax_185 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 31)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_equatableExtensionAST::init_21_isPredefined_21__21_ (GGS_Bool (false), var_typeName_1456, GGS_equatableComparableExtension::class_func_equatable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 35)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 32)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 38)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_equatableExtensionAST::init_21_isPredefined_21__21_ (GGS_Bool (false), var_typeName_1456, GGS_equatableComparableExtension::class_func_comparable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 42)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 39)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 46)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_186 (inCompiler) == 2) {
      nt_method_5F_declaration_ (var_typeName_1456, ioArgument_ioDeclarations, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 51)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i176_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 25)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_184 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 29)) ;
    switch (select_galgas_34_Syntax_185 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 31)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 38)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 46)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_186 (inCompiler) == 2) {
      nt_method_5F_declaration_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 51)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i177_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 25)) ;
  GGS_LocatedString var_typeName_1466 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1466, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_187 (inCompiler) == 2) {
      GGS_LocatedString var_t_1560 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_1560, inCompiler) ;
      var_typeName_1466 = function_makeEmbeddedTypeLName (var_typeName_1466, var_t_1560, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 31)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 32)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_1688 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 34)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_1811 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1811, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 36)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_1922 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_1922, inCompiler) ;
  GGS_Location var_endOfMethodLocation_1954 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 39)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_extensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), var_typeName_1466, var_methodName_1688, var_formalParameterList_1811, var_routineInstructionList_1922, var_endOfMethodLocation_1954, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-method.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i177_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 25)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_187 (inCompiler) == 2) {
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 32)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 34)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 36)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 39)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i178_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 54)) ;
  GGS_LocatedString var_methodName_2499 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 55)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_2622 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2622, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 57)) ;
  GGS__5B_semanticInstructionAST_5D_ var_routineInstructionList_2733 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2733, inCompiler) ;
  GGS_Location var_endOfMethodLocation_2765 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 59)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 60)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_extensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_methodName_2499, var_formalParameterList_2622, var_routineInstructionList_2733, var_endOfMethodLocation_2765, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-method.galgas4", 61)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i178_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 54)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 55)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 57)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_acces_5F_control_i179_ (GGS_AccessControlAST & outArgument_outAccessControl,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outAccessControl.drop () ; // Release 'out' argument
  switch (select_galgas_34_Syntax_188 (inCompiler)) {
  case 1: {
    outArgument_outAccessControl = GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("accessControl.galgas4", 29)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_public COMMA_SOURCE_FILE ("accessControl.galgas4", 31)) ;
    outArgument_outAccessControl = GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("accessControl.galgas4", 32)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_protected COMMA_SOURCE_FILE ("accessControl.galgas4", 34)) ;
    switch (select_galgas_34_Syntax_189 (inCompiler)) {
    case 1: {
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_protectedAccess (SOURCE_FILE ("accessControl.galgas4", 36)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 38)) ;
      GGS_LocatedString var_value_1782 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 39)) ;
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_Bool (ComparisonKind::notEqual, var_value_1782.readProperty_string ().objectCompare (GGS_String ("set"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (var_value_1782.readProperty_location (), GGS_String ("only 'set' is allowed here"), fixItArray1  COMMA_SOURCE_FILE ("accessControl.galgas4", 41)) ;
        }
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("accessControl.galgas4", 43)) ;
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_protectedSetAccess (SOURCE_FILE ("accessControl.galgas4", 44)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("accessControl.galgas4", 47)) ;
    switch (select_galgas_34_Syntax_190 (inCompiler)) {
    case 1: {
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_privateAccess (SOURCE_FILE ("accessControl.galgas4", 49)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 51)) ;
      GGS_LocatedString var_value_2096 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 52)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::notEqual, var_value_2096.readProperty_string ().objectCompare (GGS_String ("set"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (var_value_2096.readProperty_location (), GGS_String ("only 'set' is allowed here"), fixItArray3  COMMA_SOURCE_FILE ("accessControl.galgas4", 54)) ;
        }
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("accessControl.galgas4", 56)) ;
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_privateSetAccess (SOURCE_FILE ("accessControl.galgas4", 57)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_fileprivate COMMA_SOURCE_FILE ("accessControl.galgas4", 60)) ;
    switch (select_galgas_34_Syntax_191 (inCompiler)) {
    case 1: {
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_fileprivateSetAccess (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("accessControl.galgas4", 62))  COMMA_SOURCE_FILE ("accessControl.galgas4", 62)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 64)) ;
      GGS_LocatedString var_value_2449 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 65)) ;
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_fileprivateSetAccess (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("accessControl.galgas4", 66))  COMMA_SOURCE_FILE ("accessControl.galgas4", 66)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::notEqual, var_value_2449.readProperty_string ().objectCompare (GGS_String ("set"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (var_value_2449.readProperty_location (), GGS_String ("only 'set' is allowed here"), fixItArray5  COMMA_SOURCE_FILE ("accessControl.galgas4", 68)) ;
        }
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("accessControl.galgas4", 70)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_acces_5F_control_i179_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_188 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_public COMMA_SOURCE_FILE ("accessControl.galgas4", 31)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_protected COMMA_SOURCE_FILE ("accessControl.galgas4", 34)) ;
    switch (select_galgas_34_Syntax_189 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 38)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 39)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("accessControl.galgas4", 43)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("accessControl.galgas4", 47)) ;
    switch (select_galgas_34_Syntax_190 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 51)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 52)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("accessControl.galgas4", 56)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_fileprivate COMMA_SOURCE_FILE ("accessControl.galgas4", 60)) ;
    switch (select_galgas_34_Syntax_191 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 65)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("accessControl.galgas4", 70)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i180_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_struct COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 25)) ;
  GGS_LocatedString var_structTypeName_1433 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 26)) ;
  GGS_structComparison var_comparison_1503 ;
  switch (select_galgas_34_Syntax_192 (inCompiler)) {
  case 1: {
    var_comparison_1503 = GGS_structComparison::class_func_none (SOURCE_FILE ("declaration-type-struct.galgas4", 29)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 31)) ;
    var_comparison_1503 = GGS_structComparison::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 32)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 34)) ;
    var_comparison_1503 = GGS_structComparison::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 35)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 37)) ;
  GGS__5B_propertyInCollectionAST_5D_ var_propertyList_1715 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_193 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_ (ioArgument_ioDeclarations, var_propertyList_1715, inCompiler) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_structTypeName_1433, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 45)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_structDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (false), var_structTypeName_1433, var_propertyList_1715, GGS_String::makeEmptyString (), var_comparison_1503, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i180_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_struct COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 25)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 26)) ;
  switch (select_galgas_34_Syntax_192 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 31)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 34)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 37)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_193 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 45)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_property_5F_declaration_i181_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                    GGS__5B_propertyInCollectionAST_5D_ & ioArgument_ioAttributeInCollectionList,
                                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  GGS_AccessControlAST var_accessControl_2197 ;
  nt_acces_5F_control_ (var_accessControl_2197, inCompiler) ;
  GGS_propertyMutability var_mutability_2240 ;
  switch (select_galgas_34_Syntax_194 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("declaration-property.galgas4", 48)) ;
    var_mutability_2240 = GGS_propertyMutability::class_func_mutableProperty (SOURCE_FILE ("declaration-property.galgas4", 49)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declaration-property.galgas4", 51)) ;
    extensionMethod_checkCompatibilityWithLet (var_accessControl_2197, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-property.galgas4", 52)), inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 52)) ;
    var_mutability_2240 = GGS_propertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-property.galgas4", 53)) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_propertyTypeName_2474 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_propertyTypeName_2474, inCompiler) ;
  GGS_LocatedString var_propertyName_2515 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-property.galgas4", 56)) ;
  GGS_Bool var_selectorAttribute_2537 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_195 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_initArgLabel COMMA_SOURCE_FILE ("declaration-property.galgas4", 60)) ;
      var_selectorAttribute_2537 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_propertyInCollectionInitializationAST var_initialization_2692 ;
  switch (select_galgas_34_Syntax_196 (inCompiler)) {
  case 1: {
    var_initialization_2692 = GGS_propertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-property.galgas4", 65)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declaration-property.galgas4", 67)) ;
    GGS_semanticExpressionAST var_expression_2807 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_2807, inCompiler) ;
    var_initialization_2692 = GGS_propertyInCollectionInitializationAST::class_func_some (var_expression_2807  COMMA_SOURCE_FILE ("declaration-property.galgas4", 69)) ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioAttributeInCollectionList.plusPlusAssignOperation (GGS_propertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (var_mutability_2240, var_propertyTypeName_2474, var_propertyName_2515, var_accessControl_2197, var_selectorAttribute_2537, var_initialization_2692, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-property.galgas4", 71)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_property_5F_declaration_i181_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_acces_5F_control_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_194 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("declaration-property.galgas4", 48)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declaration-property.galgas4", 51)) ;
  } break ;
  default:
    break ;
  }
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-property.galgas4", 56)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_195 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_initArgLabel COMMA_SOURCE_FILE ("declaration-property.galgas4", 60)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_196 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declaration-property.galgas4", 67)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i182_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_enum COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 27)) ;
  GGS_LocatedString var_enumTypeName_1529 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_enumDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 28)) ;
  GGS_structComparison var_comparison_1595 = GGS_structComparison::class_func_none (SOURCE_FILE ("declaration-type-enum.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_197 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 32)) ;
      switch (var_comparison_1595.enumValue ()) {
      case GGS_structComparison::Enumeration::invalid:
        break ;
      case GGS_structComparison::Enumeration::enum_none:
        {
          var_comparison_1595 = GGS_structComparison::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 35)) ;
        }
        break ;
      case GGS_structComparison::Enumeration::enum_comparable:
        {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 37)), GGS_String ("duplicated attribute"), fixItArray1  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 37)) ;
        }
        break ;
      case GGS_structComparison::Enumeration::enum_equatable:
        {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 39)), GGS_String ("%comparable and %equatable are mutually exclusive"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 39)) ;
        }
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 42)) ;
      switch (var_comparison_1595.enumValue ()) {
      case GGS_structComparison::Enumeration::invalid:
        break ;
      case GGS_structComparison::Enumeration::enum_none:
        {
          var_comparison_1595 = GGS_structComparison::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 45)) ;
        }
        break ;
      case GGS_structComparison::Enumeration::enum_equatable:
        {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 47)), GGS_String ("duplicated attribute"), fixItArray3  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 47)) ;
        }
        break ;
      case GGS_structComparison::Enumeration::enum_comparable:
        {
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 49)), GGS_String ("%comparable and %equatable are mutually exclusive"), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 49)) ;
        }
        break ;
      }
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 52)) ;
  GGS__5B_enumConstant_5D_ var_constantList_2225 = GGS__5B_enumConstant_5D_::init (HERE) ;
  bool repeatFlag_5 = true ;
  while (repeatFlag_5) {
    switch (select_galgas_34_Syntax_198 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 56)) ;
      GGS_LocatedString var_constantName_2303 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 57)) ;
      GGS__5B_associatedValue_5D_ var_associatedValueTypeList_2346 = GGS__5B_associatedValue_5D_::init (HERE) ;
      switch (select_galgas_34_Syntax_199 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 61)) ;
        bool repeatFlag_6 = true ;
        while (repeatFlag_6) {
          GGS_LocatedString var_associatedValueType_2477 ;
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_associatedValueType_2477, inCompiler) ;
          GGS_LocatedString var_associatedValueName_2527 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 64)) ;
          {
          var_associatedValueTypeList_2346.setter_append (GGS_associatedValue::init_21__21_ (var_associatedValueType_2477, var_associatedValueName_2527, inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 65)) ;
          }
          if (select_galgas_34_Syntax_200 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 67)) ;
          }else{
            repeatFlag_6 = false ;
          }
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 69)) ;
      } break ;
      default:
        break ;
      }
      var_constantList_2225.plusPlusAssignOperation (GGS_enumConstant::init_21__21_ (var_constantName_2303, var_associatedValueTypeList_2346, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 71)) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_enumTypeName_1529, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_5 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 75)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, var_constantList_2225.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 76)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (var_enumTypeName_1529.readProperty_location (), GGS_String ("an enumerated type must define at least one case constant"), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 77)) ;
    }
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_enumDeclarationAST::init_21_isPredefined_21__21__21_comparison (GGS_Bool (false), var_enumTypeName_1529, var_constantList_2225, var_comparison_1595, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i182_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_enum COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_enumDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_197 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 32)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 42)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 52)) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_198 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 56)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 57)) ;
      switch (select_galgas_34_Syntax_199 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 61)) ;
        bool repeatFlag_2 = true ;
        while (repeatFlag_2) {
          nt_type_5F_definition_indexing (inCompiler) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 64)) ;
          if (select_galgas_34_Syntax_200 (inCompiler) == 2) {
            inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 67)) ;
          }else{
            repeatFlag_2 = false ;
          }
        }
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 69)) ;
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      nt_method_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 75)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i183_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_optionset COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 27)) ;
  GGS_LocatedString var_optionSetTypeName_1549 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 28)) ;
  GGS_Bool var_isEquatable_1610 ;
  switch (select_galgas_34_Syntax_201 (inCompiler)) {
  case 1: {
    var_isEquatable_1610 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 33)) ;
    var_isEquatable_1610 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 36)) ;
  GGS__5B_LocatedString_5D_ var_slotList_1751 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_202 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 40)) ;
      GGS_LocatedString var_slotName_1825 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 41)) ;
      var_slotList_1751.plusPlusAssignOperation (var_slotName_1825  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 42)) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_optionSetTypeName_1549, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 46)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, var_slotList_1751.getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 47)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (var_optionSetTypeName_1549.readProperty_location (), GGS_String ("an optionset type must define at least one case constant"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 48)) ;
    }
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_optionSetDeclarationAST::init_21_isPredefined_21__21__21_isEquatable (GGS_Bool (false), var_optionSetTypeName_1549, var_slotList_1751, var_isEquatable_1610, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 50)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i183_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_optionset COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 28)) ;
  switch (select_galgas_34_Syntax_201 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 33)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 36)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_202 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 40)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 41)) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i184_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_graph COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 27)) ;
  GGS_LocatedString var_graphTypeName_1545 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_graphDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 29)) ;
  GGS_LocatedString var_elementTypeName_1641 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_elementTypeName_1641, inCompiler) ;
  GGS_LocatedString var_arrayTypeName_1666 = function_makeArrayTypeLName (var_elementTypeName_1641, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 31)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (var_arrayTypeName_1666.readProperty_string () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 32)).operator_not (SOURCE_FILE ("declaration-type-graph.galgas4", 32)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (var_arrayTypeName_1666.readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 33)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_arrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (false), var_arrayTypeName_1666, var_elementTypeName_1641, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 34)) ;
    }
  }
  GGS_String var_lstringArrayTypeName_2158 = function_makeArrayTypeName (GGS_String ("LocatedString"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 42)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (var_lstringArrayTypeName_2158 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 43)).operator_not (SOURCE_FILE ("declaration-type-graph.galgas4", 43)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (var_lstringArrayTypeName_2158  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 44)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_arrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (false), var_lstringArrayTypeName_2158.getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 47)), GGS_String ("LocatedString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 48)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 45)) ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 52)) ;
  GGS__5B_graphInsertModifier_5D_ var_graphInsertModifierList_2642 = GGS__5B_graphInsertModifier_5D_::init (HERE) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_203 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 56)) ;
      GGS_LocatedString var_insertName_2777 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 57)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 58)) ;
      GGS_LocatedString var_errorMessage_2855 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 59)) ;
      var_graphInsertModifierList_2642.plusPlusAssignOperation (GGS_graphInsertModifier::init_21__21_ (var_insertName_2777, var_errorMessage_2855, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 60)) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 62)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_graphDeclarationAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), var_graphTypeName_1545, var_arrayTypeName_1666, var_elementTypeName_1641, var_graphInsertModifierList_2642, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 63)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i184_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_graph COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_graphDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 29)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 52)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_203 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 56)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 57)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 58)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 59)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 62)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_type_5F_definition_i185_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS_LocatedString & outArgument_outTypeName,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, outArgument_outTypeName, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_204 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 93)) ;
      GGS_LocatedString var_typeName_4320 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_4320, inCompiler) ;
      outArgument_outTypeName = function_makeEmbeddedTypeLName (outArgument_outTypeName, var_typeName_4320, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 95)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 97)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_t_4495 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_t_4495, inCompiler) ;
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (var_t_4495.readProperty_location (), GGS_String ("not handled yet"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 100)) ;
        if (select_galgas_34_Syntax_205 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 102)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 104)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  switch (select_galgas_34_Syntax_206 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::notEqual, GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 109)).objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GenericArray <FixItDescription> fixItArray4 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 110)), GGS_String ("no separator allowed between type name and '\?'"), fixItArray4  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 110)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 112)) ;
    GGS_LocatedString var_unwrappedTypeName_4768 = outArgument_outTypeName ;
    {
    extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, outArgument_outTypeName, var_unwrappedTypeName_4768, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 114)) ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_type_5F_definition_i185_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_204 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 93)) ;
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 97)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        nt_type_5F_definition_indexing (inCompiler) ;
        if (select_galgas_34_Syntax_205 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 102)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 104)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  switch (select_galgas_34_Syntax_206 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 112)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i186_ (GGS_galgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                         GGS_LocatedString & outArgument_outTypeName,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  outArgument_outTypeName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 122)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i186_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 122)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i187_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS_LocatedString & outArgument_outTypeName,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 129)) ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, outArgument_outTypeName, inCompiler) ;
  switch (select_galgas_34_Syntax_207 (inCompiler)) {
  case 1: {
    GGS_LocatedString var_elementTypeName_5521 = outArgument_outTypeName ;
    outArgument_outTypeName = function_makeArrayTypeLName (var_elementTypeName_5521, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 133)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (outArgument_outTypeName.readProperty_string () COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 134)).operator_not (SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 134)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (outArgument_outTypeName.readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 135)) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_arrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (false), outArgument_outTypeName, var_elementTypeName_5521, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 136)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 144)) ;
    GGS_LocatedString var_keyTypeName_6032 = outArgument_outTypeName ;
    GGS_LocatedString var_valueTypeName_6106 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_valueTypeName_6106, inCompiler) ;
    outArgument_outTypeName = function_makeDictionaryTypeLName (var_keyTypeName_6032, var_valueTypeName_6106, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 147)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (outArgument_outTypeName.readProperty_string () COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 148)).operator_not (SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 148)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (outArgument_outTypeName.readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 149)) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_dictionaryDeclarationAST::init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (GGS_Bool (false), outArgument_outTypeName, var_keyTypeName_6032, var_valueTypeName_6106, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 150)) ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 159)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i187_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 129)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_207 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 144)) ;
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 159)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i188_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS_LocatedString & outArgument_outTypeName,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 166)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, outArgument_outTypeName, inCompiler) ;
    if (select_galgas_34_Syntax_208 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 170)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GenericArray <FixItDescription> fixItArray1 ;
  inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 172)), GGS_String ("Not handled yet"), fixItArray1  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 172)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 173)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i188_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 166)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_type_5F_definition_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_208 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 170)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 173)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i189_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_map COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 27)) ;
  GGS_LocatedString var_mapTypeName_1543 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_mapDefinition, "") ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, ".element") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 28)) ;
  GGS_Bool var_isEquatable_1624 ;
  switch (select_galgas_34_Syntax_209 (inCompiler)) {
  case 1: {
    var_isEquatable_1624 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 33)) ;
    var_isEquatable_1624 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  GGS_Bool var_isOverridable_1746 ;
  switch (select_galgas_34_Syntax_210 (inCompiler)) {
  case 1: {
    var_isOverridable_1746 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_overridable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 40)) ;
    var_isOverridable_1746 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 43)) ;
  GGS__5B_propertyInCollectionAST_5D_ var_propertyList_1878 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
  GGS__5B_insertSetterAST_5D_ var_mInsertSetterList_1931 = GGS__5B_insertSetterAST_5D_::init (HERE) ;
  GGS__5B_mapAccessorAST_5D_ var_mSearchMethodList_1999 = GGS__5B_mapAccessorAST_5D_::init (HERE) ;
  GGS__5B_mapAccessorAST_5D_ var_mRemoveSetterList_2049 = GGS__5B_mapAccessorAST_5D_::init (HERE) ;
  GGS__5B_mapAccessorAST_5D_ var_replaceMethodList_2099 = GGS__5B_mapAccessorAST_5D_::init (HERE) ;
  GGS__5B_Location_5D_ var_insertOrReplaceDeclarationListAST_2143 = GGS__5B_Location_5D_::init (HERE) ;
  GGS__5B_mapAccessorAST_5D_ var_searchSubcriptListAST_2209 = GGS__5B_mapAccessorAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_211 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_ (ioArgument_ioDeclarations, var_propertyList_1878, inCompiler) ;
    } break ;
    case 3: {
      nt_map_5F_insert_5F_setter_5F_declaration_ (var_mInsertSetterList_1931, inCompiler) ;
    } break ;
    case 4: {
      nt_search_5F_method_5F_declaration_ (var_mSearchMethodList_1999, inCompiler) ;
    } break ;
    case 5: {
      nt_search_5F_subcript_5F_declaration_ (var_searchSubcriptListAST_2209, inCompiler) ;
    } break ;
    case 6: {
      nt_remove_5F_setter_5F_declaration_ (var_mRemoveSetterList_2049, inCompiler) ;
    } break ;
    case 7: {
      nt_replace_5F_setter_5F_declaration_ (var_replaceMethodList_2099, inCompiler) ;
    } break ;
    case 8: {
      nt_insert_5F_or_5F_replace_5F_declaration_ (var_insertOrReplaceDeclarationListAST_2143, inCompiler) ;
    } break ;
    case 9: {
      nt_method_5F_declaration_ (var_mapTypeName_1543, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 69)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_mapDeclarationAST::init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (GGS_Bool (false), var_mapTypeName_1543, var_propertyList_1878, var_mInsertSetterList_1931, var_mSearchMethodList_1999, var_searchSubcriptListAST_2209, var_mRemoveSetterList_2049, var_replaceMethodList_2099, var_insertOrReplaceDeclarationListAST_2143, var_isEquatable_1624, var_isOverridable_1746, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 70)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i189_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_map COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_mapDefinition, "") ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, ".element") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 28)) ;
  switch (select_galgas_34_Syntax_209 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 33)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_210 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_overridable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 40)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 43)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_211 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_map_5F_insert_5F_setter_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 4: {
      nt_search_5F_method_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 5: {
      nt_search_5F_subcript_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 6: {
      nt_remove_5F_setter_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 7: {
      nt_replace_5F_setter_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 8: {
      nt_insert_5F_or_5F_replace_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 9: {
      nt_method_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 69)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_method_5F_declaration_i190_ (GGS__5B_mapAccessorAST_5D_ & ioArgument_ioMapSearchMethodListAST,
                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchMethod COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 88)) ;
  GGS_LocatedString var_methodName_3454 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 90)) ;
  GGS_LocatedString var_errorMessage_3528 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 91)) ;
  ioArgument_ioMapSearchMethodListAST.plusPlusAssignOperation (GGS_mapAccessorAST::init_21__21_ (var_methodName_3454, var_errorMessage_3528, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 92)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_method_5F_declaration_i190_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchMethod COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 88)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 90)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 91)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_subcript_5F_declaration_i191_ (GGS__5B_mapAccessorAST_5D_ & ioArgument_ioMapSearchSubcriptListAST,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchSubscript COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 98)) ;
  GGS_LocatedString var_methodName_3859 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 99)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 100)) ;
  GGS_LocatedString var_errorMessage_3933 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 101)) ;
  ioArgument_ioMapSearchSubcriptListAST.plusPlusAssignOperation (GGS_mapAccessorAST::init_21__21_ (var_methodName_3859, var_errorMessage_3933, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 102)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_subcript_5F_declaration_i191_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchSubscript COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 98)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 99)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 100)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 101)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_remove_5F_setter_5F_declaration_i192_ (GGS__5B_mapAccessorAST_5D_ & ioArgument_ioMapRemoveMethodListAST,
                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_removeSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 108)) ;
  GGS_LocatedString var_mMethodName_4259 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 110)) ;
  GGS_LocatedString var_mErrorMessage_4334 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 111)) ;
  ioArgument_ioMapRemoveMethodListAST.plusPlusAssignOperation (GGS_mapAccessorAST::init_21__21_ (var_mMethodName_4259, var_mErrorMessage_4334, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 112)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_remove_5F_setter_5F_declaration_i192_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_removeSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 108)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 110)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 111)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_replace_5F_setter_5F_declaration_i193_ (GGS__5B_mapAccessorAST_5D_ & ioArgument_ioMapReplaceMethodListAST,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 118)) ;
  GGS_LocatedString var_mMethodName_4664 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 119)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 120)) ;
  GGS_LocatedString var_mErrorMessage_4739 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 121)) ;
  ioArgument_ioMapReplaceMethodListAST.plusPlusAssignOperation (GGS_mapAccessorAST::init_21__21_ (var_mMethodName_4664, var_mErrorMessage_4739, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 122)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_replace_5F_setter_5F_declaration_i193_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 118)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 119)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 120)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 121)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_insert_5F_or_5F_replace_5F_declaration_i194_ (GGS__5B_Location_5D_ & ioArgument_ioInsertOrReplaceDeclarationListAST,
                                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertOrReplaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 128)) ;
  ioArgument_ioInsertOrReplaceDeclarationListAST.plusPlusAssignOperation (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 129))  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 129)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_insert_5F_or_5F_replace_5F_declaration_i194_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertOrReplaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 128)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_map_5F_insert_5F_setter_5F_declaration_i195_ (GGS__5B_insertSetterAST_5D_ & ioArgument_ioMapMethodList,
                                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 135)) ;
  GGS_LocatedString var_mMethodName_5342 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 136)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 137)) ;
  GGS_LocatedString var_mErrorMessage_5417 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 138)) ;
  GGS_LocatedString var_mShadowErrorMessage_5455 ;
  switch (select_galgas_34_Syntax_212 (inCompiler)) {
  case 1: {
    var_mShadowErrorMessage_5455 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 141)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 143)) ;
    var_mShadowErrorMessage_5455 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 144)) ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioMapMethodList.plusPlusAssignOperation (GGS_insertSetterAST::init_21__21__21_ (var_mMethodName_5342, var_mErrorMessage_5417, var_mShadowErrorMessage_5455, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 146)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_map_5F_insert_5F_setter_5F_declaration_i195_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 135)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 136)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 137)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 138)) ;
  switch (select_galgas_34_Syntax_212 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 143)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 144)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i196_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 29)) ;
  nt_filewrapper_5F_declaration_ (GGS_Bool (false), ioArgument_ioDeclarations, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i196_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 29)) ;
  nt_filewrapper_5F_declaration_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i197_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 37)) ;
  nt_filewrapper_5F_declaration_ (GGS_Bool (true), ioArgument_ioDeclarations, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i197_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 37)) ;
  nt_filewrapper_5F_declaration_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_filewrapper_5F_declaration_i198_ (const GGS_Bool constinArgument_inIsPrivate,
                                                                                       GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_filewrapperName_2228 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 44)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 45)) ;
  GGS_LocatedString var_filewrapperPath_2328 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 46)) ;
  GGS__5B_LocatedString_5D_ temp_0 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 47)) ;
  GGS__5B_LocatedString_5D_ var_filewrapperTextFileExtensionList_2370 = temp_0 ;
  GGS__5B_LocatedString_5D_ temp_1 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 48)) ;
  GGS__5B_LocatedString_5D_ var_filewrapperBinaryFileExtensionList_2433 = temp_1 ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 49)) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    switch (select_galgas_34_Syntax_213 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_textFileExtension COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 52)) ;
      GGS_LocatedString var_pathExtension_2573 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 53)) ;
      var_filewrapperTextFileExtensionList_2370.plusPlusAssignOperation (var_pathExtension_2573  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 54)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_binaryFileExtension COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 56)) ;
      GGS_LocatedString var_pathExtension_2728 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 57)) ;
      var_filewrapperBinaryFileExtensionList_2433.plusPlusAssignOperation (var_pathExtension_2728  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 58)) ;
    } break ;
    default:
      repeatFlag_2 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 60)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_filewrapperDeclarationAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), constinArgument_inIsPrivate, GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 64)), var_filewrapperName_2228, var_filewrapperPath_2328, var_filewrapperTextFileExtensionList_2370, var_filewrapperBinaryFileExtensionList_2433, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 61)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_filewrapper_5F_declaration_i198_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 44)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 45)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 46)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 49)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_213 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_textFileExtension COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 52)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 53)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_binaryFileExtension COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 56)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 57)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i199_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_sortedarray COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 13)) ;
  GGS_LocatedString var_sortedArrayTypeName_595 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 14)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 15)) ;
  GGS_LocatedString var_elementTypeName_642 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 17)) ;
  GGS__5B_sortedArraySortDescriptorAST_5D_ var_sortDescriptorList_707 = GGS__5B_sortedArraySortDescriptorAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_sorted_5F_array_5F_sort_5F_descriptor_ (var_sortDescriptorList_707, inCompiler) ;
    if (select_galgas_34_Syntax_214 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 22)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 24)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_sortedArrayTypeDeclarationAST::init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (GGS_Bool (false), var_sortedArrayTypeName_595, var_elementTypeName_642, var_sortDescriptorList_707, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 25)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i199_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_sortedarray COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 13)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 14)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 15)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 17)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_sorted_5F_array_5F_sort_5F_descriptor_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_214 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 22)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 24)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_sorted_5F_array_5F_sort_5F_descriptor_i200_ (GGS__5B_sortedArraySortDescriptorAST_5D_ & ioArgument_ioSortedListSortDescriptorList,
                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_propertyName_1335 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 36)) ;
  GGS_Bool var_ascending_1363 ;
  switch (select_galgas_34_Syntax_215 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 39)) ;
    var_ascending_1363 = GGS_Bool (true) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 42)) ;
    var_ascending_1363 = GGS_Bool (false) ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioSortedListSortDescriptorList.plusPlusAssignOperation (GGS_sortedArraySortDescriptorAST::init_21__21_ (var_propertyName_1335, var_ascending_1363, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 45)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_sorted_5F_array_5F_sort_5F_descriptor_i200_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 36)) ;
  switch (select_galgas_34_Syntax_215 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 39)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 42)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i201_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  GGS_Bool var_isAbstract_1515 ;
  GGS_Bool var_clonable_1540 ;
  GGS_Bool var_finalClass_1563 ;
  switch (select_galgas_34_Syntax_216 (inCompiler)) {
  case 1: {
    var_isAbstract_1515 = GGS_Bool (false) ;
    var_clonable_1540 = GGS_Bool (false) ;
    var_finalClass_1563 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 35)) ;
    var_isAbstract_1515 = GGS_Bool (true) ;
    var_clonable_1540 = GGS_Bool (false) ;
    var_finalClass_1563 = GGS_Bool (false) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_final COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 40)) ;
    var_isAbstract_1515 = GGS_Bool (false) ;
    var_clonable_1540 = GGS_Bool (false) ;
    var_finalClass_1563 = GGS_Bool (true) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_clonable COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 45)) ;
    var_isAbstract_1515 = GGS_Bool (false) ;
    var_clonable_1540 = GGS_Bool (true) ;
    var_finalClass_1563 = GGS_Bool (false) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_class COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 50)) ;
  GGS_LocatedString var_className_1997 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_classDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 51)) ;
  GGS_LocatedString var_superClassName_2058 ;
  switch (select_galgas_34_Syntax_217 (inCompiler)) {
  case 1: {
    var_superClassName_2058 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 54)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 56)) ;
    var_superClassName_2058 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_classReferencedAsSuperClass, "") ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 57)) ;
  } break ;
  default:
    break ;
  }
  GGS_Bool var_generateInSeparateFile_2256 ;
  switch (select_galgas_34_Syntax_218 (inCompiler)) {
  case 1: {
    var_generateInSeparateFile_2256 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_generatedInSeparateFile COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 63)) ;
    var_generateInSeparateFile_2256 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 66)) ;
  GGS__5B_propertyInCollectionAST_5D_ var_propertyList_2479 = GGS__5B_propertyInCollectionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_219 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_ (ioArgument_ioDeclarations, var_propertyList_2479, inCompiler) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_className_1997, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 75)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_classDeclarationAST::init_21_isPredefined_21__21__21__21__21__21__21_ (GGS_Bool (false), var_isAbstract_1515, var_finalClass_1563, var_className_1997, var_superClassName_2058, var_generateInSeparateFile_2256, var_propertyList_2479, var_clonable_1540, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 76)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i201_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_216 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 35)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_final COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 40)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_clonable COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 45)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_class COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 50)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_classDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 51)) ;
  switch (select_galgas_34_Syntax_217 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 56)) ;
    inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_classReferencedAsSuperClass, "") ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 57)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_218 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_generatedInSeparateFile COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 63)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 66)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_219 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 75)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i202_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 27)) ;
  GGS_LocatedString var_externTypeName_1546 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_externTypeDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 28)) ;
  GGS_String var_cppPredeclarationCode_1636 ;
  nt_externtype_5F_cpp_5F_predeclaration_ (var_cppPredeclarationCode_1636, inCompiler) ;
  GGS_String var_cppClassCode_1703 ;
  nt_externtype_5F_cpp_5F_classdeclaration_ (var_cppClassCode_1703, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 31)) ;
  GGS__5B__5B_typeNameFormalParameterName_5D__5D_ var_externTypeConstructorList_1766 = GGS__5B__5B_typeNameFormalParameterName_5D__5D_::init (HERE) ;
  GGS__5B_externTypeGetter_5D_ var_externTypeGetterList_1826 = GGS__5B_externTypeGetter_5D_::init (HERE) ;
  GGS__5B_externTypeSetter_5D_ var_externTypeSetterList_1881 = GGS__5B_externTypeSetter_5D_::init (HERE) ;
  GGS__5B_externTypeMethod_5D_ var_externTypeMethodList_1936 = GGS__5B_externTypeMethod_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_220 (inCompiler)) {
    case 2: {
      nt_externtype_5F_constructor_ (ioArgument_ioDeclarations, var_externTypeConstructorList_1766, inCompiler) ;
    } break ;
    case 3: {
      nt_externtype_5F_getter_ (ioArgument_ioDeclarations, var_externTypeGetterList_1826, inCompiler) ;
    } break ;
    case 4: {
      nt_externtype_5F_setter_ (ioArgument_ioDeclarations, var_externTypeSetterList_1881, inCompiler) ;
    } break ;
    case 5: {
      nt_externtype_5F_method_ (ioArgument_ioDeclarations, var_externTypeMethodList_1936, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 46)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_externTypeDeclarationAST::init_21_isPredefined_21__21__21__21__21__21__21_ (GGS_Bool (false), var_externTypeName_1546, var_cppPredeclarationCode_1636, var_cppClassCode_1703, var_externTypeConstructorList_1766, var_externTypeGetterList_1826, var_externTypeSetterList_1881, var_externTypeMethodList_1936, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 47)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i202_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_externTypeDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 28)) ;
  nt_externtype_5F_cpp_5F_predeclaration_indexing (inCompiler) ;
  nt_externtype_5F_cpp_5F_classdeclaration_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 31)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_220 (inCompiler)) {
    case 2: {
      nt_externtype_5F_constructor_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_externtype_5F_getter_indexing (inCompiler) ;
    } break ;
    case 4: {
      nt_externtype_5F_setter_indexing (inCompiler) ;
    } break ;
    case 5: {
      nt_externtype_5F_method_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_predeclaration_i203_ (GGS_String & outArgument_outCppPredeclarationCode,
                                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outCppPredeclarationCode.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 62)) ;
  outArgument_outCppPredeclarationCode = GGS_String::makeEmptyString () ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_221 (inCompiler) == 2) {
      GGS_LocatedString var_cppPredeclarationCodeElement_2897 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 66)) ;
      outArgument_outCppPredeclarationCode.plusAssignOperation(var_cppPredeclarationCodeElement_2897.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 67)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 69)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_predeclaration_i203_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 62)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_221 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 66)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 69)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_classdeclaration_i204_ (GGS_String & outArgument_outCppClassCode,
                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outCppClassCode.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 75)) ;
  outArgument_outCppClassCode = GGS_String::makeEmptyString () ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_222 (inCompiler) == 2) {
      GGS_LocatedString var_cppPredeclarationCodeElement_3288 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 79)) ;
      outArgument_outCppClassCode.plusAssignOperation(var_cppPredeclarationCodeElement_3288.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 80)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 82)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_classdeclaration_i204_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 75)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_222 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 79)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 82)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_constructor_i205_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                      GGS__5B__5B_typeNameFormalParameterName_5D__5D_ & ioArgument_ioExternTypeConstructorList,
                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 90)) ;
  GGS__5B_typeNameFormalParameterName_5D_ var_argumentTypeList_3731 = GGS__5B_typeNameFormalParameterName_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_223 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_225 (inCompiler)) {
      case 1: {
        GGS_LocatedString var_selector_3829 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 96)) ;
        GGS_LocatedString var_argumentTypeName_3891 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_3891, inCompiler) ;
        GGS_LocatedString var_argumentName_3938 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 98)) ;
        var_argumentTypeList_3731.plusPlusAssignOperation (GGS_typeNameFormalParameterName::init_21__21__21_ (var_selector_3829, var_argumentTypeName_3891, var_argumentName_3938, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 99)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_selector_4315 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 107)) ;
        GGS_LocatedString var_argumentTypeName_4386 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_4386, inCompiler) ;
        GGS_LocatedString var_argumentName_4433 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 109)) ;
        var_argumentTypeList_3731.plusPlusAssignOperation (GGS_typeNameFormalParameterName::init_21__21__21_ (var_selector_4315, var_argumentTypeName_4386, var_argumentName_4433, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 110)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_224 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 113)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 116)) ;
  ioArgument_ioExternTypeConstructorList.plusPlusAssignOperation (var_argumentTypeList_3731  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 117)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_constructor_i205_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 90)) ;
  switch (select_galgas_34_Syntax_223 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_225 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 96)) ;
        nt_type_5F_definition_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 98)) ;
      } break ;
      case 2: {
        nt_type_5F_definition_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 109)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_224 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 113)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 116)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_getter_i206_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS__5B_externTypeGetter_5D_ & ioArgument_ioExternTypeGetterList,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 124)) ;
  GGS_LocatedString var_getterName_4936 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 125)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 126)) ;
  GGS__5B_typeNameFormalParameterName_5D_ var_argumentTypeList_4995 = GGS__5B_typeNameFormalParameterName_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_226 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_228 (inCompiler)) {
      case 1: {
        GGS_LocatedString var_selector_5093 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 132)) ;
        GGS_LocatedString var_argumentTypeName_5155 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_5155, inCompiler) ;
        GGS_LocatedString var_argumentName_5217 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 134)) ;
        var_argumentTypeList_4995.plusPlusAssignOperation (GGS_typeNameFormalParameterName::init_21__21__21_ (var_selector_5093, var_argumentTypeName_5155, var_argumentName_5217, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 135)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_selector_5609 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 143)) ;
        GGS_LocatedString var_argumentTypeName_5680 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_5680, inCompiler) ;
        GGS_LocatedString var_argumentName_5742 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 145)) ;
        var_argumentTypeList_4995.plusPlusAssignOperation (GGS_typeNameFormalParameterName::init_21__21__21_ (var_selector_5609, var_argumentTypeName_5680, var_argumentName_5742, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 146)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_227 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 149)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 152)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 153)) ;
  GGS_LocatedString var_resultTypeName_5948 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_5948, inCompiler) ;
  ioArgument_ioExternTypeGetterList.plusPlusAssignOperation (GGS_externTypeGetter::init_21__21__21_ (var_getterName_4936, var_resultTypeName_5948, var_argumentTypeList_4995, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 155)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_getter_i206_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 124)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 125)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 126)) ;
  switch (select_galgas_34_Syntax_226 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_228 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 132)) ;
        nt_type_5F_definition_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 134)) ;
      } break ;
      case 2: {
        nt_type_5F_definition_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 145)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_227 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 149)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 152)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 153)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_setter_i207_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS__5B_externTypeSetter_5D_ & ioArgument_ioExternTypeSetterList,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 162)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 163)) ;
  GGS_LocatedString var_setterName_6358 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 164)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_6444 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_6444, inCompiler) ;
  ioArgument_ioExternTypeSetterList.plusPlusAssignOperation (GGS_externTypeSetter::init_21__21_ (var_setterName_6358, var_formalParameterList_6444, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 166)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_setter_i207_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 162)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 163)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 164)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_method_i208_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS__5B_externTypeMethod_5D_ & ioArgument_ioExternTypeMethodList,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 173)) ;
  GGS_LocatedString var_methodName_6830 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 174)) ;
  GGS__5B_formalParameterAST_5D_ var_formalParameterList_6916 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_6916, inCompiler) ;
  ioArgument_ioExternTypeMethodList.plusPlusAssignOperation (GGS_externTypeMethod::init_21__21__21_ (var_methodName_6830, var_formalParameterList_6916, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 176)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 176)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_method_i208_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 173)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 174)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i209_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 30)) ;
  GGS_LocatedString var_syntaxComponentName_1737 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 33)) ;
  GGS_LocatedString var_importedLexiqueReference_1814 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 34)) ;
  GGS_Bool var_hasTranslateFeature_1882 ;
  switch (select_galgas_34_Syntax_229 (inCompiler)) {
  case 1: {
    var_hasTranslateFeature_1882 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 40)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_translatable COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 41)) ;
    var_hasTranslateFeature_1882 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 44)) ;
  GGS__5B_nonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_2072 = GGS__5B_nonterminalDeclarationAST_5D_::init (HERE) ;
  GGS__5B_syntaxRuleAST_5D_ var_ruleList_2141 = GGS__5B_syntaxRuleAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_230 (inCompiler)) {
    case 2: {
      nt_nonterminal_5F_declaration_ (ioArgument_ioDeclarations, var_nonterminalDeclarationList_2072, inCompiler) ;
    } break ;
    case 3: {
      nt_syntax_5F_rule_5F_declaration_ (ioArgument_ioDeclarations, var_ruleList_2141, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 55)) ;
  ioArgument_ioDeclarations.mProperty_mSyntaxComponentList.plusPlusAssignOperation (GGS_syntaxComponentAST::init_21__21__21__21__21_ (var_syntaxComponentName_1737, var_importedLexiqueReference_1814, var_nonterminalDeclarationList_2072, var_ruleList_2141, var_hasTranslateFeature_1882, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 56)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i209_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 33)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 34)) ;
  switch (select_galgas_34_Syntax_229 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 40)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_translatable COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 41)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 44)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_230 (inCompiler)) {
    case 2: {
      nt_nonterminal_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_syntax_5F_rule_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 55)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i210_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 70)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 71)) ;
  GGS_LocatedString var_syntaxComponentName_2947 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 72)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 73)) ;
  GGS__5B_nonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_3013 = GGS__5B_nonterminalDeclarationAST_5D_::init (HERE) ;
  GGS__5B_syntaxRuleAST_5D_ var_ruleList_3082 = GGS__5B_syntaxRuleAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_231 (inCompiler)) {
    case 2: {
      nt_nonterminal_5F_declaration_ (ioArgument_ioDeclarations, var_nonterminalDeclarationList_3013, inCompiler) ;
    } break ;
    case 3: {
      nt_syntax_5F_rule_5F_declaration_ (ioArgument_ioDeclarations, var_ruleList_3082, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 84)) ;
  {
  extensionSetter_insertKey (ioArgument_ioDeclarations.mProperty_mSyntaxExtensions, var_syntaxComponentName_2947.readProperty_string (), var_syntaxComponentName_2947, var_nonterminalDeclarationList_3013, var_ruleList_3082, inCompiler COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 85)) ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i210_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 70)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 71)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 72)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 73)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_231 (inCompiler)) {
    case 2: {
      nt_nonterminal_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_syntax_5F_rule_5F_declaration_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 84)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_nonterminal_5F_declaration_i211_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                       GGS__5B_nonterminalDeclarationAST_5D_ & ioArgument_ioNonterminalDeclarationList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 99)) ;
  GGS_LocatedString var_mNonterminalName_3973 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 100)) ;
  GGS__5B_nonTerminalLabelAST_5D_ var_labels_4048 = GGS__5B_nonTerminalLabelAST_5D_::init (HERE) ;
  GGS__5B_formalParameterAST_5D_ var_firstBranchFormalParameters_4135 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_firstBranchFormalParameters_4135, inCompiler) ;
  var_labels_4048.plusPlusAssignOperation (GGS_nonTerminalLabelAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 103)), inCompiler COMMA_HERE), var_firstBranchFormalParameters_4135, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 103)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 103)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_232 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 106)) ;
      GGS_LocatedString var_labelName_4306 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 107)) ;
      GGS__5B_formalParameterAST_5D_ var_formalParameters_4393 ;
      nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameters_4393, inCompiler) ;
      var_labels_4048.plusPlusAssignOperation (GGS_nonTerminalLabelAST::init_21__21__21_ (var_labelName_4306, var_formalParameters_4393, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 109)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 109)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioNonterminalDeclarationList.plusPlusAssignOperation (GGS_nonterminalDeclarationAST::init_21__21_ (var_mNonterminalName_3973, var_labels_4048, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 111)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_nonterminal_5F_declaration_i211_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 99)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 100)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_232 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 106)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 107)) ;
      nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_label_i212_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                    const GGS_LocatedString constinArgument_inLabelName,
                                                                                    GGS__5B_syntaxRuleLabelAST_5D_ & ioArgument_ioLabelList,
                                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  GGS__5B_formalParameterAST_5D_ var_mFormalParameters_5052 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_mFormalParameters_5052, inCompiler) ;
  GGS_Location var_endOfArguments_5079 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 122)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 123)) ;
  GGS__5B_syntaxInstructionAST_5D_ var_mSyntaxInstructionList_5197 ;
  nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_mSyntaxInstructionList_5197, inCompiler) ;
  ioArgument_ioLabelList.plusPlusAssignOperation (GGS_syntaxRuleLabelAST::init_21__21__21__21__21_ (constinArgument_inLabelName, var_mFormalParameters_5052, var_endOfArguments_5079, var_mSyntaxInstructionList_5197, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 130)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 125)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_label_i212_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 123)) ;
  nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_declaration_i213_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          GGS__5B_syntaxRuleAST_5D_ & ioArgument_ioRuleList,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 138)) ;
  GGS_LocatedString var_mNonterminalName_5671 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 139)) ;
  GGS_LocatedString var_labelName_5723 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 140)), inCompiler COMMA_HERE) ;
  GGS__5B_syntaxRuleLabelAST_5D_ var_mLabelList_5779 = GGS__5B_syntaxRuleLabelAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_syntax_5F_rule_5F_label_ (ioArgument_ioDeclarations, var_labelName_5723, var_mLabelList_5779, inCompiler) ;
    if (select_galgas_34_Syntax_233 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 145)) ;
      var_labelName_5723 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 146)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioRuleList.plusPlusAssignOperation (GGS_syntaxRuleAST::init_21__21_ (var_mNonterminalName_5671, var_mLabelList_5779, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 148)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_declaration_i213_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 138)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 139)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_syntax_5F_rule_5F_label_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_233 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 145)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 146)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_5F_list_i214_ (GGS_galgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          GGS__5B_syntaxInstructionAST_5D_ & outArgument_outSyntaxInstructionList,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outSyntaxInstructionList.drop () ; // Release 'out' argument
  outArgument_outSyntaxInstructionList = GGS__5B_syntaxInstructionAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_234 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_236 (inCompiler)) {
      case 1: {
        GGS_semanticInstructionAST var_instruction_6612 ;
        nt_semantic_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_6612, inCompiler) ;
        outArgument_outSyntaxInstructionList.plusPlusAssignOperation (var_instruction_6612  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 165)) ;
      } break ;
      case 2: {
        GGS_syntaxInstructionAST var_instruction_6742 ;
        nt_syntax_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_6742, inCompiler) ;
        outArgument_outSyntaxInstructionList.plusPlusAssignOperation (var_instruction_6742  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 168)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_235 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_237 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 172)) ;
        } break ;
        case 2: {
          GGS_String var_separator_6884 = GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 174)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = var_separator_6884.getter_containsCharacter (GGS_Char (utf32 (10)) COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 175)).operator_not (SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 175)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              GenericArray <FixItDescription> fixItArray2 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_separator (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 176)), GGS_String ("instructions on same line should be separated by ';'"), fixItArray2  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 176)) ;
            }
          }
        } break ;
        default:
          break ;
        }
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_5F_list_i214_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_234 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_236 (inCompiler)) {
      case 1: {
        nt_semantic_5F_instruction_indexing (inCompiler) ;
      } break ;
      case 2: {
        nt_syntax_5F_instruction_indexing (inCompiler) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_235 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_237 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 172)) ;
        } break ;
        case 2: {
        } break ;
        default:
          break ;
        }
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
}

