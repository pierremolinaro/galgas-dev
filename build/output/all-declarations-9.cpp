#include "all-declarations-9.h"
//--------------------------------------------------------------------------------------------------
// @LocalConstantDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalConstantDeclarationWithAssignmentAST::objectCompare (const GGS_LocalConstantDeclarationWithAssignmentAST & inOperand) const {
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

GGS_LocalConstantDeclarationWithAssignmentAST::GGS_LocalConstantDeclarationWithAssignmentAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocalConstantDeclarationWithAssignmentAST GGS_LocalConstantDeclarationWithAssignmentAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mVariableName,
                  const GGS_SemanticExpressionAST & in_mSourceExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LocalConstantDeclarationWithAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_LocalConstantDeclarationWithAssignmentAST (inCompiler COMMA_THERE)) ;
  object->LocalConstantDeclarationWithAssignmentAST_init_21__21__21_ (in_mInstructionLocation, in_mVariableName, in_mSourceExpression, inCompiler) ;
  const GGS_LocalConstantDeclarationWithAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocalConstantDeclarationWithAssignmentAST::
LocalConstantDeclarationWithAssignmentAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_LocatedString & in_mVariableName,
                                                            const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstantDeclarationWithAssignmentAST::GGS_LocalConstantDeclarationWithAssignmentAST (const cPtr_LocalConstantDeclarationWithAssignmentAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocalConstantDeclarationWithAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LocalConstantDeclarationWithAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LocalConstantDeclarationWithAssignmentAST * p = (cPtr_LocalConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_LocalConstantDeclarationWithAssignmentAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_LocalConstantDeclarationWithAssignmentAST * p = (cPtr_LocalConstantDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalConstantDeclarationWithAssignmentAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LocalConstantDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LocalConstantDeclarationWithAssignmentAST::cPtr_LocalConstantDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocalConstantDeclarationWithAssignmentAST::cPtr_LocalConstantDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_LocatedString & in_mVariableName,
                                                                                                const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocalConstantDeclarationWithAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocalConstantDeclarationWithAssignmentAST (mProperty_mInstructionLocation, mProperty_mVariableName, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @DropInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_DropInstructionAST::objectCompare (const GGS_DropInstructionAST & inOperand) const {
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

GGS_DropInstructionAST::GGS_DropInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_DropInstructionAST GGS_DropInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS__5B_LocatedString_5D_ & in_mDropList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_DropInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_DropInstructionAST (inCompiler COMMA_THERE)) ;
  object->DropInstructionAST_init_21__21_ (in_mInstructionLocation, in_mDropList, inCompiler) ;
  const GGS_DropInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_DropInstructionAST::
DropInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                 const GGS__5B_LocatedString_5D_ & in_mDropList,
                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDropList = in_mDropList ;
}

//--------------------------------------------------------------------------------------------------

GGS_DropInstructionAST::GGS_DropInstructionAST (const cPtr_DropInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_DropInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_DropInstructionAST::readProperty_mDropList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_DropInstructionAST * p = (cPtr_DropInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_DropInstructionAST) ;
    return p->mProperty_mDropList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @DropInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_DropInstructionAST::cPtr_DropInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mDropList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_DropInstructionAST::cPtr_DropInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                  const GGS__5B_LocatedString_5D_ & in_mDropList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mDropList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDropList = in_mDropList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_DropInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_DropInstructionAST (mProperty_mInstructionLocation, mProperty_mDropList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LocalVariableDeclarationWithAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVariableDeclarationWithAssignmentAST::objectCompare (const GGS_LocalVariableDeclarationWithAssignmentAST & inOperand) const {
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

GGS_LocalVariableDeclarationWithAssignmentAST::GGS_LocalVariableDeclarationWithAssignmentAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocalVariableDeclarationWithAssignmentAST GGS_LocalVariableDeclarationWithAssignmentAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mVariableName,
                  const GGS_SemanticExpressionAST & in_mSourceExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LocalVariableDeclarationWithAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_LocalVariableDeclarationWithAssignmentAST (inCompiler COMMA_THERE)) ;
  object->LocalVariableDeclarationWithAssignmentAST_init_21__21__21_ (in_mInstructionLocation, in_mVariableName, in_mSourceExpression, inCompiler) ;
  const GGS_LocalVariableDeclarationWithAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationWithAssignmentAST::
LocalVariableDeclarationWithAssignmentAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_LocatedString & in_mVariableName,
                                                            const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableDeclarationWithAssignmentAST::GGS_LocalVariableDeclarationWithAssignmentAST (const cPtr_LocalVariableDeclarationWithAssignmentAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocalVariableDeclarationWithAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LocalVariableDeclarationWithAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LocalVariableDeclarationWithAssignmentAST * p = (cPtr_LocalVariableDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableDeclarationWithAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_LocalVariableDeclarationWithAssignmentAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_LocalVariableDeclarationWithAssignmentAST * p = (cPtr_LocalVariableDeclarationWithAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableDeclarationWithAssignmentAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LocalVariableDeclarationWithAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableDeclarationWithAssignmentAST::cPtr_LocalVariableDeclarationWithAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableDeclarationWithAssignmentAST::cPtr_LocalVariableDeclarationWithAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_LocatedString & in_mVariableName,
                                                                                                const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mVariableName (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mVariableName = in_mVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocalVariableDeclarationWithAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocalVariableDeclarationWithAssignmentAST (mProperty_mInstructionLocation, mProperty_mVariableName, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LocalVariableDeclarationNoAssignmentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVariableDeclarationNoAssignmentAST::objectCompare (const GGS_LocalVariableDeclarationNoAssignmentAST & inOperand) const {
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

GGS_LocalVariableDeclarationNoAssignmentAST::GGS_LocalVariableDeclarationNoAssignmentAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocalVariableDeclarationNoAssignmentAST GGS_LocalVariableDeclarationNoAssignmentAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mTypeName,
                  const GGS_LocatedString & in_mVariableName,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LocalVariableDeclarationNoAssignmentAST * object = nullptr ;
  macroMyNew (object, cPtr_LocalVariableDeclarationNoAssignmentAST (inCompiler COMMA_THERE)) ;
  object->LocalVariableDeclarationNoAssignmentAST_init_21__21__21_ (in_mInstructionLocation, in_mTypeName, in_mVariableName, inCompiler) ;
  const GGS_LocalVariableDeclarationNoAssignmentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationNoAssignmentAST::
LocalVariableDeclarationNoAssignmentAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_LocatedString & in_mTypeName,
                                                          const GGS_LocatedString & in_mVariableName,
                                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mVariableName = in_mVariableName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableDeclarationNoAssignmentAST::GGS_LocalVariableDeclarationNoAssignmentAST (const cPtr_LocalVariableDeclarationNoAssignmentAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocalVariableDeclarationNoAssignmentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LocalVariableDeclarationNoAssignmentAST::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LocalVariableDeclarationNoAssignmentAST * p = (cPtr_LocalVariableDeclarationNoAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableDeclarationNoAssignmentAST) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LocalVariableDeclarationNoAssignmentAST::readProperty_mVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LocalVariableDeclarationNoAssignmentAST * p = (cPtr_LocalVariableDeclarationNoAssignmentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableDeclarationNoAssignmentAST) ;
    return p->mProperty_mVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LocalVariableDeclarationNoAssignmentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableDeclarationNoAssignmentAST::cPtr_LocalVariableDeclarationNoAssignmentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mVariableName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableDeclarationNoAssignmentAST::cPtr_LocalVariableDeclarationNoAssignmentAST (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_LocatedString & in_mTypeName,
                                                                                            const GGS_LocatedString & in_mVariableName,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mVariableName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mVariableName = in_mVariableName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocalVariableDeclarationNoAssignmentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocalVariableDeclarationNoAssignmentAST (mProperty_mInstructionLocation, mProperty_mTypeName, mProperty_mVariableName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfAssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfAssignmentInstructionAST::objectCompare (const GGS_SelfAssignmentInstructionAST & inOperand) const {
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

GGS_SelfAssignmentInstructionAST::GGS_SelfAssignmentInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfAssignmentInstructionAST GGS_SelfAssignmentInstructionAST::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_AssignmentSupplementAST & in_mSupplement,
                  const GGS_SemanticExpressionAST & in_mSourceExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_SelfAssignmentInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfAssignmentInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfAssignmentInstructionAST_init_21__21__21_ (in_mInstructionLocation, in_mSupplement, in_mSourceExpression, inCompiler) ;
  const GGS_SelfAssignmentInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfAssignmentInstructionAST::
SelfAssignmentInstructionAST_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_AssignmentSupplementAST & in_mSupplement,
                                               const GGS_SemanticExpressionAST & in_mSourceExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAssignmentInstructionAST::GGS_SelfAssignmentInstructionAST (const cPtr_SelfAssignmentInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfAssignmentInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST GGS_SelfAssignmentInstructionAST::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AssignmentSupplementAST () ;
  }else{
    cPtr_SelfAssignmentInstructionAST * p = (cPtr_SelfAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfAssignmentInstructionAST) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfAssignmentInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfAssignmentInstructionAST * p = (cPtr_SelfAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfAssignmentInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfAssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfAssignmentInstructionAST::cPtr_SelfAssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfAssignmentInstructionAST::cPtr_SelfAssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_AssignmentSupplementAST & in_mSupplement,
                                                                      const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfAssignmentInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfAssignmentInstructionAST (mProperty_mInstructionLocation, mProperty_mSupplement, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SuperInitInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SuperInitInstructionAST::objectCompare (const GGS_SuperInitInstructionAST & inOperand) const {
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

GGS_SuperInitInstructionAST::GGS_SuperInitInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SuperInitInstructionAST GGS_SuperInitInstructionAST::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS__5B_ActualOutputArgumentAST_5D_ & in_mActualParameterList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_SuperInitInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SuperInitInstructionAST (inCompiler COMMA_THERE)) ;
  object->SuperInitInstructionAST_init_21__21_ (in_mInstructionLocation, in_mActualParameterList, inCompiler) ;
  const GGS_SuperInitInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SuperInitInstructionAST::
SuperInitInstructionAST_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS__5B_ActualOutputArgumentAST_5D_ & in_mActualParameterList,
                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_SuperInitInstructionAST::GGS_SuperInitInstructionAST (const cPtr_SuperInitInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SuperInitInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS_SuperInitInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualOutputArgumentAST_5D_ () ;
  }else{
    cPtr_SuperInitInstructionAST * p = (cPtr_SuperInitInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperInitInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SuperInitInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SuperInitInstructionAST::cPtr_SuperInitInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SuperInitInstructionAST::cPtr_SuperInitInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                            const GGS__5B_ActualOutputArgumentAST_5D_ & in_mActualParameterList,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SuperInitInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SuperInitInstructionAST (mProperty_mInstructionLocation, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TypeMethodCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TypeMethodCallInstructionAST::objectCompare (const GGS_TypeMethodCallInstructionAST & inOperand) const {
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

GGS_TypeMethodCallInstructionAST::GGS_TypeMethodCallInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TypeMethodCallInstructionAST GGS_TypeMethodCallInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTypeName,
                      const GGS_LocatedString & in_mMethodName,
                      const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_TypeMethodCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_TypeMethodCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->TypeMethodCallInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mTypeName, in_mMethodName, in_mActualParameterList, inCompiler) ;
  const GGS_TypeMethodCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TypeMethodCallInstructionAST::
TypeMethodCallInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                   const GGS_LocatedString & in_mTypeName,
                                                   const GGS_LocatedString & in_mMethodName,
                                                   const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeMethodCallInstructionAST::GGS_TypeMethodCallInstructionAST (const cPtr_TypeMethodCallInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TypeMethodCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TypeMethodCallInstructionAST::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TypeMethodCallInstructionAST * p = (cPtr_TypeMethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionAST) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TypeMethodCallInstructionAST::readProperty_mMethodName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TypeMethodCallInstructionAST * p = (cPtr_TypeMethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionAST) ;
    return p->mProperty_mMethodName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_TypeMethodCallInstructionAST::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_TypeMethodCallInstructionAST * p = (cPtr_TypeMethodCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionAST) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TypeMethodCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TypeMethodCallInstructionAST::cPtr_TypeMethodCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mMethodName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TypeMethodCallInstructionAST::cPtr_TypeMethodCallInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                      const GGS_LocatedString & in_mTypeName,
                                                                      const GGS_LocatedString & in_mMethodName,
                                                                      const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mMethodName (),
mProperty_mActualParameterList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TypeMethodCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TypeMethodCallInstructionAST (mProperty_mInstructionLocation, mProperty_mTypeName, mProperty_mMethodName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @AssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AssignmentInstructionAST::objectCompare (const GGS_AssignmentInstructionAST & inOperand) const {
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

GGS_AssignmentInstructionAST::GGS_AssignmentInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_AssignmentInstructionAST GGS_AssignmentInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetVariableName,
                      const GGS_AssignmentSupplementAST & in_mSupplement,
                      const GGS_SemanticExpressionAST & in_mSourceExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_AssignmentInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_AssignmentInstructionAST (inCompiler COMMA_THERE)) ;
  object->AssignmentInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetVariableName, in_mSupplement, in_mSourceExpression, inCompiler) ;
  const GGS_AssignmentInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_AssignmentInstructionAST::
AssignmentInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedString & in_mTargetVariableName,
                                               const GGS_AssignmentSupplementAST & in_mSupplement,
                                               const GGS_SemanticExpressionAST & in_mSourceExpression,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetVariableName = in_mTargetVariableName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentInstructionAST::GGS_AssignmentInstructionAST (const cPtr_AssignmentInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AssignmentInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_AssignmentInstructionAST::readProperty_mTargetVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_AssignmentInstructionAST * p = (cPtr_AssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionAST) ;
    return p->mProperty_mTargetVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST GGS_AssignmentInstructionAST::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AssignmentSupplementAST () ;
  }else{
    cPtr_AssignmentInstructionAST * p = (cPtr_AssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionAST) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_AssignmentInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_AssignmentInstructionAST * p = (cPtr_AssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @AssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_AssignmentInstructionAST::cPtr_AssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTargetVariableName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_AssignmentInstructionAST::cPtr_AssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_LocatedString & in_mTargetVariableName,
                                                              const GGS_AssignmentSupplementAST & in_mSupplement,
                                                              const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetVariableName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetVariableName = in_mTargetVariableName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_AssignmentInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_AssignmentInstructionAST (mProperty_mInstructionLocation, mProperty_mTargetVariableName, mProperty_mSupplement, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfPropertyAssignmentInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfPropertyAssignmentInstructionAST::objectCompare (const GGS_SelfPropertyAssignmentInstructionAST & inOperand) const {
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

GGS_SelfPropertyAssignmentInstructionAST::GGS_SelfPropertyAssignmentInstructionAST (void) :
GGS_SemanticInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfPropertyAssignmentInstructionAST GGS_SelfPropertyAssignmentInstructionAST::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetSelfPropertyName,
                      const GGS_AssignmentSupplementAST & in_mSupplement,
                      const GGS_SemanticExpressionAST & in_mSourceExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_SelfPropertyAssignmentInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_SelfPropertyAssignmentInstructionAST (inCompiler COMMA_THERE)) ;
  object->SelfPropertyAssignmentInstructionAST_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetSelfPropertyName, in_mSupplement, in_mSourceExpression, inCompiler) ;
  const GGS_SelfPropertyAssignmentInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfPropertyAssignmentInstructionAST::
SelfPropertyAssignmentInstructionAST_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                           const GGS_LocatedString & in_mTargetSelfPropertyName,
                                                           const GGS_AssignmentSupplementAST & in_mSupplement,
                                                           const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                           Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetSelfPropertyName = in_mTargetSelfPropertyName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfPropertyAssignmentInstructionAST::GGS_SelfPropertyAssignmentInstructionAST (const cPtr_SelfPropertyAssignmentInstructionAST * inSourcePtr) :
GGS_SemanticInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfPropertyAssignmentInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SelfPropertyAssignmentInstructionAST::readProperty_mTargetSelfPropertyName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SelfPropertyAssignmentInstructionAST * p = (cPtr_SelfPropertyAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfPropertyAssignmentInstructionAST) ;
    return p->mProperty_mTargetSelfPropertyName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST GGS_SelfPropertyAssignmentInstructionAST::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AssignmentSupplementAST () ;
  }else{
    cPtr_SelfPropertyAssignmentInstructionAST * p = (cPtr_SelfPropertyAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfPropertyAssignmentInstructionAST) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_SelfPropertyAssignmentInstructionAST::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_SelfPropertyAssignmentInstructionAST * p = (cPtr_SelfPropertyAssignmentInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfPropertyAssignmentInstructionAST) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfPropertyAssignmentInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SelfPropertyAssignmentInstructionAST::cPtr_SelfPropertyAssignmentInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (inCompiler COMMA_THERE),
mProperty_mTargetSelfPropertyName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfPropertyAssignmentInstructionAST::cPtr_SelfPropertyAssignmentInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                                      const GGS_LocatedString & in_mTargetSelfPropertyName,
                                                                                      const GGS_AssignmentSupplementAST & in_mSupplement,
                                                                                      const GGS_SemanticExpressionAST & in_mSourceExpression,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetSelfPropertyName (),
mProperty_mSupplement (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetSelfPropertyName = in_mTargetSelfPropertyName ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfPropertyAssignmentInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfPropertyAssignmentInstructionAST (mProperty_mInstructionLocation, mProperty_mTargetSelfPropertyName, mProperty_mSupplement, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalDeclarationAST::GGS_TerminalDeclarationAST (void) :
mProperty_mName (),
mProperty_mSentAttributeList (),
mProperty_mSyntaxErrorMessage (),
mProperty_mStyle (),
mProperty_nonAtomicSelection () {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalDeclarationAST::GGS_TerminalDeclarationAST (const GGS_TerminalDeclarationAST & inSource) :
mProperty_mName (inSource.mProperty_mName),
mProperty_mSentAttributeList (inSource.mProperty_mSentAttributeList),
mProperty_mSyntaxErrorMessage (inSource.mProperty_mSyntaxErrorMessage),
mProperty_mStyle (inSource.mProperty_mStyle),
mProperty_nonAtomicSelection (inSource.mProperty_nonAtomicSelection) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalDeclarationAST & GGS_TerminalDeclarationAST::operator = (const GGS_TerminalDeclarationAST & inSource) {
  mProperty_mName = inSource.mProperty_mName ;
  mProperty_mSentAttributeList = inSource.mProperty_mSentAttributeList ;
  mProperty_mSyntaxErrorMessage = inSource.mProperty_mSyntaxErrorMessage ;
  mProperty_mStyle = inSource.mProperty_mStyle ;
  mProperty_nonAtomicSelection = inSource.mProperty_nonAtomicSelection ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TerminalDeclarationAST GGS_TerminalDeclarationAST::init_21__21__21__21__21_nonAtomicSelection (const GGS_LocatedString & in_mName,
                                                                                                   const GGS__5B_SentLexicalAttributeAST_5D_ & in_mSentAttributeList,
                                                                                                   const GGS_LocatedString & in_mSyntaxErrorMessage,
                                                                                                   const GGS_LocatedString & in_mStyle,
                                                                                                   const GGS_Bool & in_nonAtomicSelection,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TerminalDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mName = in_mName ;
  result.mProperty_mSentAttributeList = in_mSentAttributeList ;
  result.mProperty_mSyntaxErrorMessage = in_mSyntaxErrorMessage ;
  result.mProperty_mStyle = in_mStyle ;
  result.mProperty_nonAtomicSelection = in_nonAtomicSelection ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalDeclarationAST::GGS_TerminalDeclarationAST (const GGS_LocatedString & inOperand0,
                                                        const GGS__5B_SentLexicalAttributeAST_5D_ & inOperand1,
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

bool GGS_TerminalDeclarationAST::isValid (void) const {
  return mProperty_mName.isValid () && mProperty_mSentAttributeList.isValid () && mProperty_mSyntaxErrorMessage.isValid () && mProperty_mStyle.isValid () && mProperty_nonAtomicSelection.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalDeclarationAST::drop (void) {
  mProperty_mName.drop () ;
  mProperty_mSentAttributeList.drop () ;
  mProperty_mSyntaxErrorMessage.drop () ;
  mProperty_mStyle.drop () ;
  mProperty_nonAtomicSelection.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TerminalDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalListDeclarationAST::GGS_LexicalListDeclarationAST (void) :
mProperty_mName (),
mProperty_mStyle (),
mProperty_mSyntaxErrorMessage (),
mProperty_mSentAttributeList (),
mProperty_mEntryList () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalListDeclarationAST::GGS_LexicalListDeclarationAST (const GGS_LexicalListDeclarationAST & inSource) :
mProperty_mName (inSource.mProperty_mName),
mProperty_mStyle (inSource.mProperty_mStyle),
mProperty_mSyntaxErrorMessage (inSource.mProperty_mSyntaxErrorMessage),
mProperty_mSentAttributeList (inSource.mProperty_mSentAttributeList),
mProperty_mEntryList (inSource.mProperty_mEntryList) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalListDeclarationAST & GGS_LexicalListDeclarationAST::operator = (const GGS_LexicalListDeclarationAST & inSource) {
  mProperty_mName = inSource.mProperty_mName ;
  mProperty_mStyle = inSource.mProperty_mStyle ;
  mProperty_mSyntaxErrorMessage = inSource.mProperty_mSyntaxErrorMessage ;
  mProperty_mSentAttributeList = inSource.mProperty_mSentAttributeList ;
  mProperty_mEntryList = inSource.mProperty_mEntryList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalListDeclarationAST GGS_LexicalListDeclarationAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mName,
                                                                                       const GGS_LocatedString & in_mStyle,
                                                                                       const GGS_LocatedString & in_mSyntaxErrorMessage,
                                                                                       const GGS__5B_SentLexicalAttributeAST_5D_ & in_mSentAttributeList,
                                                                                       const GGS__5B_LexicalListEntryAST_5D_ & in_mEntryList,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalListDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mName = in_mName ;
  result.mProperty_mStyle = in_mStyle ;
  result.mProperty_mSyntaxErrorMessage = in_mSyntaxErrorMessage ;
  result.mProperty_mSentAttributeList = in_mSentAttributeList ;
  result.mProperty_mEntryList = in_mEntryList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalListDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalListDeclarationAST::GGS_LexicalListDeclarationAST (const GGS_LocatedString & inOperand0,
                                                              const GGS_LocatedString & inOperand1,
                                                              const GGS_LocatedString & inOperand2,
                                                              const GGS__5B_SentLexicalAttributeAST_5D_ & inOperand3,
                                                              const GGS__5B_LexicalListEntryAST_5D_ & inOperand4) :
mProperty_mName (inOperand0),
mProperty_mStyle (inOperand1),
mProperty_mSyntaxErrorMessage (inOperand2),
mProperty_mSentAttributeList (inOperand3),
mProperty_mEntryList (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalListDeclarationAST::isValid (void) const {
  return mProperty_mName.isValid () && mProperty_mStyle.isValid () && mProperty_mSyntaxErrorMessage.isValid () && mProperty_mSentAttributeList.isValid () && mProperty_mEntryList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalListDeclarationAST::drop (void) {
  mProperty_mName.drop () ;
  mProperty_mStyle.drop () ;
  mProperty_mSyntaxErrorMessage.drop () ;
  mProperty_mSentAttributeList.drop () ;
  mProperty_mEntryList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalListDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalListDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineAST::GGS_LexicalRoutineAST (void) :
mProperty_mLexicalRoutineName (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineAST::GGS_LexicalRoutineAST (const GGS_LexicalRoutineAST & inSource) :
mProperty_mLexicalRoutineName (inSource.mProperty_mLexicalRoutineName),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineAST & GGS_LexicalRoutineAST::operator = (const GGS_LexicalRoutineAST & inSource) {
  mProperty_mLexicalRoutineName = inSource.mProperty_mLexicalRoutineName ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalRoutineAST GGS_LexicalRoutineAST::init_21__21_ (const GGS_LocatedString & in_mLexicalRoutineName,
                                                           const GGS__5B_LexicalInstructionAST_5D_ & in_mInstructionList,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalRoutineAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLexicalRoutineName = in_mLexicalRoutineName ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalRoutineAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineAST::GGS_LexicalRoutineAST (const GGS_LocatedString & inOperand0,
                                              const GGS__5B_LexicalInstructionAST_5D_ & inOperand1) :
mProperty_mLexicalRoutineName (inOperand0),
mProperty_mInstructionList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalRoutineAST::isValid (void) const {
  return mProperty_mLexicalRoutineName.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalRoutineAST::drop (void) {
  mProperty_mLexicalRoutineName.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalRoutineAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalRoutineAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSentValue::GGS_LexicalSentValue (void) :
mProperty_mLexicalFormalSelector (),
mProperty_mLexicalAttributeName (),
mProperty_mLexicalType () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSentValue::GGS_LexicalSentValue (const GGS_LexicalSentValue & inSource) :
mProperty_mLexicalFormalSelector (inSource.mProperty_mLexicalFormalSelector),
mProperty_mLexicalAttributeName (inSource.mProperty_mLexicalAttributeName),
mProperty_mLexicalType (inSource.mProperty_mLexicalType) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSentValue & GGS_LexicalSentValue::operator = (const GGS_LexicalSentValue & inSource) {
  mProperty_mLexicalFormalSelector = inSource.mProperty_mLexicalFormalSelector ;
  mProperty_mLexicalAttributeName = inSource.mProperty_mLexicalAttributeName ;
  mProperty_mLexicalType = inSource.mProperty_mLexicalType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalSentValue GGS_LexicalSentValue::init_21__21__21_ (const GGS_LocatedString & in_mLexicalFormalSelector,
                                                             const GGS_String & in_mLexicalAttributeName,
                                                             const GGS_LexicalTypeEnum & in_mLexicalType,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalSentValue result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLexicalFormalSelector = in_mLexicalFormalSelector ;
  result.mProperty_mLexicalAttributeName = in_mLexicalAttributeName ;
  result.mProperty_mLexicalType = in_mLexicalType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalSentValue::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSentValue::GGS_LexicalSentValue (const GGS_LocatedString & inOperand0,
                                            const GGS_String & inOperand1,
                                            const GGS_LexicalTypeEnum & inOperand2) :
mProperty_mLexicalFormalSelector (inOperand0),
mProperty_mLexicalAttributeName (inOperand1),
mProperty_mLexicalType (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalSentValue::isValid (void) const {
  return mProperty_mLexicalFormalSelector.isValid () && mProperty_mLexicalAttributeName.isValid () && mProperty_mLexicalType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalSentValue::drop (void) {
  mProperty_mLexicalFormalSelector.drop () ;
  mProperty_mLexicalAttributeName.drop () ;
  mProperty_mLexicalType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalSentValue::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalSentValue" ;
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

void cGrammar_projectComponentGrammar::nt_project_5F_component_5F_start_5F_symbol_ (GGS_ProjectSettings & parameter_1,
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
                                GGS_ProjectSettings &  parameter_1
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
                                GGS_ProjectSettings &  parameter_1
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

GGS_FormalParameterAST::GGS_FormalParameterAST (void) :
mProperty_mFormalSelector (),
mProperty_mFormalArgumentPassingMode (),
mProperty_mFormalArgumentTypeName (),
mProperty_mFormalArgumentName (),
mProperty_mIsUnused () {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterAST::GGS_FormalParameterAST (const GGS_FormalParameterAST & inSource) :
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalArgumentPassingMode (inSource.mProperty_mFormalArgumentPassingMode),
mProperty_mFormalArgumentTypeName (inSource.mProperty_mFormalArgumentTypeName),
mProperty_mFormalArgumentName (inSource.mProperty_mFormalArgumentName),
mProperty_mIsUnused (inSource.mProperty_mIsUnused) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterAST & GGS_FormalParameterAST::operator = (const GGS_FormalParameterAST & inSource) {
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalArgumentPassingMode = inSource.mProperty_mFormalArgumentPassingMode ;
  mProperty_mFormalArgumentTypeName = inSource.mProperty_mFormalArgumentTypeName ;
  mProperty_mFormalArgumentName = inSource.mProperty_mFormalArgumentName ;
  mProperty_mIsUnused = inSource.mProperty_mIsUnused ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FormalParameterAST GGS_FormalParameterAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mFormalSelector,
                                                                         const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                                                         const GGS_LocatedString & in_mFormalArgumentTypeName,
                                                                         const GGS_LocatedString & in_mFormalArgumentName,
                                                                         const GGS_Bool & in_mIsUnused,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FormalParameterAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalArgumentPassingMode = in_mFormalArgumentPassingMode ;
  result.mProperty_mFormalArgumentTypeName = in_mFormalArgumentTypeName ;
  result.mProperty_mFormalArgumentName = in_mFormalArgumentName ;
  result.mProperty_mIsUnused = in_mIsUnused ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FormalParameterAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterAST::GGS_FormalParameterAST (const GGS_LocatedString & inOperand0,
                                                const GGS_FormalArgumentPassingModeAST & inOperand1,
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

bool GGS_FormalParameterAST::isValid (void) const {
  return mProperty_mFormalSelector.isValid () && mProperty_mFormalArgumentPassingMode.isValid () && mProperty_mFormalArgumentTypeName.isValid () && mProperty_mFormalArgumentName.isValid () && mProperty_mIsUnused.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FormalParameterAST::drop (void) {
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalArgumentPassingMode.drop () ;
  mProperty_mFormalArgumentTypeName.drop () ;
  mProperty_mFormalArgumentName.drop () ;
  mProperty_mIsUnused.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FormalParameterAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FormalParameterAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @Type reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Type::objectCompare (const GGS_Type & inOperand) const {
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

GGS_Type::GGS_Type (void) :
AC_GALGAS_reference_class () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Type GGS_Type::
init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (const GGS_LocatedString & in_typeName,
                                                                                                                                       const GGS_Bool & in_isPredefined,
                                                                                                                                       const GGS_Bool & in_isConcrete,
                                                                                                                                       const GGS_Bool & in_isFinal,
                                                                                                                                       const GGS_TypeKindEnum & in_typeKind,
                                                                                                                                       const GGS_Bool & in_generateHeaderInSeparateFile,
                                                                                                                                       const GGS_String & in_headerFileName,
                                                                                                                                       const GGS_HeaderKind & in_headerKind,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) {
  cPtr_Type * object = nullptr ;
  macroMyNew (object, cPtr_Type (inCompiler COMMA_THERE)) ;
  object->Type_init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (in_typeName, in_isPredefined, in_isConcrete, in_isFinal, in_typeKind, in_generateHeaderInSeparateFile, in_headerFileName, in_headerKind, inCompiler) ;
  const GGS_Type result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Type::
Type_init_21_typeName_21_isPredefined_21_isConcrete_21_isFinal_21_typeKind_21_generateHeaderInSeparateFile_21_headerFileName_21_headerKind (const GGS_LocatedString & in_typeName,
                                                                                                                                            const GGS_Bool & in_isPredefined,
                                                                                                                                            const GGS_Bool & in_isConcrete,
                                                                                                                                            const GGS_Bool & in_isFinal,
                                                                                                                                            const GGS_TypeKindEnum & in_typeKind,
                                                                                                                                            const GGS_Bool & in_generateHeaderInSeparateFile,
                                                                                                                                            const GGS_String & in_headerFileName,
                                                                                                                                            const GGS_HeaderKind & in_headerKind,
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

GGS_Type::GGS_Type (const cPtr_Type * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Type) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Type::readProperty_typeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_typeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Type::readProperty_isPredefined (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_isPredefined ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Type::readProperty_isConcrete (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_isConcrete ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Type::readProperty_isFinal (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_isFinal ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Type_3F_ GGS_Type::readProperty_superType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Type_3F_ () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_superType ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_superType (const GGS_Type_3F_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_superType = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_TypeKindEnum GGS_Type::readProperty_typeKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_TypeKindEnum () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_typeKind ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ConstantIndexMap GGS_Type::readProperty_enumConstantMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ConstantIndexMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_enumConstantMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_enumConstantMap (const GGS_ConstantIndexMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_enumConstantMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Type::readProperty_supportArrayLiteral (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_supportArrayLiteral ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_supportArrayLiteral (const GGS_Bool & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_supportArrayLiteral = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_Type::readProperty_allTypedPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_allTypedPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_allTypedPropertyList (const GGS__5B_TypedProperty_5D_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_allTypedPropertyList = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyMap GGS_Type::readProperty_propertyMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_PropertyMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_propertyMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_propertyMap (const GGS_PropertyMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_propertyMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TypedProperty_5D_ GGS_Type::readProperty_currentTypedPropertyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TypedProperty_5D_ () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_currentTypedPropertyList ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_currentTypedPropertyList (const GGS__5B_TypedProperty_5D_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_currentTypedPropertyList = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_InitializerMap GGS_Type::readProperty_initializerMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_InitializerMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_initializerMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_initializerMap (const GGS_InitializerMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_initializerMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ClassFunctionMap GGS_Type::readProperty_classFunctionMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ClassFunctionMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_classFunctionMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_classFunctionMap (const GGS_ClassFunctionMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_classFunctionMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_GetterMap GGS_Type::readProperty_getterMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_GetterMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_getterMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_getterMap (const GGS_GetterMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_getterMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SetterMap GGS_Type::readProperty_setterMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SetterMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_setterMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_setterMap (const GGS_SetterMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_setterMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_InstanceMethodMap GGS_Type::readProperty_instanceMethodMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_InstanceMethodMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_instanceMethodMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_instanceMethodMap (const GGS_InstanceMethodMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_instanceMethodMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ClassMethodMap GGS_Type::readProperty_classMethodMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ClassMethodMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_classMethodMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_classMethodMap (const GGS_ClassMethodMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_classMethodMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Type_3F_ GGS_Type::readProperty_unwrappedType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Type_3F_ () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_unwrappedType ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_unwrappedType (const GGS_Type_3F_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_unwrappedType = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ReadSubscriptMap GGS_Type::readProperty_readSubscriptMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ReadSubscriptMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_readSubscriptMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_readSubscriptMap (const GGS_ReadSubscriptMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_readSubscriptMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_WriteSubscriptMap GGS_Type::readProperty_writeSubscriptMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_WriteSubscriptMap () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_writeSubscriptMap ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_writeSubscriptMap (const GGS_WriteSubscriptMap & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_writeSubscriptMap = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_EnumerationDescriptor_5D_ GGS_Type::readProperty_enumerationDescriptorList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_EnumerationDescriptor_5D_ () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_enumerationDescriptorList ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_enumerationDescriptorList (const GGS__5B_EnumerationDescriptor_5D_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_enumerationDescriptorList = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_TypeFeatures GGS_Type::readProperty_features (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_TypeFeatures () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_features ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_features (const GGS_TypeFeatures & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_features = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Type::readProperty_generateHeaderInSeparateFile (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_generateHeaderInSeparateFile ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Type_3F_ GGS_Type::readProperty_typeForEnumeratedElement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Type_3F_ () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_typeForEnumeratedElement ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS_Type::setProperty_typeForEnumeratedElement (const GGS_Type_3F_ & inValue) {
  if (nullptr != mObjectPtr) {
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    p->mProperty_typeForEnumeratedElement = inValue ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Type::readProperty_headerFileName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_headerFileName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_HeaderKind GGS_Type::readProperty_headerKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_HeaderKind () ;
  }else{
    cPtr_Type * p = (cPtr_Type *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Type) ;
    return p->mProperty_headerKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @Type class
//--------------------------------------------------------------------------------------------------

cPtr_Type::cPtr_Type (Compiler * inCompiler COMMA_LOCATION_ARGS) :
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
  mProperty_superType = GGS_Type_3F_::init_nil () ;
  mProperty_enumConstantMap = GGS_ConstantIndexMap::init (HERE) ;
  mProperty_supportArrayLiteral = GGS_Bool (false) ;
GGS__5B_TypedProperty_5D_ temp_0 = GGS__5B_TypedProperty_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 37)) ;
  mProperty_allTypedPropertyList = temp_0 ;
  mProperty_propertyMap = GGS_PropertyMap::init (HERE) ;
  mProperty_currentTypedPropertyList = GGS__5B_TypedProperty_5D_::init (HERE) ;
  mProperty_initializerMap = GGS_InitializerMap::init (HERE) ;
  mProperty_classFunctionMap = GGS_ClassFunctionMap::init (HERE) ;
  mProperty_getterMap = GGS_GetterMap::init (HERE) ;
  mProperty_setterMap = GGS_SetterMap::init (HERE) ;
  mProperty_instanceMethodMap = GGS_InstanceMethodMap::init (HERE) ;
  mProperty_classMethodMap = GGS_ClassMethodMap::init (HERE) ;
  mProperty_unwrappedType = GGS_Type_3F_::init_nil () ;
  mProperty_readSubscriptMap = GGS_ReadSubscriptMap::init (HERE) ;
  mProperty_writeSubscriptMap = GGS_WriteSubscriptMap::init (HERE) ;
GGS__5B_EnumerationDescriptor_5D_ temp_1 = GGS__5B_EnumerationDescriptor_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 49)) ;
  mProperty_enumerationDescriptorList = temp_1 ;
  mProperty_features = GGS_TypeFeatures::init (HERE) ;
  mProperty_typeForEnumeratedElement = GGS_Type_3F_::init_nil () ;
}

//--------------------------------------------------------------------------------------------------

cPtr_Type::cPtr_Type (const GGS_LocatedString & in_typeName,
                      const GGS_Bool & in_isPredefined,
                      const GGS_Bool & in_isConcrete,
                      const GGS_Bool & in_isFinal,
                      const GGS_TypeKindEnum & in_typeKind,
                      const GGS_Bool & in_generateHeaderInSeparateFile,
                      const GGS_String & in_headerFileName,
                      const GGS_HeaderKind & in_headerKind,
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
  mProperty_superType = GGS_Type_3F_::init_nil () ;
  mProperty_enumConstantMap = GGS_ConstantIndexMap::init (HERE) ;
  mProperty_supportArrayLiteral = GGS_Bool (false) ;
GGS__5B_TypedProperty_5D_ temp_0 = GGS__5B_TypedProperty_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 37)) ;
  mProperty_allTypedPropertyList = temp_0 ;
  mProperty_propertyMap = GGS_PropertyMap::init (HERE) ;
  mProperty_currentTypedPropertyList = GGS__5B_TypedProperty_5D_::init (HERE) ;
  mProperty_initializerMap = GGS_InitializerMap::init (HERE) ;
  mProperty_classFunctionMap = GGS_ClassFunctionMap::init (HERE) ;
  mProperty_getterMap = GGS_GetterMap::init (HERE) ;
  mProperty_setterMap = GGS_SetterMap::init (HERE) ;
  mProperty_instanceMethodMap = GGS_InstanceMethodMap::init (HERE) ;
  mProperty_classMethodMap = GGS_ClassMethodMap::init (HERE) ;
  mProperty_unwrappedType = GGS_Type_3F_::init_nil () ;
  mProperty_readSubscriptMap = GGS_ReadSubscriptMap::init (HERE) ;
  mProperty_writeSubscriptMap = GGS_WriteSubscriptMap::init (HERE) ;
GGS__5B_EnumerationDescriptor_5D_ temp_1 = GGS__5B_EnumerationDescriptor_5D_::init (SOURCE_FILE ("unified-type-definition.galgas4", 49)) ;
  mProperty_enumerationDescriptorList = temp_1 ;
  mProperty_features = GGS_TypeFeatures::init (HERE) ;
  mProperty_typeForEnumeratedElement = GGS_Type_3F_::init_nil () ;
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

AbstractStrongPtrClass * cPtr_Type::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Type (mProperty_typeName, mProperty_isPredefined, mProperty_isConcrete, mProperty_isFinal, mProperty_typeKind, mProperty_generateHeaderInSeparateFile, mProperty_headerFileName, mProperty_headerKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypedProperty::GGS_TypedProperty (void) :
mProperty_typeEntry (),
mProperty_name (),
mProperty_initialization (),
mProperty_hasSetter (),
mProperty_hasSelector () {
}

//--------------------------------------------------------------------------------------------------

GGS_TypedProperty::GGS_TypedProperty (const GGS_TypedProperty & inSource) :
mProperty_typeEntry (inSource.mProperty_typeEntry),
mProperty_name (inSource.mProperty_name),
mProperty_initialization (inSource.mProperty_initialization),
mProperty_hasSetter (inSource.mProperty_hasSetter),
mProperty_hasSelector (inSource.mProperty_hasSelector) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypedProperty & GGS_TypedProperty::operator = (const GGS_TypedProperty & inSource) {
  mProperty_typeEntry = inSource.mProperty_typeEntry ;
  mProperty_name = inSource.mProperty_name ;
  mProperty_initialization = inSource.mProperty_initialization ;
  mProperty_hasSetter = inSource.mProperty_hasSetter ;
  mProperty_hasSelector = inSource.mProperty_hasSelector ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TypedProperty GGS_TypedProperty::init_21__21__21__21_hasSetter_21_hasSelector (const GGS_UnifiedTypeMapEntry & in_typeEntry,
                                                                                   const GGS_LocatedString & in_name,
                                                                                   const GGS_PropertyInCollectionInitializationAST & in_initialization,
                                                                                   const GGS_Bool & in_hasSetter,
                                                                                   const GGS_Bool & in_hasSelector,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TypedProperty result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_typeEntry = in_typeEntry ;
  result.mProperty_name = in_name ;
  result.mProperty_initialization = in_initialization ;
  result.mProperty_hasSetter = in_hasSetter ;
  result.mProperty_hasSelector = in_hasSelector ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypedProperty::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TypedProperty::GGS_TypedProperty (const GGS_UnifiedTypeMapEntry & inOperand0,
                                      const GGS_LocatedString & inOperand1,
                                      const GGS_PropertyInCollectionInitializationAST & inOperand2,
                                      const GGS_Bool & inOperand3,
                                      const GGS_Bool & inOperand4) :
mProperty_typeEntry (inOperand0),
mProperty_name (inOperand1),
mProperty_initialization (inOperand2),
mProperty_hasSetter (inOperand3),
mProperty_hasSelector (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TypedProperty::isValid (void) const {
  return mProperty_typeEntry.isValid () && mProperty_name.isValid () && mProperty_initialization.isValid () && mProperty_hasSetter.isValid () && mProperty_hasSelector.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TypedProperty::drop (void) {
  mProperty_typeEntry.drop () ;
  mProperty_name.drop () ;
  mProperty_initialization.drop () ;
  mProperty_hasSetter.drop () ;
  mProperty_hasSelector.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TypedProperty::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TypedProperty" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SignatureElementForGrammarAnalysis::GGS_SignatureElementForGrammarAnalysis (void) :
mProperty_mFormalArgumentPassingModeForGrammarAnalysis (),
mProperty_mGalgasTypeNameForGrammarAnalysis () {
}

//--------------------------------------------------------------------------------------------------

GGS_SignatureElementForGrammarAnalysis::GGS_SignatureElementForGrammarAnalysis (const GGS_SignatureElementForGrammarAnalysis & inSource) :
mProperty_mFormalArgumentPassingModeForGrammarAnalysis (inSource.mProperty_mFormalArgumentPassingModeForGrammarAnalysis),
mProperty_mGalgasTypeNameForGrammarAnalysis (inSource.mProperty_mGalgasTypeNameForGrammarAnalysis) {
}

//--------------------------------------------------------------------------------------------------

GGS_SignatureElementForGrammarAnalysis & GGS_SignatureElementForGrammarAnalysis::operator = (const GGS_SignatureElementForGrammarAnalysis & inSource) {
  mProperty_mFormalArgumentPassingModeForGrammarAnalysis = inSource.mProperty_mFormalArgumentPassingModeForGrammarAnalysis ;
  mProperty_mGalgasTypeNameForGrammarAnalysis = inSource.mProperty_mGalgasTypeNameForGrammarAnalysis ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SignatureElementForGrammarAnalysis GGS_SignatureElementForGrammarAnalysis::init_21__21_ (const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingModeForGrammarAnalysis,
                                                                                             const GGS_LocatedString & in_mGalgasTypeNameForGrammarAnalysis,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SignatureElementForGrammarAnalysis result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalArgumentPassingModeForGrammarAnalysis = in_mFormalArgumentPassingModeForGrammarAnalysis ;
  result.mProperty_mGalgasTypeNameForGrammarAnalysis = in_mGalgasTypeNameForGrammarAnalysis ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SignatureElementForGrammarAnalysis::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SignatureElementForGrammarAnalysis::GGS_SignatureElementForGrammarAnalysis (const GGS_FormalArgumentPassingModeAST & inOperand0,
                                                                                const GGS_LocatedString & inOperand1) :
mProperty_mFormalArgumentPassingModeForGrammarAnalysis (inOperand0),
mProperty_mGalgasTypeNameForGrammarAnalysis (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SignatureElementForGrammarAnalysis::isValid (void) const {
  return mProperty_mFormalArgumentPassingModeForGrammarAnalysis.isValid () && mProperty_mGalgasTypeNameForGrammarAnalysis.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SignatureElementForGrammarAnalysis::drop (void) {
  mProperty_mFormalArgumentPassingModeForGrammarAnalysis.drop () ;
  mProperty_mGalgasTypeNameForGrammarAnalysis.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SignatureElementForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SignatureElementForGrammarAnalysis" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_RuleDeclarationAST::GGS_RuleDeclarationAST (void) :
mProperty_mNonterminalName (),
mProperty_mRuleIndex (),
mProperty_mLabelImplementationList () {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleDeclarationAST::GGS_RuleDeclarationAST (const GGS_RuleDeclarationAST & inSource) :
mProperty_mNonterminalName (inSource.mProperty_mNonterminalName),
mProperty_mRuleIndex (inSource.mProperty_mRuleIndex),
mProperty_mLabelImplementationList (inSource.mProperty_mLabelImplementationList) {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleDeclarationAST & GGS_RuleDeclarationAST::operator = (const GGS_RuleDeclarationAST & inSource) {
  mProperty_mNonterminalName = inSource.mProperty_mNonterminalName ;
  mProperty_mRuleIndex = inSource.mProperty_mRuleIndex ;
  mProperty_mLabelImplementationList = inSource.mProperty_mLabelImplementationList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_RuleDeclarationAST GGS_RuleDeclarationAST::init_21__21__21_ (const GGS_String & in_mNonterminalName,
                                                                 const GGS_U_33__32_ & in_mRuleIndex,
                                                                 const GGS__5B_RuleLabelImplementationAST_5D_ & in_mLabelImplementationList,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RuleDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mNonterminalName = in_mNonterminalName ;
  result.mProperty_mRuleIndex = in_mRuleIndex ;
  result.mProperty_mLabelImplementationList = in_mLabelImplementationList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RuleDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_RuleDeclarationAST::GGS_RuleDeclarationAST (const GGS_String & inOperand0,
                                                const GGS_U_33__32_ & inOperand1,
                                                const GGS__5B_RuleLabelImplementationAST_5D_ & inOperand2) :
mProperty_mNonterminalName (inOperand0),
mProperty_mRuleIndex (inOperand1),
mProperty_mLabelImplementationList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_RuleDeclarationAST::isValid (void) const {
  return mProperty_mNonterminalName.isValid () && mProperty_mRuleIndex.isValid () && mProperty_mLabelImplementationList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_RuleDeclarationAST::drop (void) {
  mProperty_mNonterminalName.drop () ;
  mProperty_mRuleIndex.drop () ;
  mProperty_mLabelImplementationList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_RuleDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@RuleDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterForGeneration::GGS_FormalParameterForGeneration (void) :
mProperty_mFormalSelector (),
mProperty_mFormalArgumentPassingMode (),
mProperty_mFormalArgumentType (),
mProperty_mFormalArgumentName (),
mProperty_mFormalArgumentCppName () {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterForGeneration::GGS_FormalParameterForGeneration (const GGS_FormalParameterForGeneration & inSource) :
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalArgumentPassingMode (inSource.mProperty_mFormalArgumentPassingMode),
mProperty_mFormalArgumentType (inSource.mProperty_mFormalArgumentType),
mProperty_mFormalArgumentName (inSource.mProperty_mFormalArgumentName),
mProperty_mFormalArgumentCppName (inSource.mProperty_mFormalArgumentCppName) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterForGeneration & GGS_FormalParameterForGeneration::operator = (const GGS_FormalParameterForGeneration & inSource) {
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalArgumentPassingMode = inSource.mProperty_mFormalArgumentPassingMode ;
  mProperty_mFormalArgumentType = inSource.mProperty_mFormalArgumentType ;
  mProperty_mFormalArgumentName = inSource.mProperty_mFormalArgumentName ;
  mProperty_mFormalArgumentCppName = inSource.mProperty_mFormalArgumentCppName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_FormalParameterForGeneration GGS_FormalParameterForGeneration::init_21__21__21__21__21_ (const GGS_LocatedString & in_mFormalSelector,
                                                                                             const GGS_FormalArgumentPassingModeAST & in_mFormalArgumentPassingMode,
                                                                                             const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                                                             const GGS_LocatedString & in_mFormalArgumentName,
                                                                                             const GGS_String & in_mFormalArgumentCppName,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_FormalParameterForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalArgumentPassingMode = in_mFormalArgumentPassingMode ;
  result.mProperty_mFormalArgumentType = in_mFormalArgumentType ;
  result.mProperty_mFormalArgumentName = in_mFormalArgumentName ;
  result.mProperty_mFormalArgumentCppName = in_mFormalArgumentCppName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FormalParameterForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterForGeneration::GGS_FormalParameterForGeneration (const GGS_LocatedString & inOperand0,
                                                                    const GGS_FormalArgumentPassingModeAST & inOperand1,
                                                                    const GGS_UnifiedTypeMapEntry & inOperand2,
                                                                    const GGS_LocatedString & inOperand3,
                                                                    const GGS_String & inOperand4) :
mProperty_mFormalSelector (inOperand0),
mProperty_mFormalArgumentPassingMode (inOperand1),
mProperty_mFormalArgumentType (inOperand2),
mProperty_mFormalArgumentName (inOperand3),
mProperty_mFormalArgumentCppName (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_FormalParameterForGeneration::isValid (void) const {
  return mProperty_mFormalSelector.isValid () && mProperty_mFormalArgumentPassingMode.isValid () && mProperty_mFormalArgumentType.isValid () && mProperty_mFormalArgumentName.isValid () && mProperty_mFormalArgumentCppName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FormalParameterForGeneration::drop (void) {
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalArgumentPassingMode.drop () ;
  mProperty_mFormalArgumentType.drop () ;
  mProperty_mFormalArgumentName.drop () ;
  mProperty_mFormalArgumentCppName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FormalParameterForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@FormalParameterForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @SyntaxDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SyntaxDeclarationForGeneration::objectCompare (const GGS_SyntaxDeclarationForGeneration & inOperand) const {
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

GGS_SyntaxDeclarationForGeneration::GGS_SyntaxDeclarationForGeneration (void) :
GGS_SemanticDeclarationForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SyntaxDeclarationForGeneration GGS_SyntaxDeclarationForGeneration::
init_21_infoMessage_21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                 const GGS_String & in_mSyntaxComponentName,
                                                 const GGS_String & in_mLexiqueName,
                                                 const GGS_NonterminalMap & in_mNonterminalDeclarationMap,
                                                 const GGS__5B_RuleDeclarationAST_5D_ & in_mRuleDeclarationList,
                                                 const GGS_U_33__32_ & in_mSelectMethodCount,
                                                 const GGS_Bool & in_mHasIndexing,
                                                 const GGS_Bool & in_mHasTranslateFeature,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  cPtr_SyntaxDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SyntaxDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->SyntaxDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21__21_ (in_infoMessage, in_mSyntaxComponentName, in_mLexiqueName, in_mNonterminalDeclarationMap, in_mRuleDeclarationList, in_mSelectMethodCount, in_mHasIndexing, in_mHasTranslateFeature, inCompiler) ;
  const GGS_SyntaxDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SyntaxDeclarationForGeneration::
SyntaxDeclarationForGeneration_init_21_infoMessage_21__21__21__21__21__21__21_ (const GGS_String & in_infoMessage,
                                                                                const GGS_String & in_mSyntaxComponentName,
                                                                                const GGS_String & in_mLexiqueName,
                                                                                const GGS_NonterminalMap & in_mNonterminalDeclarationMap,
                                                                                const GGS__5B_RuleDeclarationAST_5D_ & in_mRuleDeclarationList,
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

GGS_SyntaxDeclarationForGeneration::GGS_SyntaxDeclarationForGeneration (const cPtr_SyntaxDeclarationForGeneration * inSourcePtr) :
GGS_SemanticDeclarationForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SyntaxDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxDeclarationForGeneration::readProperty_mSyntaxComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mSyntaxComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxDeclarationForGeneration::readProperty_mLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalMap GGS_SyntaxDeclarationForGeneration::readProperty_mNonterminalDeclarationMap (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_NonterminalMap () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mNonterminalDeclarationMap ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_RuleDeclarationAST_5D_ GGS_SyntaxDeclarationForGeneration::readProperty_mRuleDeclarationList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_RuleDeclarationAST_5D_ () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mRuleDeclarationList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SyntaxDeclarationForGeneration::readProperty_mSelectMethodCount (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mSelectMethodCount ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SyntaxDeclarationForGeneration::readProperty_mHasIndexing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mHasIndexing ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SyntaxDeclarationForGeneration::readProperty_mHasTranslateFeature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_SyntaxDeclarationForGeneration * p = (cPtr_SyntaxDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxDeclarationForGeneration) ;
    return p->mProperty_mHasTranslateFeature ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SyntaxDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SyntaxDeclarationForGeneration::cPtr_SyntaxDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationForGeneration (inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mLexiqueName (),
mProperty_mNonterminalDeclarationMap (),
mProperty_mRuleDeclarationList (),
mProperty_mSelectMethodCount (),
mProperty_mHasIndexing (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SyntaxDeclarationForGeneration::cPtr_SyntaxDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                                          const GGS_String & in_mSyntaxComponentName,
                                                                          const GGS_String & in_mLexiqueName,
                                                                          const GGS_NonterminalMap & in_mNonterminalDeclarationMap,
                                                                          const GGS__5B_RuleDeclarationAST_5D_ & in_mRuleDeclarationList,
                                                                          const GGS_U_33__32_ & in_mSelectMethodCount,
                                                                          const GGS_Bool & in_mHasIndexing,
                                                                          const GGS_Bool & in_mHasTranslateFeature,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationForGeneration (in_infoMessage, inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_SyntaxDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SyntaxDeclarationForGeneration (mProperty_infoMessage, mProperty_mSyntaxComponentName, mProperty_mLexiqueName, mProperty_mNonterminalDeclarationMap, mProperty_mRuleDeclarationList, mProperty_mSelectMethodCount, mProperty_mHasIndexing, mProperty_mHasTranslateFeature, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexiqueDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexiqueDeclarationForGeneration::objectCompare (const GGS_LexiqueDeclarationForGeneration & inOperand) const {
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

GGS_LexiqueDeclarationForGeneration::GGS_LexiqueDeclarationForGeneration (void) :
GGS_SemanticDeclarationWithHeaderForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexiqueDeclarationForGeneration GGS_LexiqueDeclarationForGeneration::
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
  cPtr_LexiqueDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LexiqueDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->LexiqueDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (in_infoMessage, in_generateHeader, in_implementationCppFileName, in_mLexiqueName, in_mSuperLexiqueName, in_mHeaderContents, in_mCppContents, in_mSwiftUIImplementation, inCompiler) ;
  const GGS_LexiqueDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexiqueDeclarationForGeneration::
LexiqueDeclarationForGeneration_init_21_infoMessage_21_generateHeader_21_implementationCppFileName_21__21__21__21__21_ (const GGS_String & in_infoMessage,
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

GGS_LexiqueDeclarationForGeneration::GGS_LexiqueDeclarationForGeneration (const cPtr_LexiqueDeclarationForGeneration * inSourcePtr) :
GGS_SemanticDeclarationWithHeaderForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexiqueDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueDeclarationForGeneration::readProperty_mLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LexiqueDeclarationForGeneration * p = (cPtr_LexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexiqueDeclarationForGeneration) ;
    return p->mProperty_mLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueDeclarationForGeneration::readProperty_mSuperLexiqueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LexiqueDeclarationForGeneration * p = (cPtr_LexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexiqueDeclarationForGeneration) ;
    return p->mProperty_mSuperLexiqueName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueDeclarationForGeneration::readProperty_mHeaderContents (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LexiqueDeclarationForGeneration * p = (cPtr_LexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexiqueDeclarationForGeneration) ;
    return p->mProperty_mHeaderContents ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueDeclarationForGeneration::readProperty_mCppContents (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LexiqueDeclarationForGeneration * p = (cPtr_LexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexiqueDeclarationForGeneration) ;
    return p->mProperty_mCppContents ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueDeclarationForGeneration::readProperty_mSwiftUIImplementation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LexiqueDeclarationForGeneration * p = (cPtr_LexiqueDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexiqueDeclarationForGeneration) ;
    return p->mProperty_mSwiftUIImplementation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexiqueDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LexiqueDeclarationForGeneration::cPtr_LexiqueDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationWithHeaderForGeneration (inCompiler COMMA_THERE),
mProperty_mLexiqueName (),
mProperty_mSuperLexiqueName (),
mProperty_mHeaderContents (),
mProperty_mCppContents (),
mProperty_mSwiftUIImplementation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexiqueDeclarationForGeneration::cPtr_LexiqueDeclarationForGeneration (const GGS_String & in_infoMessage,
                                                                            const GGS_Bool & in_generateHeader,
                                                                            const GGS_String & in_implementationCppFileName,
                                                                            const GGS_String & in_mLexiqueName,
                                                                            const GGS_String & in_mSuperLexiqueName,
                                                                            const GGS_String & in_mHeaderContents,
                                                                            const GGS_String & in_mCppContents,
                                                                            const GGS_String & in_mSwiftUIImplementation,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationWithHeaderForGeneration (in_infoMessage, in_generateHeader, in_implementationCppFileName, inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_LexiqueDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexiqueDeclarationForGeneration (mProperty_infoMessage, mProperty_generateHeader, mProperty_implementationCppFileName, mProperty_mLexiqueName, mProperty_mSuperLexiqueName, mProperty_mHeaderContents, mProperty_mCppContents, mProperty_mSwiftUIImplementation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @PrimitiveTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_PrimitiveTypeForGeneration::objectCompare (const GGS_PrimitiveTypeForGeneration & inOperand) const {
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

GGS_PrimitiveTypeForGeneration::GGS_PrimitiveTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_PrimitiveTypeForGeneration GGS_PrimitiveTypeForGeneration::
init_21_infoMessage_21__21__21__21_isPackage (const GGS_String & in_infoMessage,
                                              const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                              const GGS_String & in_mPredefinedTypeName,
                                              const GGS_String & in_mCppDeclarationString,
                                              const GGS_Bool & in_isPackage,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  cPtr_PrimitiveTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_PrimitiveTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->PrimitiveTypeForGeneration_init_21_infoMessage_21__21__21__21_isPackage (in_infoMessage, in_mSelfTypeEntry, in_mPredefinedTypeName, in_mCppDeclarationString, in_isPackage, inCompiler) ;
  const GGS_PrimitiveTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_PrimitiveTypeForGeneration::
PrimitiveTypeForGeneration_init_21_infoMessage_21__21__21__21_isPackage (const GGS_String & in_infoMessage,
                                                                         const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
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

GGS_PrimitiveTypeForGeneration::GGS_PrimitiveTypeForGeneration (const cPtr_PrimitiveTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_PrimitiveTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_PrimitiveTypeForGeneration::readProperty_mPredefinedTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_PrimitiveTypeForGeneration * p = (cPtr_PrimitiveTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PrimitiveTypeForGeneration) ;
    return p->mProperty_mPredefinedTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PrimitiveTypeForGeneration::readProperty_mCppDeclarationString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_PrimitiveTypeForGeneration * p = (cPtr_PrimitiveTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PrimitiveTypeForGeneration) ;
    return p->mProperty_mCppDeclarationString ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_PrimitiveTypeForGeneration::readProperty_isPackage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_PrimitiveTypeForGeneration * p = (cPtr_PrimitiveTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PrimitiveTypeForGeneration) ;
    return p->mProperty_isPackage ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @PrimitiveTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_PrimitiveTypeForGeneration::cPtr_PrimitiveTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_mPredefinedTypeName (),
mProperty_mCppDeclarationString (),
mProperty_isPackage () {
}

//--------------------------------------------------------------------------------------------------

cPtr_PrimitiveTypeForGeneration::cPtr_PrimitiveTypeForGeneration (const GGS_String & in_infoMessage,
                                                                  const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                  const GGS_String & in_mPredefinedTypeName,
                                                                  const GGS_String & in_mCppDeclarationString,
                                                                  const GGS_Bool & in_isPackage,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_PrimitiveTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_PrimitiveTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_mPredefinedTypeName, mProperty_mCppDeclarationString, mProperty_isPackage, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualInputParameterAST::GGS_ActualInputParameterAST (void) :
mProperty_mActualSelector (),
mProperty_mInputParameter () {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualInputParameterAST::GGS_ActualInputParameterAST (const GGS_ActualInputParameterAST & inSource) :
mProperty_mActualSelector (inSource.mProperty_mActualSelector),
mProperty_mInputParameter (inSource.mProperty_mInputParameter) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualInputParameterAST & GGS_ActualInputParameterAST::operator = (const GGS_ActualInputParameterAST & inSource) {
  mProperty_mActualSelector = inSource.mProperty_mActualSelector ;
  mProperty_mInputParameter = inSource.mProperty_mInputParameter ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ActualInputParameterAST GGS_ActualInputParameterAST::init_21__21_ (const GGS_LocatedString & in_mActualSelector,
                                                                       const GGS_AbstractInputParameter & in_mInputParameter,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ActualInputParameterAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mActualSelector = in_mActualSelector ;
  result.mProperty_mInputParameter = in_mInputParameter ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualInputParameterAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualInputParameterAST::GGS_ActualInputParameterAST (const GGS_LocatedString & inOperand0,
                                                          const GGS_AbstractInputParameter & inOperand1) :
mProperty_mActualSelector (inOperand0),
mProperty_mInputParameter (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ActualInputParameterAST::isValid (void) const {
  return mProperty_mActualSelector.isValid () && mProperty_mInputParameter.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualInputParameterAST::drop (void) {
  mProperty_mActualSelector.drop () ;
  mProperty_mInputParameter.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ActualInputParameterAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ActualInputParameterAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @FormalArgumentPassingModeAST.correspondingEffectiveParameterString
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_correspondingEffectiveParameterString (const GGS_FormalArgumentPassingModeAST & inObject,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_FormalArgumentPassingModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_FormalArgumentPassingModeAST::Enumeration::invalid:
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentConstantIn:
    {
      result = GGS_String ("!") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentVarIn:
    {
      result = GGS_String ("!") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentOut:
    {
      result = GGS_String ("\?") ;
    }
    break ;
  case GGS_FormalArgumentPassingModeAST::Enumeration::enum_argumentInOut:
    {
      result = GGS_String ("!\?") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentForGrammarAnalysis::GGS_SyntaxComponentForGrammarAnalysis (void) :
mProperty_mProductionRulesList (),
mProperty_mSyntaxComponentName () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentForGrammarAnalysis::GGS_SyntaxComponentForGrammarAnalysis (const GGS_SyntaxComponentForGrammarAnalysis & inSource) :
mProperty_mProductionRulesList (inSource.mProperty_mProductionRulesList),
mProperty_mSyntaxComponentName (inSource.mProperty_mSyntaxComponentName) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentForGrammarAnalysis & GGS_SyntaxComponentForGrammarAnalysis::operator = (const GGS_SyntaxComponentForGrammarAnalysis & inSource) {
  mProperty_mProductionRulesList = inSource.mProperty_mProductionRulesList ;
  mProperty_mSyntaxComponentName = inSource.mProperty_mSyntaxComponentName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SyntaxComponentForGrammarAnalysis GGS_SyntaxComponentForGrammarAnalysis::init_21__21_ (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & in_mProductionRulesList,
                                                                                           const GGS_LocatedString & in_mSyntaxComponentName,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SyntaxComponentForGrammarAnalysis result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mProductionRulesList = in_mProductionRulesList ;
  result.mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentForGrammarAnalysis::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentForGrammarAnalysis::GGS_SyntaxComponentForGrammarAnalysis (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand0,
                                                                              const GGS_LocatedString & inOperand1) :
mProperty_mProductionRulesList (inOperand0),
mProperty_mSyntaxComponentName (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxComponentForGrammarAnalysis::isValid (void) const {
  return mProperty_mProductionRulesList.isValid () && mProperty_mSyntaxComponentName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentForGrammarAnalysis::drop (void) {
  mProperty_mProductionRulesList.drop () ;
  mProperty_mSyntaxComponentName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxComponentForGrammarAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SyntaxComponentForGrammarAnalysis" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @ProductionRuleForGrammarAnalysis.displayRule
//--------------------------------------------------------------------------------------------------

void extensionMethod_displayRule (const GGS_ProductionRuleForGrammarAnalysis inObject,
                                  const GGS_String constinArgument_inSyntaxComponentName,
                                  GGS_String & ioArgument_ioGeneratedCode,
                                  Compiler * inCompiler
                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_currentNode_7031 = GGS_String ("P0start") ;
  GGS__5B_Row_5D_ temp_0 = GGS__5B_Row_5D_::init (SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  GGS__5B_StringString_5D_ temp_1 = GGS__5B_StringString_5D_::init (SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  temp_1.plusPlusAssignOperation (GGS_StringString::init_21__21_ (var_currentNode_7031, GGS_String ("[firstPoint] ()"), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  temp_0.plusPlusAssignOperation (GGS_Row::init_21_ (temp_1, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 188)) ;
  GGS__5B_Row_5D_ var_rowArray_7067 = temp_0 ;
  GGS_String var_arrows_7132 = GGS_String::makeEmptyString () ;
  GGS_String var_arrowStyle_7157 = GGS_String ("--") ;
  GGS_U_33__32_ var_column_7185 = GGS_U_33__32_ (uint32_t (1U)) ;
  GGS_U_33__32_ var_unusedMaxUsedRowIndex_7206 = GGS_U_33__32_ (uint32_t (0U)) ;
  const GGS_ProductionRuleForGrammarAnalysis temp_2 = inObject ;
  UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ enumerator_7268 (temp_2.readProperty_mInstructionList ()) ;
  while (enumerator_7268.hasCurrentObject ()) {
    callExtensionMethod_tikzNodeForSyntaxInstruction ((cPtr_AbstractSyntaxInstructionForGrammarAnalysis *) enumerator_7268.current (HERE).ptr (), var_rowArray_7067, GGS_U_33__32_ (uint32_t (0U)), var_column_7185, var_currentNode_7031, var_arrowStyle_7157, var_arrows_7132, var_unusedMaxUsedRowIndex_7206, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 194)) ;
    enumerator_7268.gotoNextObject () ;
  }
  GGS_String var_lastNodeName_7656 ;
  {
  extensionSetter_appendRow (var_rowArray_7067, GGS_String ("[lastPoint] ()"), GGS_U_33__32_ (uint32_t (0U)), var_column_7185, var_lastNodeName_7656, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 206)) ;
  }
  var_arrows_7132.plusAssignOperation(GGS_String ("  \\draw[->] (").add_operation (var_currentNode_7031, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)).add_operation (GGS_String (") -- ("), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)).add_operation (var_lastNodeName_7656, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 207)) ;
  const GGS_ProductionRuleForGrammarAnalysis temp_3 = inObject ;
  GGS_Location var_loc_7776 = temp_3.readProperty_mLeftNonterminalSymbol ().readProperty_location () ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\ruleSubsection{").add_operation (function_escapeForTex (constinArgument_inSyntaxComponentName, inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 211)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 210)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 211)).add_operation (function_escapeForTex (var_loc_7776.getter_file (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 213)).getter_lastPathComponent (SOURCE_FILE ("production-rules-in-tex.galgas4", 213)).getter_deletingPathExtension (SOURCE_FILE ("production-rules-in-tex.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 212)).add_operation (GGS_String ("}{"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 213)).add_operation (function_escapeForTex (var_loc_7776.getter_startLine (inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)).getter_string (SOURCE_FILE ("production-rules-in-tex.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)).add_operation (GGS_String ("}\n\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 214)).add_operation (GGS_String ("\\begin{tikzpicture}\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 215)).add_operation (GGS_String ("  \\matrix[column sep=\\ruleMatrixColumnSeparation, row sep=\\ruleMatrixRowSeparation] {\n"), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 216)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 210)) ;
  DownEnumerator__5B_Row_5D_ enumerator_8187 (var_rowArray_7067) ;
  while (enumerator_8187.hasCurrentObject ()) {
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("    "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 219)) ;
    UpEnumerator__5B_StringString_5D_ enumerator_8253 (enumerator_8187.current (HERE).readProperty_columns ()) ;
    while (enumerator_8253.hasCurrentObject ()) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::equal, enumerator_8253.current (HERE).readProperty_left ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("& "), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 222)) ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\node (").add_operation (enumerator_8253.current (HERE).readProperty_left (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)).add_operation (GGS_String (") "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)).add_operation (enumerator_8253.current (HERE).readProperty_right (), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)).add_operation (GGS_String ("; & "), inCompiler COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 224)) ;
      }
      enumerator_8253.gotoNextObject () ;
    }
    ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\\\\n"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 227)) ;
    enumerator_8187.gotoNextObject () ;
  }
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("  };\n"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 229)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(var_arrows_7132, inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 231)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("\\end{tikzpicture}\n\n"), inCompiler  COMMA_SOURCE_FILE ("production-rules-in-tex.galgas4", 232)) ;
}


//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i0_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                  GGS_SemanticExpressionAST & outArgument_outExpression,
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i1_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 29)) ;
  GGS_LocatedString var_methodName_1621 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 30)) ;
  GGS_Location var_instructionLocation_1641 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 31)) ;
  GGS__5B_ActualParameterAST_5D_ var_actualParameterList_1767 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_1767, inCompiler) ;
  outArgument_outInstruction = GGS_SuperMethodCallInstructionAST::init_21__21__21_ (var_instructionLocation_1641, var_methodName_1621, var_actualParameterList_1767, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i1_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-super-method-call.galgas4", 30)) ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i2_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                GGS_SyntaxInstructionAST & outArgument_outInstruction,
                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 26)) ;
  GGS_Location var_instructionLocation_1479 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 27)) ;
  GGS_SemanticExpressionAST var_sentExpression_1578 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sentExpression_1578, inCompiler) ;
  outArgument_outInstruction = GGS_SyntaxSendInstructionAST::init_21__21_ (var_instructionLocation_1479, var_sentExpression_1578, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i2_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("instruction-syntax-send.galgas4", 26)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_issue_5F_fixit_i3_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                         GGS__5B_FixitElementAST_5D_ & outArgument_outFixitListAST,
                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outFixitListAST.drop () ; // Release 'out' argument
  outArgument_outFixitListAST = GGS__5B_FixitElementAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_0 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_fixit COMMA_SOURCE_FILE ("instruction-error.galgas4", 51)) ;
    GGS_Bool var_hasFixItRemove_2467 = GGS_Bool (false) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_2 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_remove COMMA_SOURCE_FILE ("instruction-error.galgas4", 55)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = var_hasFixItRemove_2467.boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GenericArray <FixItDescription> fixItArray2 ;
            fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
            inCompiler->emitSemanticWarning (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 57)), GGS_String ("duplicated action"), fixItArray2  COMMA_SOURCE_FILE ("instruction-error.galgas4", 57)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          outArgument_outFixitListAST.plusPlusAssignOperation (GGS_FixitElementAST::class_func_fixItRemove (SOURCE_FILE ("instruction-error.galgas4", 59))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 59)) ;
          var_hasFixItRemove_2467 = GGS_Bool (true) ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceBy COMMA_SOURCE_FILE ("instruction-error.galgas4", 63)) ;
        GGS_Location var_errorLocation_2789 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 64)) ;
        GGS_SemanticExpressionAST var_expression_2888 ;
        nt_expression_ (ioArgument_ioDeclarations, var_expression_2888, inCompiler) ;
        outArgument_outFixitListAST.plusPlusAssignOperation (GGS_FixitElementAST::class_func_fixItReplace (var_expression_2888, var_errorLocation_2789  COMMA_SOURCE_FILE ("instruction-error.galgas4", 66))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 66)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertAfter COMMA_SOURCE_FILE ("instruction-error.galgas4", 68)) ;
        GGS_Location var_errorLocation_3042 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 69)) ;
        GGS_SemanticExpressionAST var_expression_3141 ;
        nt_expression_ (ioArgument_ioDeclarations, var_expression_3141, inCompiler) ;
        outArgument_outFixitListAST.plusPlusAssignOperation (GGS_FixitElementAST::class_func_fixItInsertAfter (var_expression_3141, var_errorLocation_3042  COMMA_SOURCE_FILE ("instruction-error.galgas4", 71))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 71)) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertBefore COMMA_SOURCE_FILE ("instruction-error.galgas4", 73)) ;
        GGS_Location var_errorLocation_3300 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 74)) ;
        GGS_SemanticExpressionAST var_expression_3399 ;
        nt_expression_ (ioArgument_ioDeclarations, var_expression_3399, inCompiler) ;
        outArgument_outFixitListAST.plusPlusAssignOperation (GGS_FixitElementAST::class_func_fixItInsertBefore (var_expression_3399, var_errorLocation_3300  COMMA_SOURCE_FILE ("instruction-error.galgas4", 76))  COMMA_SOURCE_FILE ("instruction-error.galgas4", 76)) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i4_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("instruction-error.galgas4", 88)) ;
  GGS_Location var_instructionLocation_3832 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 89)) ;
  GGS_SemanticExpressionAST var_mReceiverExpression_3931 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mReceiverExpression_3931, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-error.galgas4", 91)) ;
  GGS_SemanticExpressionAST var_mErrorExpression_4023 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mErrorExpression_4023, inCompiler) ;
  GGS__5B_LocatedString_5D_ var_builtVariableList_4049 = GGS__5B_LocatedString_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("instruction-error.galgas4", 96)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_builtVariableName_4159 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-error.galgas4", 98)) ;
      var_builtVariableList_4049.plusPlusAssignOperation (var_builtVariableName_4159  COMMA_SOURCE_FILE ("instruction-error.galgas4", 99)) ;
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
  GGS__5B_FixitElementAST_5D_ var_fixitListAST_4327 ;
  nt_issue_5F_fixit_ (ioArgument_ioDeclarations, var_fixitListAST_4327, inCompiler) ;
  outArgument_outInstruction = GGS_ErrorInstructionAST::init_21__21__21__21__21_ (var_instructionLocation_3832, var_mReceiverExpression_3931, var_mErrorExpression_4023, var_builtVariableList_4049, var_fixitListAST_4327, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i5_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1597 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 30)) ;
  GGS_SemanticExpressionAST var_expression_1706 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_1706, inCompiler) ;
  outArgument_outInstruction = GGS_SelfPlusPlusEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_1597, var_expression_1706, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i5_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 30)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i6_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 42)) ;
  GGS_Location var_instructionLocation_2102 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 43)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 44)) ;
  GGS_SemanticExpressionAST var_expression_2210 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_2210, inCompiler) ;
  outArgument_outInstruction = GGS_SelfPlusEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_2102, var_expression_2210, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i6_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 42)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 44)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i7_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 56)) ;
  GGS_Location var_instructionLocation_2602 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 58)) ;
  GGS_SemanticExpressionAST var_expression_2710 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_2710, inCompiler) ;
  outArgument_outInstruction = GGS_SelfMinusEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_2602, var_expression_2710, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i7_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 58)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i8_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 70)) ;
  GGS_Location var_instructionLocation_3103 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 71)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 72)) ;
  GGS_SemanticExpressionAST var_expression_3211 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_3211, inCompiler) ;
  outArgument_outInstruction = GGS_SelfMulEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_3103, var_expression_3211, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i8_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 70)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 72)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i9_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 84)) ;
  GGS_Location var_instructionLocation_3602 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 85)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 86)) ;
  GGS_SemanticExpressionAST var_expression_3710 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_3710, inCompiler) ;
  outArgument_outInstruction = GGS_SelfDivEqualExpressionInstructionAST::init_21__21_ (var_instructionLocation_3602, var_expression_3710, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i9_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 84)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-self-concat.galgas4", 86)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i10_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_ (ioArgument_ioDeclarations, GGS_Bool (false), outArgument_outInstruction, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i10_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i11_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_beginning_5F_with_5F_identifier_i12_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                                      const GGS_Bool constinArgument_inHasSelfPrefix,
                                                                                                                      GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_receiverName_2511 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-concat.galgas4", 45)) ;
  GGS_Location var_instructionLocation_2533 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 46)) ;
  GGS__5B_LocatedString_5D_ var_propertyList_2593 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_5 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 50)) ;
      GGS_LocatedString var_attributeName_2668 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-concat.galgas4", 51)) ;
      var_propertyList_2593.plusPlusAssignOperation (var_attributeName_2668  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 52)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 56)) ;
    GGS_SemanticExpressionAST var_expression_2823 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_2823, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_minusAssign (SOURCE_FILE ("instruction-concat.galgas4", 63)), var_expression_2823, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 67)) ;
    GGS_SemanticExpressionAST var_expression_3123 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3123, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_plusAssign (SOURCE_FILE ("instruction-concat.galgas4", 74)), var_expression_3123, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B__2B__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 78)) ;
    GGS_SemanticExpressionAST var_expression_3423 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3423, inCompiler) ;
    outArgument_outInstruction = GGS_PlusPlusEqualElementInstructionAST::init_21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, var_expression_3423, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 88)) ;
    GGS_SemanticExpressionAST var_expression_3703 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3703, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_mulAssign (SOURCE_FILE ("instruction-concat.galgas4", 95)), var_expression_3703, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 99)) ;
    GGS_SemanticExpressionAST var_expression_4001 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4001, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_andAssign (SOURCE_FILE ("instruction-concat.galgas4", 106)), var_expression_4001, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 110)) ;
    GGS_SemanticExpressionAST var_expression_4299 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4299, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_orAssign (SOURCE_FILE ("instruction-concat.galgas4", 117)), var_expression_4299, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5E__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 121)) ;
    GGS_SemanticExpressionAST var_expression_4596 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4596, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_xorAssign (SOURCE_FILE ("instruction-concat.galgas4", 128)), var_expression_4596, inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F__3D_ COMMA_SOURCE_FILE ("instruction-concat.galgas4", 132)) ;
    GGS_SemanticExpressionAST var_expression_4894 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4894, inCompiler) ;
    outArgument_outInstruction = GGS_OpAssignExpressionInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2533, constinArgument_inHasSelfPrefix, var_receiverName_2511, var_propertyList_2593, GGS_OpAssignmentOperator::class_func_divAssign (SOURCE_FILE ("instruction-concat.galgas4", 139)), var_expression_4894, inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    GGS__5B_ActualParameterAST_5D_ var_actualParameterList_5208 ;
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_5208, inCompiler) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = constinArgument_inHasSelfPrefix.boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, var_propertyList_2593.getter_count (SOURCE_FILE ("instruction-concat.galgas4", 145)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            outArgument_outInstruction = GGS_MethodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2533, GGS_SelfInExpressionAST::init_21_ (var_instructionLocation_2533, inCompiler COMMA_HERE), var_receiverName_2511, var_actualParameterList_5208, inCompiler COMMA_HERE) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          GGS_LocatedString var_methodName_5566 ;
          {
          var_propertyList_2593.setter_removeLast (var_methodName_5566, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 153)) ;
          }
          GGS_SemanticExpressionAST var_receiverExpression_5614 = GGS_SelfInExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-concat.galgas4", 154)), inCompiler COMMA_HERE) ;
          var_receiverExpression_5614 = GGS_StructPropertyAccessExpressionAST::init_21__21__21_ (var_receiverName_2511.readProperty_location (), var_receiverExpression_5614, var_receiverName_2511, inCompiler COMMA_HERE) ;
          UpEnumerator__5B_LocatedString_5D_ enumerator_5817 (var_propertyList_2593) ;
          while (enumerator_5817.hasCurrentObject ()) {
            var_receiverExpression_5614 = GGS_StructPropertyAccessExpressionAST::init_21__21__21_ (enumerator_5817.current (HERE).readProperty_location (), var_receiverExpression_5614, enumerator_5817.current (HERE), inCompiler COMMA_HERE) ;
            enumerator_5817.gotoNextObject () ;
          }
          outArgument_outInstruction = GGS_MethodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2533, var_receiverExpression_5614, var_methodName_5566, var_actualParameterList_5208, inCompiler COMMA_HERE) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_1) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, var_propertyList_2593.getter_count (SOURCE_FILE ("instruction-concat.galgas4", 166)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outInstruction = GGS_ProcCallInstructionAST::init_21__21__21_ (var_receiverName_2511.readProperty_location (), var_receiverName_2511, var_actualParameterList_5208, inCompiler COMMA_HERE) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        GGS_LocatedString var_methodName_6396 ;
        {
        var_propertyList_2593.setter_removeLast (var_methodName_6396, inCompiler COMMA_SOURCE_FILE ("instruction-concat.galgas4", 173)) ;
        }
        GGS_SemanticExpressionAST var_receiverExpression_6442 = GGS_VarInExpressionAST::init_21_ (var_receiverName_2511, inCompiler COMMA_HERE) ;
        UpEnumerator__5B_LocatedString_5D_ enumerator_6518 (var_propertyList_2593) ;
        while (enumerator_6518.hasCurrentObject ()) {
          var_receiverExpression_6442 = GGS_StructPropertyAccessExpressionAST::init_21__21__21_ (enumerator_6518.current (HERE).readProperty_location (), var_receiverExpression_6442, enumerator_6518.current (HERE), inCompiler COMMA_HERE) ;
          enumerator_6518.gotoNextObject () ;
        }
        outArgument_outInstruction = GGS_MethodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2533, var_receiverExpression_6442, var_methodName_6396, var_actualParameterList_5208, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i13_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("instruction-warning.galgas4", 38)) ;
  GGS_Location var_instructionLocation_2029 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-warning.galgas4", 39)) ;
  GGS_SemanticExpressionAST var_mReceiverExpression_2128 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mReceiverExpression_2128, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-warning.galgas4", 41)) ;
  GGS_SemanticExpressionAST var_mWarningExpression_2220 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mWarningExpression_2220, inCompiler) ;
  GGS__5B_FixitElementAST_5D_ var_fixitListAST_2300 ;
  nt_issue_5F_fixit_ (ioArgument_ioDeclarations, var_fixitListAST_2300, inCompiler) ;
  outArgument_outInstruction = GGS_WarningInstructionAST::init_21__21__21__21_ (var_instructionLocation_2029, var_mReceiverExpression_2128, var_mWarningExpression_2220, var_fixitListAST_2300, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i14_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_grammar COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 112)) ;
  GGS_Location var_instructionLocation_5573 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 113)) ;
  GGS_LocatedString var_grammarComponentName_5646 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_grammarComponentReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 114)) ;
  GGS_LocatedString var_labelName_5727 ;
  switch (select_galgas_34_Syntax_7 (inCompiler)) {
  case 1: {
    var_labelName_5727 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 117)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 119)) ;
    var_labelName_5727 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 120)) ;
  } break ;
  default:
    break ;
  }
  GGS__5B_ActualParameterAST_5D_ var_actualParameterList_5925 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_5925, inCompiler) ;
  nt_grammar_5F_instruction_5F_core_ (ioArgument_ioDeclarations, var_instructionLocation_5573, var_actualParameterList_5925, var_grammarComponentName_5646, var_labelName_5727, outArgument_outInstruction, inCompiler) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i15_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          const GGS_Location constinArgument_inInstructionLocation,
                                                                                          const GGS__5B_ActualParameterAST_5D_ constinArgument_actualParameterList,
                                                                                          const GGS_LocatedString constinArgument_inGrammarComponentName,
                                                                                          const GGS_LocatedString constinArgument_inLabelName,
                                                                                          GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 134)) ;
  GGS_SemanticExpressionAST var_sourceExpression_6713 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_6713, inCompiler) ;
  GGS_Location var_endOfSourceExpression_6739 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 136)) ;
  GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationResult_6897 ;
  switch (select_galgas_34_Syntax_8 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationResult_6897 = GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 142)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationResult_6897, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_GrammarInFileInstructionAST::init_21__21__21__21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inGrammarComponentName, constinArgument_inLabelName, var_sourceExpression_6713, var_endOfSourceExpression_6739, constinArgument_actualParameterList, var_grammarInstructionSyntaxDirectedTranslationResult_6897, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_instruction_5F_core_i16_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          const GGS_Location constinArgument_inInstructionLocation,
                                                                                          const GGS__5B_ActualParameterAST_5D_ constinArgument_actualParameterList,
                                                                                          const GGS_LocatedString constinArgument_inGrammarComponentName,
                                                                                          const GGS_LocatedString constinArgument_inLabelName,
                                                                                          GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_on COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 164)) ;
  GGS_SemanticExpressionAST var_sourceExpression_8109 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_8109, inCompiler) ;
  GGS_Location var_endOfSourceExpression_8144 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 166)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 167)) ;
  GGS_SemanticExpressionAST var_nameExpression_8245 ;
  nt_expression_ (ioArgument_ioDeclarations, var_nameExpression_8245, inCompiler) ;
  GGS_Location var_endOfNameExpression_8278 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 169)) ;
  GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationResult_8426 ;
  switch (select_galgas_34_Syntax_9 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationResult_8426 = GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-grammar.galgas4", 175)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationResult_8426, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_GrammarInStringInstructionAST::init_21__21__21__21__21__21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inGrammarComponentName, constinArgument_inLabelName, var_sourceExpression_8109, var_endOfSourceExpression_8144, var_nameExpression_8245, var_endOfNameExpression_8278, constinArgument_actualParameterList, var_grammarInstructionSyntaxDirectedTranslationResult_8426, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_if_5F_instruction_5F_core_i17_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                     GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                     Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_1584 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 28)) ;
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_testExpression_1677 ;
  nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_testExpression_1677, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("instruction-if.galgas4", 30)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_then_5F_instructionList_1760 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_then_5F_instructionList_1760, inCompiler) ;
  GGS_Location var_endOf_5F_then_5F_branchLocation_1790 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 32)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_else_5F_instructionList_1865 ;
  switch (select_galgas_34_Syntax_10 (inCompiler)) {
  case 1: {
    var_else_5F_instructionList_1865 = GGS__5B_SemanticInstructionAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("instruction-if.galgas4", 37)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_else_5F_instructionList_1865, inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_elsif COMMA_SOURCE_FILE ("instruction-if.galgas4", 40)) ;
    GGS_SemanticInstructionAST var_instruction_2099 ;
    nt_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, var_instruction_2099, inCompiler) ;
    GGS__5B_SemanticInstructionAST_5D_ temp_0 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-if.galgas4", 42)) ;
    temp_0.plusPlusAssignOperation (var_instruction_2099  COMMA_SOURCE_FILE ("instruction-if.galgas4", 42)) ;
    var_else_5F_instructionList_1865 = temp_0 ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_IfInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_1584, var_testExpression_1677, var_then_5F_instructionList_1760, var_endOf_5F_then_5F_branchLocation_1790, var_else_5F_instructionList_1865, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-if.galgas4", 50)), inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i18_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i19_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_loop COMMA_SOURCE_FILE ("instruction-loop.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1597 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 29)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_firstInstructions_1714 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_firstInstructions_1714, inCompiler) ;
  GGS_Location var_endOfFirstInstructions_1749 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 32)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-loop.galgas4", 33)) ;
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_loopExpression_1857 ;
  nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_loopExpression_1857, inCompiler) ;
  GGS_Location var_endOfLoopExpression_1881 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("instruction-loop.galgas4", 36)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_secondInstructions_2007 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_secondInstructions_2007, inCompiler) ;
  GGS_Location var_endOfSecondInstructions_2035 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-loop.galgas4", 39)) ;
  GGS_Location var_endOfLoopInstruction_2093 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-loop.galgas4", 40)) ;
  outArgument_outInstruction = GGS_LoopInstructionWithoutVariantAST::init_21__21__21__21__21__21__21__21_ (var_instructionLocation_1597, var_firstInstructions_1714, var_endOfFirstInstructions_1749, var_loopExpression_1857, var_endOfLoopExpression_1881, var_secondInstructions_2007, var_endOfSecondInstructions_2035, var_endOfLoopInstruction_2093, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_element_i20_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & ioArgument_ioElementList,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_typeName_1626 ;
  switch (select_galgas_34_Syntax_11 (inCompiler)) {
  case 1: {
    var_typeName_1626 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-for.galgas4", 30)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1626, inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_12 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 35)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_ForInstructionEnumeratedObjectElementAST::init_21__21__21_ (var_typeName_1626, GGS_Bool (true), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 36)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 36)) ;
  } break ;
  case 2: {
    GGS_LocatedString var_constantName_1861 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 38)) ;
    GGS_Bool var_isUnused_1885 = var_constantName_1861.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("instruction-for.galgas4", 39)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_ForInstructionEnumeratedObjectElementAST::init_21__21__21_ (var_typeName_1626, var_isUnused_1885, var_constantName_1861, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 40)) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i21_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                      GGS_AbstractEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 48)) ;
  GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ var_elementList_2306 = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_for_5F_instruction_5F_element_ (ioArgument_ioDeclarations, var_elementList_2306, inCompiler) ;
    if (select_galgas_34_Syntax_13 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 53)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_Location var_location_2479 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 55)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-for.galgas4", 57)) ;
  GGS_SemanticExpressionAST var_enumeratedExpression_2584 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_2584, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_EnumeratedCollectionCstListInExpAST::init_21__21__21_ (var_elementList_2306, var_enumeratedExpression_2584, var_location_2479, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_for_5F_instruction_5F_enumerated_5F_object_i22_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                      GGS_AbstractEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  GGS_LocatedString var_typeName_3050 ;
  switch (select_galgas_34_Syntax_14 (inCompiler)) {
  case 1: {
    var_typeName_3050 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-for.galgas4", 72)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3050, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_enumerationVariable_3189 ;
  switch (select_galgas_34_Syntax_15 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 78)) ;
    var_enumerationVariable_3189 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-for.galgas4", 79)) ;
  } break ;
  case 2: {
    var_enumerationVariable_3189 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 81)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("instruction-for.galgas4", 83)) ;
  GGS_SemanticExpressionAST var_enumeratedExpression_3395 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_3395, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_EnumeratedCollectionVarInExpAST::init_21__21__21__21_ (var_typeName_3050, var_enumerationVariable_3189, var_enumeratedExpression_3395, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 89)), inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i23_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("instruction-for.galgas4", 97)) ;
  GGS_Location var_instructionLocation_3842 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 98)) ;
  GGS__5B_ForInstructionEnumeratedObjectAST_5D_ var_enumeratedObjectList_3886 = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_Bool var_ascending_3974 ;
    switch (select_galgas_34_Syntax_17 (inCompiler)) {
    case 1: {
      var_ascending_3974 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 105)) ;
      var_ascending_3974 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_AbstractEnumeratedCollectionAST var_enumeratedObject_4177 ;
    nt_for_5F_instruction_5F_enumerated_5F_object_ (ioArgument_ioDeclarations, var_enumeratedObject_4177, inCompiler) ;
    var_enumeratedObjectList_3886.plusPlusAssignOperation (GGS_ForInstructionEnumeratedObjectAST::init_21__21_ (var_ascending_3974, var_enumeratedObject_4177, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-for.galgas4", 109)) ;
    if (select_galgas_34_Syntax_16 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 111)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_SemanticExpressionAST var_whileExpression_4315 ;
  switch (select_galgas_34_Syntax_18 (inCompiler)) {
  case 1: {
    var_whileExpression_4315 = GGS_TrueExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 115)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-for.galgas4", 117)) ;
    nt_expression_ (ioArgument_ioDeclarations, var_whileExpression_4315, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_while_5F_expression_4494 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 120)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_beforeInstructionList_4566 ;
  switch (select_galgas_34_Syntax_19 (inCompiler)) {
  case 1: {
    GGS__5B_SemanticInstructionAST_5D_ temp_1 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-for.galgas4", 123)) ;
    var_beforeInstructionList_4566 = temp_1 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("instruction-for.galgas4", 125)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_beforeInstructionList_4566, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_before_5F_branch_4748 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 128)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("instruction-for.galgas4", 129)) ;
  GGS_LocatedString var_indexVariableName_4815 ;
  switch (select_galgas_34_Syntax_20 (inCompiler)) {
  case 1: {
    var_indexVariableName_4815 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 132)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 134)) ;
    var_indexVariableName_4815 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-for.galgas4", 135)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-for.galgas4", 136)) ;
  } break ;
  default:
    break ;
  }
  GGS__5B_SemanticInstructionAST_5D_ var_doInstructionList_5035 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_doInstructionList_5035, inCompiler) ;
  GGS_Location var_endof_5F_do_5F_branch_5062 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 139)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_betweenInstructionList_5127 ;
  switch (select_galgas_34_Syntax_21 (inCompiler)) {
  case 1: {
    GGS__5B_SemanticInstructionAST_5D_ temp_2 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-for.galgas4", 142)) ;
    var_betweenInstructionList_5127 = temp_2 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("instruction-for.galgas4", 144)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_betweenInstructionList_5127, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_between_5F_branch_5313 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 147)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_afterInstructionList_5383 ;
  switch (select_galgas_34_Syntax_22 (inCompiler)) {
  case 1: {
    GGS__5B_SemanticInstructionAST_5D_ temp_3 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("instruction-for.galgas4", 150)) ;
    var_afterInstructionList_5383 = temp_3 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_after COMMA_SOURCE_FILE ("instruction-for.galgas4", 152)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_afterInstructionList_5383, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_after_5F_branch_5561 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 155)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-for.galgas4", 156)) ;
  GGS_Location var_endof_5F_foreach_5F_instruction_5614 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-for.galgas4", 157)) ;
  outArgument_outInstruction = GGS_ForInstructionAST::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (var_instructionLocation_3842, var_enumeratedObjectList_3886, var_indexVariableName_4815, var_whileExpression_4315, var_endof_5F_while_5F_expression_4494, var_beforeInstructionList_4566, var_endof_5F_before_5F_branch_4748, var_betweenInstructionList_5127, var_endof_5F_between_5F_branch_5313, var_doInstructionList_5035, var_endof_5F_do_5F_branch_5062, var_afterInstructionList_5383, var_endof_5F_after_5F_branch_5561, var_endof_5F_foreach_5F_instruction_5614, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i24_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("instruction-switch.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1599 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 29)) ;
  GGS_SemanticExpressionAST var_switchExpression_1676 ;
  nt_expression_ (ioArgument_ioDeclarations, var_switchExpression_1676, inCompiler) ;
  GGS_Location var_endOfSwitchExpression_1702 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 31)) ;
  GGS__5B_SwitchBranchAST_5D_ var_switchBranches_1766 = GGS__5B_SwitchBranchAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("instruction-switch.galgas4", 34)) ;
    GGS__5B_LocatedString_5D_ var_constantNameList_1888 ;
    GGS__5B_SwitchExtractedValuesAST_5D_ var_associatedValuesExtraction_1946 ;
    nt_switch_5F_case_ (ioArgument_ioDeclarations, var_constantNameList_1888, var_associatedValuesExtraction_1946, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 39)) ;
    GGS__5B_SemanticInstructionAST_5D_ var_instructions_2042 ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_instructions_2042, inCompiler) ;
    var_switchBranches_1766.plusPlusAssignOperation (GGS_SwitchBranchAST::init_21__21__21__21_ (var_constantNameList_1888, var_associatedValuesExtraction_1946, var_instructions_2042, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 41)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 41)) ;
    if (select_galgas_34_Syntax_23 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-switch.galgas4", 44)) ;
  GGS_Location var_endOfSwitchInstruction_2194 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 45)) ;
  outArgument_outInstruction = GGS_SwitchInstructionAST::init_21__21__21__21__21_ (var_instructionLocation_1599, var_switchExpression_1676, var_endOfSwitchExpression_1702, var_switchBranches_1766, var_endOfSwitchInstruction_2194, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_switch_5F_case_i25_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                          GGS__5B_LocatedString_5D_ & outArgument_outConstantNameList,
                                                                          GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument_outAssociatedValuesExtraction,
                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outConstantNameList.drop () ; // Release 'out' argument
  outArgument_outAssociatedValuesExtraction.drop () ; // Release 'out' argument
  outArgument_outConstantNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_constantName_2805 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-switch.galgas4", 62)) ;
    {
    outArgument_outConstantNameList.setter_append (var_constantName_2805, inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 63)) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_switch_5F_extracted_5F_values_i26_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument_outAssociatedValuesExtraction,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outAssociatedValuesExtraction.drop () ; // Release 'out' argument
  outArgument_outAssociatedValuesExtraction = GGS__5B_SwitchExtractedValuesAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_25 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 77)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_27 (inCompiler)) {
      case 1: {
        GGS_LocatedBigInt var_n_3378 = inCompiler->synthetizedAttribute_bigintValue () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("instruction-switch.galgas4", 80)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 81)) ;
        UpEnumerator_Range enumerator_3422 (GGS_Range (GGS_U_33__32_ (uint32_t (0U)), var_n_3378.readProperty_bigint ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 82)).subtract_operation (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 82)))) ;
        while (enumerator_3422.hasCurrentObject ()) {
          outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_SwitchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 83)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 83)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 83)) ;
          enumerator_3422.gotoNextObject () ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("instruction-switch.galgas4", 86)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_SwitchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 87)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 87)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 87)) ;
      } break ;
      case 3: {
        GGS_LocatedString var_typeName_3656 ;
        switch (select_galgas_34_Syntax_28 (inCompiler)) {
        case 1: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3656, inCompiler) ;
        } break ;
        case 2: {
          var_typeName_3656 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("instruction-switch.galgas4", 93)) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_constantName_3843 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-switch.galgas4", 95)) ;
        GGS_Bool var_constantMarkedAsUnused_3871 = var_constantName_3843.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("instruction-switch.galgas4", 96)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_SwitchExtractedValuesAST::init_21__21__21_ (var_typeName_3656, var_constantName_3843, var_constantMarkedAsUnused_3871, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-switch.galgas4", 97)) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i27_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_2361 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 47)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 48)) ;
  GGS_Bool var_prefixedBySelf_2419 ;
  switch (select_galgas_34_Syntax_29 (inCompiler)) {
  case 1: {
    var_prefixedBySelf_2419 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 53)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 54)) ;
    var_prefixedBySelf_2419 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_mReceiverName_2563 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 57)) ;
  switch (select_galgas_34_Syntax_30 (inCompiler)) {
  case 1: {
    GGS__5B_ActualParameterAST_5D_ var_actualParameterList_2681 ;
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_2681, inCompiler) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_prefixedBySelf_2419.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outInstruction = GGS_SelfSetterCallInstructionAST::init_21__21__21_ (var_instructionLocation_2361, var_mReceiverName_2563, var_actualParameterList_2681, inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (var_instructionLocation_2361, GGS_String ("invalid mutating proc call"), fixItArray1  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 67)) ;
      outArgument_outInstruction.drop () ; // Release error dropped variable
    }
  } break ;
  case 2: {
    GGS__5B_LocatedString_5D_ var_receiverStructProperties_3007 = GGS__5B_LocatedString_5D_::init (HERE) ;
    bool repeatFlag_2 = true ;
    while (repeatFlag_2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 72)) ;
      GGS_LocatedString var_structProperty_3105 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 73)) ;
      var_receiverStructProperties_3007.plusPlusAssignOperation (var_structProperty_3105  COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 74)) ;
      if (select_galgas_34_Syntax_31 (inCompiler) == 2) {
      }else{
        repeatFlag_2 = false ;
      }
    }
    GGS_LocatedString var_setterName_3245 ;
    {
    var_receiverStructProperties_3007.setter_removeLast (var_setterName_3245, inCompiler COMMA_SOURCE_FILE ("instruction-setter-call.galgas4", 77)) ;
    }
    GGS__5B_ActualParameterAST_5D_ var_actualParameterList_3349 ;
    nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_3349, inCompiler) ;
    outArgument_outInstruction = GGS_SetterCallInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2361, var_prefixedBySelf_2419, var_mReceiverName_2563, var_receiverStructProperties_3007, var_setterName_3245, var_actualParameterList_3349, inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i28_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 51)) ;
  GGS_LocatedString var_variableName_2528 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 52)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 53)) ;
  GGS_SemanticExpressionAST var_sourceExpression_2613 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2613, inCompiler) ;
  outArgument_outInstruction = GGS_LocalConstantDeclarationWithAssignmentAST::init_21__21__21_ (var_variableName_2528.readProperty_location (), var_variableName_2528, var_sourceExpression_2613, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i28_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 51)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 52)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 53)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i29_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 65)) ;
  GGS_LocatedString var_constantName_3052 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 66)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 67)) ;
  GGS_LocatedString var_typeName_3120 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3120, inCompiler) ;
  switch (select_galgas_34_Syntax_32 (inCompiler)) {
  case 1: {
    outArgument_outInstruction = GGS_UndefinedLocalConstantDeclarationAST::init_21__21__21_ (var_typeName_3120.readProperty_location (), var_typeName_3120, var_constantName_3052, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 76)) ;
    GGS_SemanticExpressionAST var_sourceExpression_3358 ;
    nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_3358, inCompiler) ;
    outArgument_outInstruction = GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::init_21__21__21__21__21_ (var_typeName_3120.readProperty_location (), GGS_Bool (true), var_typeName_3120, var_constantName_3052, var_sourceExpression_3358, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i29_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 66)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 67)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_32 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 76)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i30_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 92)) ;
  GGS_LocatedString var_typeName_3896 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3896, inCompiler) ;
  GGS_LocatedString var_constantName_3929 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 94)) ;
  switch (select_galgas_34_Syntax_33 (inCompiler)) {
  case 1: {
    outArgument_outInstruction = GGS_UndefinedLocalConstantDeclarationAST::init_21__21__21_ (var_typeName_3896.readProperty_location (), var_typeName_3896, var_constantName_3929, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 102)) ;
    GGS_SemanticExpressionAST var_sourceExpression_4171 ;
    nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_4171, inCompiler) ;
    outArgument_outInstruction = GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::init_21__21__21__21__21_ (var_typeName_3896.readProperty_location (), GGS_Bool (true), var_typeName_3896, var_constantName_3929, var_sourceExpression_4171, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i30_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("instruction-let.galgas4", 92)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-let.galgas4", 94)) ;
  switch (select_galgas_34_Syntax_33 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-let.galgas4", 102)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i31_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("instruction-drop.galgas4", 36)) ;
  GGS_Location var_instructionLocation_1910 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-drop.galgas4", 37)) ;
  GGS__5B_LocatedString_5D_ var_dropList_1970 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_variableName_2021 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-drop.galgas4", 40)) ;
    var_dropList_1970.plusPlusAssignOperation (var_variableName_2021  COMMA_SOURCE_FILE ("instruction-drop.galgas4", 41)) ;
    if (select_galgas_34_Syntax_34 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-drop.galgas4", 43)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  outArgument_outInstruction = GGS_DropInstructionAST::init_21__21_ (var_instructionLocation_1910, var_dropList_1970, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i31_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("instruction-drop.galgas4", 36)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-drop.galgas4", 40)) ;
    if (select_galgas_34_Syntax_34 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("instruction-drop.galgas4", 43)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i32_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 42)) ;
  GGS_LocatedString var_variableName_2154 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 43)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 44)) ;
  GGS_SemanticExpressionAST var_sourceExpression_2239 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2239, inCompiler) ;
  outArgument_outInstruction = GGS_LocalVariableDeclarationWithAssignmentAST::init_21__21__21_ (var_variableName_2154.readProperty_location (), var_variableName_2154, var_sourceExpression_2239, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i32_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 42)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 43)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 44)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i33_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 57)) ;
  GGS_LocatedString var_typeName_2706 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2706, inCompiler) ;
  GGS_LocatedString var_variableName_2739 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 59)) ;
  switch (select_galgas_34_Syntax_35 (inCompiler)) {
  case 1: {
    outArgument_outInstruction = GGS_LocalVariableDeclarationNoAssignmentAST::init_21__21__21_ (var_typeName_2706.readProperty_location (), var_typeName_2706, var_variableName_2739, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 63)) ;
    GGS_SemanticExpressionAST var_sourceExpression_2953 ;
    nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2953, inCompiler) ;
    outArgument_outInstruction = GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::init_21__21__21__21__21_ (var_typeName_2706.readProperty_location (), GGS_Bool (false), var_typeName_2706, var_variableName_2739, var_sourceExpression_2953, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i33_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 57)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 59)) ;
  switch (select_galgas_34_Syntax_35 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i34_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 79)) ;
  GGS_LocatedString var_variableName_3454 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 80)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 81)) ;
  GGS_LocatedString var_typeName_3522 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_3522, inCompiler) ;
  switch (select_galgas_34_Syntax_36 (inCompiler)) {
  case 1: {
    outArgument_outInstruction = GGS_LocalVariableDeclarationNoAssignmentAST::init_21__21__21_ (var_typeName_3522.readProperty_location (), var_typeName_3522, var_variableName_3454, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 86)) ;
    GGS_SemanticExpressionAST var_sourceExpression_3732 ;
    nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_3732, inCompiler) ;
    outArgument_outInstruction = GGS_LocalVariableOrConstantDeclarationWithAssignmentAST::init_21__21__21__21__21_ (var_typeName_3522.readProperty_location (), GGS_Bool (false), var_typeName_3522, var_variableName_3454, var_sourceExpression_3732, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i34_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 79)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 80)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 81)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_36 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-var-declaration.galgas4", 86)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i35_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 37)) ;
  GGS_Location var_instructionLocation_1983 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 38)) ;
  GGS_AssignmentSupplementAST var_supplement_2051 ;
  switch (select_galgas_34_Syntax_37 (inCompiler)) {
  case 1: {
    var_supplement_2051 = GGS_AssignmentSupplementAST::class_func_none (SOURCE_FILE ("instruction-self-assignment.galgas4", 41)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 43)) ;
    GGS__5B_ActualOutputArgumentAST_5D_ var_subcriptsArguments_2223 ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_subcriptsArguments_2223, inCompiler) ;
    var_supplement_2051 = GGS_AssignmentSupplementAST::class_func_subcript (var_subcriptsArguments_2223, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 48))  COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 48)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 49)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 51)) ;
  GGS_SemanticExpressionAST var_sourceExpression_2428 ;
  nt_expression_ (ioArgument_ioDeclarations, var_sourceExpression_2428, inCompiler) ;
  outArgument_outInstruction = GGS_SelfAssignmentInstructionAST::init_21__21__21_ (var_instructionLocation_1983, var_supplement_2051, var_sourceExpression_2428, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i35_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-self-assignment.galgas4", 37)) ;
  switch (select_galgas_34_Syntax_37 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i36_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1505 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 30)) ;
  GGS__5B_ActualOutputArgumentAST_5D_ var_actualParameterList_1602 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_actualParameterList_1602, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 32)) ;
  outArgument_outInstruction = GGS_SuperInitInstructionAST::init_21__21_ (var_instructionLocation_1505, var_actualParameterList_1602, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i36_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_super COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 30)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("instruction-super-init.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i37_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_2002 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 38)) ;
  GGS_LocatedString var_mTypeName_2070 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_typeReferenceInTypeMethod, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 40)) ;
  GGS_LocatedString var_mMethodName_2163 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 41)) ;
  GGS__5B_ActualParameterAST_5D_ var_actualParameterList_2266 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_actualParameterList_2266, inCompiler) ;
  outArgument_outInstruction = GGS_TypeMethodCallInstructionAST::init_21__21__21__21_ (var_instructionLocation_2002, var_mTypeName_2070, var_mMethodName_2163, var_actualParameterList_2266, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i37_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_typeReferenceInTypeMethod, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-type-method-call.galgas4", 41)) ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i38_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_mTargetVariableName_1604 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 29)) ;
  GGS_AssignmentSupplementAST var_supplement_1657 ;
  switch (select_galgas_34_Syntax_38 (inCompiler)) {
  case 1: {
    var_supplement_1657 = GGS_AssignmentSupplementAST::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 32)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 34)) ;
    GGS__5B_ActualOutputArgumentAST_5D_ var_subcriptsArguments_1829 ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_subcriptsArguments_1829, inCompiler) ;
    var_supplement_1657 = GGS_AssignmentSupplementAST::class_func_subcript (var_subcriptsArguments_1829, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 39))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 39)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 40)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 42)) ;
    GGS_LocatedString var_propertyName_1997 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 43)) ;
    var_supplement_1657 = GGS_AssignmentSupplementAST::class_func_property (var_propertyName_1997  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 44)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 46)) ;
  GGS_SemanticExpressionAST var_mSourceExpression_2141 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mSourceExpression_2141, inCompiler) ;
  outArgument_outInstruction = GGS_AssignmentInstructionAST::init_21__21__21__21_ (var_mTargetVariableName_1604.readProperty_location (), var_mTargetVariableName_1604, var_supplement_1657, var_mSourceExpression_2141, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i38_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 29)) ;
  switch (select_galgas_34_Syntax_38 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i39_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                   GGS_SemanticInstructionAST & outArgument_outInstruction,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 61)) ;
  GGS_LocatedString var_mTargetVariableName_2612 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 62)) ;
  GGS_AssignmentSupplementAST var_supplement_2665 ;
  switch (select_galgas_34_Syntax_39 (inCompiler)) {
  case 1: {
    var_supplement_2665 = GGS_AssignmentSupplementAST::class_func_none (SOURCE_FILE ("instruction-assignment.galgas4", 65)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 67)) ;
    GGS__5B_ActualOutputArgumentAST_5D_ var_subcriptsArguments_2837 ;
    nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_subcriptsArguments_2837, inCompiler) ;
    var_supplement_2665 = GGS_AssignmentSupplementAST::class_func_subcript (var_subcriptsArguments_2837, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 72))  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 72)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 73)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 75)) ;
    GGS_LocatedString var_propertyName_3005 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 76)) ;
    var_supplement_2665 = GGS_AssignmentSupplementAST::class_func_property (var_propertyName_3005  COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 77)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 79)) ;
  GGS_SemanticExpressionAST var_mSourceExpression_3149 ;
  nt_expression_ (ioArgument_ioDeclarations, var_mSourceExpression_3149, inCompiler) ;
  outArgument_outInstruction = GGS_SelfPropertyAssignmentInstructionAST::init_21__21__21__21_ (var_mTargetVariableName_2612.readProperty_location (), var_mTargetVariableName_2612, var_supplement_2665, var_mSourceExpression_3149, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_i39_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 61)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-assignment.galgas4", 62)) ;
  switch (select_galgas_34_Syntax_39 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i40_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("lexique-component.galgas4", 29)) ;
  GGS_LocatedString var_lexiqueComponentName_1626 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 32)) ;
  GGS__5B_LexicalAttributeAST_5D_ var_lexicalAttributeList_1713 = GGS__5B_LexicalAttributeAST_5D_::init (HERE) ;
  GGS__5B_TerminalDeclarationAST_5D_ var_terminalDeclarationList_1773 = GGS__5B_TerminalDeclarationAST_5D_::init (HERE) ;
  GGS__5B_LexicalMessageDeclarationAST_5D_ var_lexicalMessageDeclarationList_1842 = GGS__5B_LexicalMessageDeclarationAST_5D_::init (HERE) ;
  GGS__5B_LexicalListDeclarationAST_5D_ var_lexicalListDeclarationList_1914 = GGS__5B_LexicalListDeclarationAST_5D_::init (HERE) ;
  GGS__5B_AbstractLexicalRuleAST_5D_ var_lexicalRuleList_1980 = GGS__5B_AbstractLexicalRuleAST_5D_::init (HERE) ;
  GGS__5B_IndexingAST_5D_ var_indexingListAST_2024 = GGS__5B_IndexingAST_5D_::init (HERE) ;
  GGS__5B_LexicalRoutineAST_5D_ temp_0 = GGS__5B_LexicalRoutineAST_5D_::init (SOURCE_FILE ("lexique-component.galgas4", 40)) ;
  GGS__5B_LexicalRoutineAST_5D_ var_lexicalRoutineAST_2074 = temp_0 ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_40 (inCompiler)) {
    case 2: {
      nt_lexical_5F_property_5F_declaration_ (var_lexicalAttributeList_1713, inCompiler) ;
    } break ;
    case 3: {
      nt_terminal_5F_declaration_ (var_terminalDeclarationList_1773, inCompiler) ;
    } break ;
    case 4: {
      nt_lexical_5F_list_5F_declaration_ (var_lexicalListDeclarationList_1914, inCompiler) ;
    } break ;
    case 5: {
      nt_lexical_5F_explicit_5F_rule_ (var_lexicalRuleList_1980, inCompiler) ;
    } break ;
    case 6: {
      nt_lexical_5F_implicit_5F_rule_ (var_lexicalRuleList_1980, inCompiler) ;
    } break ;
    case 7: {
      nt_lexical_5F_message_5F_declaration_ (var_lexicalMessageDeclarationList_1842, inCompiler) ;
    } break ;
    case 8: {
      nt_lexical_5F_indexing_5F_declaration_ (var_indexingListAST_2024, inCompiler) ;
    } break ;
    case 9: {
      nt_lexical_5F_routine_ (var_lexicalRoutineAST_2074, inCompiler) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 59)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_LexiqueComponentAST::init_21_isPredefined_21__21__21__21__21__21__21__21_ (GGS_Bool (false), var_lexiqueComponentName_1626, var_lexicalAttributeList_1713, var_terminalDeclarationList_1773, var_lexicalMessageDeclarationList_1842, var_lexicalListDeclarationList_1914, var_lexicalRuleList_1980, var_lexicalRoutineAST_2074, var_indexingListAST_2024, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i40_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("lexique-component.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 32)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_40 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_indexing_5F_declaration_i41_ (GGS__5B_IndexingAST_5D_ & ioArgument_ioIndexingListAST,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("lexique-component.galgas4", 76)) ;
  GGS_LocatedString var_indexName_3245 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 77)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 78)) ;
  GGS_LocatedString var_indexComment_3339 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 79)) ;
  ioArgument_ioIndexingListAST.plusPlusAssignOperation (GGS_IndexingAST::init_21__21_ (var_indexName_3245, var_indexComment_3339, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 80)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_indexing_5F_declaration_i41_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("lexique-component.galgas4", 76)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 77)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 78)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_message_5F_declaration_i42_ (GGS__5B_LexicalMessageDeclarationAST_5D_ & ioArgument_ioLexicalMessageDeclarationList,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 86)) ;
  GGS_LocatedString var_messageName_3676 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 87)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 88)) ;
  GGS_LocatedString var_messageValue_3738 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 89)) ;
  ioArgument_ioLexicalMessageDeclarationList.plusPlusAssignOperation (GGS_LexicalMessageDeclarationAST::init_21__21_ (var_messageName_3676, var_messageValue_3738, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 90)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_message_5F_declaration_i42_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 86)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 87)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 88)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 89)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_implicit_5F_rule_i43_ (GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument_ioLexicalImplicitRuleList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 96)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 97)) ;
  GGS_LocatedString var_listName_4075 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 98)) ;
  ioArgument_ioLexicalImplicitRuleList.plusPlusAssignOperation (GGS_LexicalImplicitRuleAST::init_21_ (var_listName_4075, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 99)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_implicit_5F_rule_i43_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 96)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 97)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 98)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_routine_i44_ (GGS__5B_LexicalRoutineAST_5D_ & ioArgument_ioLexicalRoutineListAST,
                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("lexique-component.galgas4", 105)) ;
  GGS_LocatedString var_routineName_4383 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 106)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 107)) ;
  GGS__5B_LexicalInstructionAST_5D_ var_instructionList_4436 = GGS__5B_LexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_41 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_instructionList_4436, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 113)) ;
  ioArgument_ioLexicalRoutineListAST.plusPlusAssignOperation (GGS_LexicalRoutineAST::init_21__21_ (var_routineName_4383, var_instructionList_4436, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 114)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_routine_i44_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("lexique-component.galgas4", 105)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 106)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 107)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_41 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 113)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_explicit_5F_rule_i45_ (GGS__5B_AbstractLexicalRuleAST_5D_ & ioArgument_ioLexicalExplicitRuleList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 120)) ;
  GGS_LexicalExpressionAST var_lexicalRuleExpression_4865 ;
  nt_lexical_5F_expression_ (var_lexicalRuleExpression_4865, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 122)) ;
  GGS__5B_LexicalInstructionAST_5D_ var_instructionList_4928 = GGS__5B_LexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_42 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_instructionList_4928, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 128)) ;
  ioArgument_ioLexicalExplicitRuleList.plusPlusAssignOperation (GGS_LexicalExplicitRuleAST::init_21__21_ (var_lexicalRuleExpression_4865, var_instructionList_4928, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 129)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_explicit_5F_rule_i45_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("lexique-component.galgas4", 120)) ;
  nt_lexical_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 122)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_42 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 128)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i46_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-component.galgas4", 135)) ;
  GGS_LexicalInstructionAST var_instruction_5387 ;
  nt_lexical_5F_send_5F_instruction_ (var_instruction_5387, inCompiler) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (var_instruction_5387  COMMA_SOURCE_FILE ("lexique-component.galgas4", 137)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i46_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-component.galgas4", 135)) ;
  nt_lexical_5F_send_5F_instruction_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i47_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_LocatedChar var_character_5681 = inCompiler->synthetizedAttribute_charValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 143)) ;
  outArgument_outEffectiveArgument = GGS_LexicalCharacterInputArgumentAST::init_21_ (var_character_5681, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i47_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 143)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i48_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_LocatedBigInt var_unsignedValue_6010 = inCompiler->synthetizedAttribute_bigintValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("lexique-component.galgas4", 150)) ;
  outArgument_outEffectiveArgument = GGS_LexicalUnsignedInputArgumentAST::init_21_ (var_unsignedValue_6010, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i48_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("lexique-component.galgas4", 150)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i49_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_Location var_currentLocation_6331 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 157)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 158)) ;
  outArgument_outEffectiveArgument = GGS_LexicalCurrentCharacterInputArgumentAST::init_21_ (var_currentLocation_6331, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i49_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 158)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i50_ (GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & outArgument_outEffectiveArgument,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEffectiveArgument.drop () ; // Release 'out' argument
  GGS_LocatedString var_idf_6702 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 165)) ;
  switch (select_galgas_34_Syntax_43 (inCompiler)) {
  case 1: {
    outArgument_outEffectiveArgument = GGS_LexicalAttributeInputArgumentAST::init_21_ (var_idf_6702, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 169)) ;
    GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_ var_functionActualArgumentList_6862 = GGS__5B_LexicalRoutineOrFunctionFormalInputArgumentAST_5D_::init (HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_44 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 173)) ;
        GGS_LexicalRoutineOrFunctionFormalInputArgumentAST var_arg_7029 ;
        nt_lexical_5F_output_5F_effective_5F_argument_ (var_arg_7029, inCompiler) ;
        var_functionActualArgumentList_6862.plusPlusAssignOperation (var_arg_7029  COMMA_SOURCE_FILE ("lexique-component.galgas4", 175)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 177)) ;
    outArgument_outEffectiveArgument = GGS_LexicalFunctionInputArgumentAST::init_21__21_ (var_idf_6702, var_functionActualArgumentList_6862, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_output_5F_effective_5F_argument_i50_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 165)) ;
  switch (select_galgas_34_Syntax_43 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 169)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_44 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_expression_i51_ (GGS_LexicalExpressionAST & outArgument_outExpression,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_lexical_5F_term_ (outArgument_outExpression, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_expression_i51_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_lexical_5F_term_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_term_i52_ (GGS_LexicalExpressionAST & outArgument_outExpression,
                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_lexical_5F_factor_ (outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_45 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 194)) ;
      GGS_LexicalExpressionAST var_rightExpression_7678 ;
      nt_lexical_5F_factor_ (var_rightExpression_7678, inCompiler) ;
      outArgument_outExpression = GGS_LexicalOrExpressionAST::init_21__21_ (outArgument_outExpression, var_rightExpression_7678, inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_term_i52_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_lexical_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_45 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 194)) ;
      nt_lexical_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i53_ (GGS_LexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_string_7979 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 203)) ;
  outArgument_outExpression = GGS_LexicalStringMatchAST::init_21_ (var_string_7979, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i53_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 203)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i54_ (GGS_LexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 210)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 211)) ;
  GGS__5B_LocatedString_5D_ temp_0 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("lexique-component.galgas4", 212)) ;
  GGS__5B_LocatedString_5D_ var_stringArray_8249 = temp_0 ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    GGS_LocatedString var_string_8306 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 214)) ;
    var_stringArray_8249.plusPlusAssignOperation (var_string_8306  COMMA_SOURCE_FILE ("lexique-component.galgas4", 215)) ;
    if (select_galgas_34_Syntax_46 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 217)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 219)) ;
  GGS_Bool var_advanceOnMatch_8392 ;
  switch (select_galgas_34_Syntax_47 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_noAdvanceOnMatch COMMA_SOURCE_FILE ("lexique-component.galgas4", 222)) ;
    var_advanceOnMatch_8392 = GGS_Bool (false) ;
  } break ;
  case 2: {
    var_advanceOnMatch_8392 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-component.galgas4", 227)) ;
  GGS_LocatedString var_errorMessage_8552 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 228)) ;
  outArgument_outExpression = GGS_LexicalStringNotMatchAST::init_21__21__21_ (var_stringArray_8249, var_advanceOnMatch_8392, var_errorMessage_8552, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i54_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 210)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 211)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 214)) ;
    if (select_galgas_34_Syntax_46 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 217)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 219)) ;
  switch (select_galgas_34_Syntax_47 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i55_ (GGS_LexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedChar var_character_8846 = inCompiler->synthetizedAttribute_charValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 235)) ;
  switch (select_galgas_34_Syntax_48 (inCompiler)) {
  case 1: {
    outArgument_outExpression = GGS_LexicalCharacterMatchAST::init_21_ (var_character_8846, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 239)) ;
    GGS_LocatedChar var_upperBound_8967 = inCompiler->synthetizedAttribute_charValue () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 240)) ;
    outArgument_outExpression = GGS_LexicalCharacterIntervalMatchAST::init_21__21_ (var_character_8846, var_upperBound_8967, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i55_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 235)) ;
  switch (select_galgas_34_Syntax_48 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i56_ (GGS_LexicalExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_characterSet_9274 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 248)) ;
  outArgument_outExpression = GGS_LexicalCharacterSetMatchAST::init_21_ (var_characterSet_9274, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_factor_i56_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 248)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_declaration_i57_ (GGS__5B_LexicalListDeclarationAST_5D_ & ioArgument_ioLexicalListDeclarationList,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 255)) ;
  GGS_LocatedString var_name_9589 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 256)) ;
  GGS__5B_SentLexicalAttributeAST_5D_ var_sentAttributeList_9629 = GGS__5B_SentLexicalAttributeAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_49 (inCompiler)) {
    case 2: {
      GGS_LocatedString var_selector_9699 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 260)) ;
      GGS_LocatedString var_sentAttribute_9734 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 261)) ;
      var_sentAttributeList_9629.plusPlusAssignOperation (GGS_SentLexicalAttributeAST::init_21__21_ (var_selector_9699, var_sentAttribute_9734, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 262)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 264)) ;
      GGS_LocatedString var_selector_9834 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 265)) ;
      GGS_LocatedString var_sentAttribute_9878 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 266)) ;
      var_sentAttributeList_9629.plusPlusAssignOperation (GGS_SentLexicalAttributeAST::init_21__21_ (var_selector_9834, var_sentAttribute_9878, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 267)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  GGS_LocatedString var_theStyle_9978 ;
  switch (select_galgas_34_Syntax_50 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_style COMMA_SOURCE_FILE ("lexique-component.galgas4", 271)) ;
    var_theStyle_9978 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 272)) ;
  } break ;
  case 2: {
    var_theStyle_9978 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 274)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 276)) ;
  GGS_LocatedString var_errorMessage_10172 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 277)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 278)) ;
  GGS__5B_LexicalListEntryAST_5D_ var_entryList_10202 = GGS__5B_LexicalListEntryAST_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_lexical_5F_list_5F_entry_ (var_entryList_10202, inCompiler) ;
    if (select_galgas_34_Syntax_51 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 283)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 285)) ;
  ioArgument_ioLexicalListDeclarationList.plusPlusAssignOperation (GGS_LexicalListDeclarationAST::init_21__21__21__21__21_ (var_name_9589, var_theStyle_9978, var_errorMessage_10172, var_sentAttributeList_9629, var_entryList_10202, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 286)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_declaration_i57_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_list COMMA_SOURCE_FILE ("lexique-component.galgas4", 255)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 256)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_49 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_50 (inCompiler)) {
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
    if (select_galgas_34_Syntax_51 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 283)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 285)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_entry_i58_ (GGS__5B_LexicalListEntryAST_5D_ & ioArgument_ioLexicalListEntryList,
                                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_entrySpelling_10653 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 292)) ;
  GGS_Bool var_nonAtomicSelection_10676 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_52 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 296)) ;
      var_nonAtomicSelection_10676 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_terminalSpelling_10814 ;
  switch (select_galgas_34_Syntax_53 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 301)) ;
    var_terminalSpelling_10814 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 302)) ;
  } break ;
  case 2: {
    var_terminalSpelling_10814 = var_entrySpelling_10653 ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioLexicalListEntryList.plusPlusAssignOperation (GGS_LexicalListEntryAST::init_21__21__21_nonAtomicSelection (var_entrySpelling_10653, var_terminalSpelling_10814, var_nonAtomicSelection_10676, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 306)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_list_5F_entry_i58_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 292)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_52 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 296)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_53 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_property_5F_declaration_i59_ (GGS__5B_LexicalAttributeAST_5D_ & ioArgument_ioLexicalAttributeList,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("lexique-component.galgas4", 316)) ;
  GGS_LocatedString var_typeName_11318 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("lexique-component.galgas4", 317)) ;
  GGS_LocatedString var_name_11365 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 318)) ;
  ioArgument_ioLexicalAttributeList.plusPlusAssignOperation (GGS_LexicalAttributeAST::init_21__21_ (var_typeName_11318, var_name_11365, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 319)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_property_5F_declaration_i59_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("lexique-component.galgas4", 316)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("lexique-component.galgas4", 317)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 318)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_declaration_i60_ (GGS__5B_TerminalDeclarationAST_5D_ & ioArgument_ioTerminalDeclarationList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-component.galgas4", 325)) ;
  GGS_LocatedString var_name_11664 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 326)) ;
  GGS__5B_SentLexicalAttributeAST_5D_ var_sentAttributeList_11709 = GGS__5B_SentLexicalAttributeAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_54 (inCompiler)) {
    case 2: {
      GGS_LocatedString var_selector_11804 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 330)) ;
      GGS_LocatedString var_sentAttribute_11839 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 331)) ;
      var_sentAttributeList_11709.plusPlusAssignOperation (GGS_SentLexicalAttributeAST::init_21__21_ (var_selector_11804, var_sentAttribute_11839, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 332)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 334)) ;
      GGS_LocatedString var_selector_11939 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("lexique-component.galgas4", 335)) ;
      GGS_LocatedString var_sentAttribute_11983 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 336)) ;
      var_sentAttributeList_11709.plusPlusAssignOperation (GGS_SentLexicalAttributeAST::init_21__21_ (var_selector_11939, var_sentAttribute_11983, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 337)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  GGS_LocatedString var_theStyle_12083 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("lexique-component.galgas4", 339)) ;
  GGS_Bool var_nonAtomicSelection_12141 = GGS_Bool (false) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_55 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_style COMMA_SOURCE_FILE ("lexique-component.galgas4", 343)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::notEqual, var_theStyle_12083.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-component.galgas4", 345)), GGS_String ("duplicated style reference"), fixItArray3  COMMA_SOURCE_FILE ("lexique-component.galgas4", 345)) ;
        }
      }
      var_theStyle_12083 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-component.galgas4", 347)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_nonAtomicSelection COMMA_SOURCE_FILE ("lexique-component.galgas4", 349)) ;
      var_nonAtomicSelection_12141 = GGS_Bool (true) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("lexique-component.galgas4", 352)) ;
  GGS_LocatedString var_errorMessage_12470 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("lexique-component.galgas4", 353)) ;
  ioArgument_ioTerminalDeclarationList.plusPlusAssignOperation (GGS_TerminalDeclarationAST::init_21__21__21__21__21_nonAtomicSelection (var_name_11664, var_sentAttributeList_11709, var_errorMessage_12470, var_theStyle_12083, var_nonAtomicSelection_12141, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-component.galgas4", 354)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_declaration_i60_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-component.galgas4", 325)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalDeclaration, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-component.galgas4", 326)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_54 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_55 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_start_5F_symbol_i61_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_56 (inCompiler) == 2) {
      nt_declaration_ (ioArgument_ioDeclarations, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_start_5F_symbol_i61_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_56 (inCompiler) == 2) {
      nt_declaration_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_list_i62_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                           GGS__5B_SemanticInstructionAST_5D_ & outArgument_outInstructionsList,
                                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstructionsList.drop () ; // Release 'out' argument
  outArgument_outInstructionsList = GGS__5B_SemanticInstructionAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_57 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_SemanticInstructionAST var_instruction_1962 ;
      nt_semantic_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_1962, inCompiler) ;
      outArgument_outInstructionsList.plusPlusAssignOperation (var_instruction_1962  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 36)) ;
      if (select_galgas_34_Syntax_58 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_59 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3B_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 39)) ;
        } break ;
        case 2: {
          GGS_String var_separator_2085 = GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 41)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = var_separator_2085.getter_containsCharacter (GGS_Char (utf32 (10)) COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 42)).operator_not (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 42)).boolEnum () ;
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
  switch (select_galgas_34_Syntax_60 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_guard COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 50)) ;
    GGS_Location var_instructionLocation_2349 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 51)) ;
    GGS__5B_CommaSeparatedExpressionElement_5D_ var_testExpression_2444 ;
    nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_testExpression_2444, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 53)) ;
    GGS__5B_SemanticInstructionAST_5D_ var_else_5F_instructionList_2531 ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_else_5F_instructionList_2531, inCompiler) ;
    GGS_Location var_endOf_5F_else_5F_branch_2563 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 55)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 56)) ;
    GGS__5B_SemanticInstructionAST_5D_ var_then_5F_instructionList_2667 ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_then_5F_instructionList_2667, inCompiler) ;
    GGS_Location var_endOf_5F_then_5F_branch_2699 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 58)) ;
    GGS_IfInstructionAST var_instruction_2743 = GGS_IfInstructionAST::init_21__21__21__21__21__21_ (var_instructionLocation_2349, var_testExpression_2444, var_then_5F_instructionList_2667, var_endOf_5F_then_5F_branch_2699, var_else_5F_instructionList_2531, var_endOf_5F_else_5F_branch_2563, inCompiler COMMA_HERE) ;
    outArgument_outInstructionsList.plusPlusAssignOperation (var_instruction_2743  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 67)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_semantic_5F_instruction_5F_list_i62_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_57 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_semantic_5F_instruction_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_58 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_59 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_60 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_directed_5F_translation_5F_result_i63_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                       GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & outArgument_result,
                                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_result.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 82)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 83)) ;
  switch (select_galgas_34_Syntax_61 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 85)) ;
    outArgument_result = GGS_GrammarInstructionSyntaxDirectedTranslationDropResult::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 86)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    GGS_LocatedString var_actualParameterTypeName_3939 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_3939, inCompiler) ;
    GGS_LocatedString var_actualParameterName_3989 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 89)) ;
    outArgument_result = GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::init_21__21_ (var_actualParameterTypeName_3939, var_actualParameterName_3989, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 92)) ;
    GGS_LocatedString var_actualParameterTypeName_4216 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_4216, inCompiler) ;
    GGS_LocatedString var_actualParameterName_4266 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 94)) ;
    outArgument_result = GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::init_21__21_ (var_actualParameterTypeName_4216, var_actualParameterName_4266, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_LocatedString var_actualParameterName_4446 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 97)) ;
    outArgument_result = GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar::init_21_ (var_actualParameterName_4446, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 100)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_directed_5F_translation_5F_result_i63_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 82)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 83)) ;
  switch (select_galgas_34_Syntax_61 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_input_5F_parameter_5F_list_i64_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                GGS__5B_ActualInputParameterAST_5D_ & outArgument_outActualInputParameterList,
                                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outActualInputParameterList.drop () ; // Release 'out' argument
  outArgument_outActualInputParameterList = GGS__5B_ActualInputParameterAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_62 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 110)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_64 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 113)) ;
        GGS_LocatedString var_selector_5002 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 114)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 115)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_5002, GGS_InputParameterAnonymousVariable::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 116)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_selector_5165 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 118)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 119)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_5165, GGS_InputParameterAnonymousVariable::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 120)) ;
      } break ;
      case 3: {
        GGS_LocatedString var_selector_5319 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 122)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 123)) ;
        GGS_LocatedString var_actualParameterTypeName_5373 ;
        switch (select_galgas_34_Syntax_65 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_5373 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 126)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_5373, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_5593 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 130)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_5319, GGS_InputParameterDeclaredVariable::init_21__21_ (var_actualParameterTypeName_5373, var_actualParameterName_5593, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 131)) ;
      } break ;
      case 4: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 135)) ;
        GGS_LocatedString var_selector_5811 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 136)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 137)) ;
        GGS_LocatedString var_actualParameterTypeName_5874 ;
        switch (select_galgas_34_Syntax_66 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_5874 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 140)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_5874, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_6094 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 144)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_5811, GGS_InputParameterDeclaredVariable::init_21__21_ (var_actualParameterTypeName_5874, var_actualParameterName_6094, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 145)) ;
      } break ;
      case 5: {
        GGS_LocatedString var_selector_6313 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 149)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 150)) ;
        GGS_LocatedString var_actualParameterTypeName_6367 ;
        switch (select_galgas_34_Syntax_67 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_6367 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 153)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_6367, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_6588 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 157)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_6313, GGS_InputParameterDeclaredConstant::init_21__21_ (var_actualParameterTypeName_6367, var_actualParameterName_6588, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 158)) ;
      } break ;
      case 6: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 162)) ;
        GGS_LocatedString var_selector_6806 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 163)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 164)) ;
        GGS_LocatedString var_actualParameterTypeName_6869 ;
        switch (select_galgas_34_Syntax_68 (inCompiler)) {
        case 1: {
          var_actualParameterTypeName_6869 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 167)) ;
        } break ;
        case 2: {
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_actualParameterTypeName_6869, inCompiler) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_actualParameterName_7090 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 171)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_6806, GGS_InputParameterDeclaredConstant::init_21__21_ (var_actualParameterTypeName_6869, var_actualParameterName_7090, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 172)) ;
      } break ;
      case 7: {
        GGS_LocatedString var_selector_7309 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 176)) ;
        GGS_LocatedString var_actualParameterName_7348 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 177)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_7309, GGS_InputParameterVariable::init_21_ (var_actualParameterName_7348, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 178)) ;
      } break ;
      case 8: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 180)) ;
        GGS_LocatedString var_selector_7508 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 181)) ;
        GGS_LocatedString var_actualParameterName_7556 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 182)) ;
        outArgument_outActualInputParameterList.plusPlusAssignOperation (GGS_ActualInputParameterAST::init_21__21_ (var_selector_7508, GGS_InputParameterVariable::init_21_ (var_actualParameterName_7556, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 183)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_63 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_input_5F_parameter_5F_list_i64_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_62 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgasInstructionsSyntax.galgas4", 110)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_64 (inCompiler)) {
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
        switch (select_galgas_34_Syntax_65 (inCompiler)) {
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
        switch (select_galgas_34_Syntax_66 (inCompiler)) {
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
        switch (select_galgas_34_Syntax_67 (inCompiler)) {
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
        switch (select_galgas_34_Syntax_68 (inCompiler)) {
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
      if (select_galgas_34_Syntax_63 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_parameter_5F_list_i65_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                       GGS__5B_FormalParameterAST_5D_ & outArgument_outFormalParameterList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outFormalParameterList.drop () ; // Release 'out' argument
  outArgument_outFormalParameterList = GGS__5B_FormalParameterAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 43)) ;
  switch (select_galgas_34_Syntax_69 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_selector_2372 ;
      GGS_FormalArgumentPassingModeAST var_formalParameterPassingMode_2422 ;
      switch (select_galgas_34_Syntax_71 (inCompiler)) {
      case 1: {
        var_selector_2372 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 50)) ;
        switch (select_galgas_34_Syntax_72 (inCompiler)) {
        case 1: {
          var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 52)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 54)) ;
          var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 55)) ;
        } break ;
        case 3: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 57)) ;
          var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 58)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 73)) ;
        var_selector_2372 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 74)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 75)) ;
      } break ;
      case 3: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 77)) ;
        var_selector_2372 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 78)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 79)) ;
      } break ;
      case 4: {
        var_selector_2372 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 81)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 82)) ;
      } break ;
      case 5: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 84)) ;
        var_selector_2372 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 85)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 86)) ;
      } break ;
      case 6: {
        var_selector_2372 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 88)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 89)) ;
      } break ;
      case 7: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 91)) ;
        var_selector_2372 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 92)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 93)) ;
      } break ;
      case 8: {
        var_selector_2372 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 95)) ;
        var_formalParameterPassingMode_2422 = GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 96)) ;
      } break ;
      default:
        break ;
      }
      switch (select_galgas_34_Syntax_73 (inCompiler)) {
      case 1: {
        GGS_LocatedString var_formalParameterName_3933 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 99)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 100)) ;
        GGS_LocatedString var_formalParameterTypeName_4020 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_formalParameterTypeName_4020, inCompiler) ;
        GGS_Bool var_isUnused_4059 = var_formalParameterName_3933.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 102)) ;
        outArgument_outFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_2372, var_formalParameterPassingMode_2422, var_formalParameterTypeName_4020, var_formalParameterName_3933, var_isUnused_4059, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 103)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_formalParameterTypeName_4381 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_formalParameterTypeName_4381, inCompiler) ;
        GGS_LocatedString var_formalParameterName_4449 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 112)) ;
        GGS_Bool var_isUnused_4484 = var_formalParameterName_4449.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 113)) ;
        outArgument_outFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_2372, var_formalParameterPassingMode_2422, var_formalParameterTypeName_4381, var_formalParameterName_4449, var_isUnused_4484, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 114)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_70 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 123)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 126)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_parameter_5F_list_i65_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 43)) ;
  switch (select_galgas_34_Syntax_69 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_71 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 50)) ;
        switch (select_galgas_34_Syntax_72 (inCompiler)) {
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
      switch (select_galgas_34_Syntax_73 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 99)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 100)) ;
        nt_type_5F_definition_indexing (inCompiler) ;
      } break ;
      case 2: {
        nt_type_5F_definition_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 112)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_70 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 123)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 126)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_i66_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                              GGS__5B_ActualParameterAST_5D_ & outArgument_outActualParameterList,
                                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outActualParameterList.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 135)) ;
  outArgument_outActualParameterList = GGS__5B_ActualParameterAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_74 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_actual_5F_parameter_ (ioArgument_ioDeclarations, outArgument_outActualParameterList, inCompiler) ;
      if (select_galgas_34_Syntax_75 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 142)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 145)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_i66_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 135)) ;
  switch (select_galgas_34_Syntax_74 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_actual_5F_parameter_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_75 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 142)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 145)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i67_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS__5B_ActualParameterAST_5D_ & ioArgument_ioActualParameterList,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_selector_5844 ;
  switch (select_galgas_34_Syntax_76 (inCompiler)) {
  case 1: {
    var_selector_5844 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 156)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 158)) ;
    var_selector_5844 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 159)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_77 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 162)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_5998 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_5998, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputSingleJokerActualParameterAST::init_21__21_ (var_selector_5844, var_poisonedVarNameList_5998, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 164)) ;
  } break ;
  case 2: {
    GGS_LocatedBigInt var_count_6150 = inCompiler->synthetizedAttribute_bigintValue () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 166)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 167)) ;
    GGS_U_33__32_ var_n_6177 = var_count_6150.readProperty_bigint ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 168)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_selector_5844.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        appendFixItActions (fixItArray1, EnumFixItKind::fixItReplace, GGS_String ("\?")) ;
        inCompiler->emitSemanticError (var_selector_5844.readProperty_location (), GGS_String ("the selector should be '\?'"), fixItArray1  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 170)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, var_n_6177.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_count_6150.readProperty_location (), GGS_String ("the count value should be > 0"), fixItArray3  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 173)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      bool loop_6412 = true ;
      while (loop_6412) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::greaterThan, var_n_6177.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          loop_6412 = test_4 == GalgasBool::boolTrue ;
          if (loop_6412) {
            ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputJokerActualParameterAST::init_21__21_ (var_selector_5844.readProperty_location (), var_n_6177, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 177)) ;
            var_n_6177.minusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 178)) ;
          }
        }
      }
    }
  } break ;
  case 3: {
    GGS_LocatedString var_inputActualParameterName_6599 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 182)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_6657 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_6657, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputActualExistingVariableParameterAST::init_21__21__21_ (var_selector_5844, var_inputActualParameterName_6599, var_poisonedVarNameList_6657, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 184)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 190)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 191)) ;
    GGS_LocatedString var_inputActualParameterName_6929 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 192)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_6987 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_6987, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputActualSelfPropertyParameterAST::init_21__21__21_ (var_selector_5844, var_inputActualParameterName_6929, var_poisonedVarNameList_6987, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 194)) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 200)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_7243 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_7243, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputActualSelfParameterAST::init_21__21__21_ (var_selector_5844, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 204)), var_poisonedVarNameList_7243, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 202)) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 208)) ;
    GGS_LocatedString var_declarationTypeName_7471 ;
    switch (select_galgas_34_Syntax_78 (inCompiler)) {
    case 1: {
      var_declarationTypeName_7471 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 211)) ;
    } break ;
    case 2: {
      nt_type_5F_definition_ (ioArgument_ioDeclarations, var_declarationTypeName_7471, inCompiler) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_inputActualParameterName_7656 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 215)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_7714 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_7714, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputActualNewVariableParameterAST::init_21__21__21__21_ (var_selector_5844, var_declarationTypeName_7471, var_inputActualParameterName_7656, var_poisonedVarNameList_7714, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 217)) ;
  } break ;
  case 7: {
    GGS_LocatedString var_declarationTypeName_8024 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_declarationTypeName_8024, inCompiler) ;
    GGS_LocatedString var_inputActualParameterName_8070 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 225)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_8128 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_8128, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputActualNewVariableParameterAST::init_21__21__21__21_ (var_selector_5844, var_declarationTypeName_8024, var_inputActualParameterName_8070, var_poisonedVarNameList_8128, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 227)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 234)) ;
    GGS_LocatedString var_declarationTypeName_8411 ;
    switch (select_galgas_34_Syntax_79 (inCompiler)) {
    case 1: {
      var_declarationTypeName_8411 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("parameterArgumentSyntax.galgas4", 237)) ;
    } break ;
    case 2: {
      nt_type_5F_definition_ (ioArgument_ioDeclarations, var_declarationTypeName_8411, inCompiler) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_inputActualParameterName_8596 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 241)) ;
    GGS_Bool var_markedAsUnused_8632 = var_inputActualParameterName_8596.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 242)) ;
    GGS__5B_LocatedString_5D_ var_poisonedVarNameList_8729 ;
    nt_poisoned_5F_var_5F_list_ (var_poisonedVarNameList_8729, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_InputActualNewConstantParameterAST::init_21__21__21__21__21_ (var_selector_5844, var_declarationTypeName_8411, var_inputActualParameterName_8596, var_markedAsUnused_8632, var_poisonedVarNameList_8729, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 244)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i67_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_76 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 156)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 158)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_77 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 162)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 166)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 167)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 182)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 190)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 191)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 192)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 200)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 208)) ;
    switch (select_galgas_34_Syntax_78 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      nt_type_5F_definition_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 215)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 7: {
    nt_type_5F_definition_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 225)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 234)) ;
    switch (select_galgas_34_Syntax_79 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      nt_type_5F_definition_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 241)) ;
    nt_poisoned_5F_var_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i68_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS__5B_ActualParameterAST_5D_ & ioArgument_ioActualParameterList,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_selector_9375 ;
  switch (select_galgas_34_Syntax_80 (inCompiler)) {
  case 1: {
    var_selector_9375 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 262)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 264)) ;
    var_selector_9375 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 265)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_81 (inCompiler)) {
  case 1: {
    GGS_LocatedString var_outputInputActualParameterName_9514 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 268)) ;
    GGS__5B_LocatedString_5D_ var_structAttributeList_9556 = GGS__5B_LocatedString_5D_::init (HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_82 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 272)) ;
        GGS_LocatedString var_structAttributeName_9661 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 273)) ;
        var_structAttributeList_9556.plusPlusAssignOperation (var_structAttributeName_9661  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 274)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_OutputInputActualParameterAST::init_21__21__21_ (var_selector_9375, var_outputInputActualParameterName_9514, var_structAttributeList_9556, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 276)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_from COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 282)) ;
    GGS_SemanticExpressionAST var_initializerCall_9966 ;
    nt_expression_ (ioArgument_ioDeclarations, var_initializerCall_9966, inCompiler) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_OutputInputJokerParameterAST::init_21__21_ (var_selector_9375, var_initializerCall_9966, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 284)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 286)) ;
    ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_OutputInputSelfParameterAST::init_21_ (var_selector_9375, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 287)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i68_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_80 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 262)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 264)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_81 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 268)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      if (select_galgas_34_Syntax_82 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 272)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 273)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_from COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 282)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 286)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i69_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS__5B_ActualParameterAST_5D_ & ioArgument_ioActualParameterList,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_selector_10570 ;
  switch (select_galgas_34_Syntax_83 (inCompiler)) {
  case 1: {
    var_selector_10570 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 299)) ;
  } break ;
  case 2: {
    var_selector_10570 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 304)) ;
  } break ;
  default:
    break ;
  }
  GGS_SemanticExpressionAST var_e_10774 ;
  nt_expression_ (ioArgument_ioDeclarations, var_e_10774, inCompiler) ;
  GGS_Location var_endOfExpressionLocation_10794 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 307)) ;
  ioArgument_ioActualParameterList.plusPlusAssignOperation (GGS_OutputActualParameterAST::init_21__21__21_ (var_selector_10570, var_e_10774, var_endOfExpressionLocation_10794, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 308)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_actual_5F_parameter_i69_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_83 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 299)) ;
  } break ;
  case 2: {
  } break ;
  default:
    break ;
  }
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_input_5F_parameter_5F_list_i70_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                GGS__5B_FormalInputParameterAST_5D_ & outArgument_outFormalInputParameterList,
                                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outFormalInputParameterList.drop () ; // Release 'out' argument
  outArgument_outFormalInputParameterList = GGS__5B_FormalInputParameterAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 322)) ;
  switch (select_galgas_34_Syntax_84 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_selector_11490 ;
      switch (select_galgas_34_Syntax_86 (inCompiler)) {
      case 1: {
        var_selector_11490 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 328)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 330)) ;
        var_selector_11490 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 331)) ;
      } break ;
      case 3: {
        var_selector_11490 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 333)) ;
      } break ;
      default:
        break ;
      }
      GGS_Bool var_isConstant_11672 ;
      switch (select_galgas_34_Syntax_87 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 337)) ;
        var_isConstant_11672 = GGS_Bool (false) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 340)) ;
        var_isConstant_11672 = GGS_Bool (true) ;
      } break ;
      case 3: {
        var_isConstant_11672 = GGS_Bool (true) ;
      } break ;
      default:
        break ;
      }
      switch (select_galgas_34_Syntax_88 (inCompiler)) {
      case 1: {
        GGS_LocatedString var_formalParameterName_11907 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 346)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 347)) ;
        GGS_LocatedString var_formalParameterTypeName_11994 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_formalParameterTypeName_11994, inCompiler) ;
        GGS_Bool var_isUnused_12033 = var_formalParameterName_11907.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 349)) ;
        outArgument_outFormalInputParameterList.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (var_selector_11490, var_formalParameterTypeName_11994, var_formalParameterName_11907, var_isUnused_12033, var_isConstant_11672, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 350)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_formalParameterTypeName_12344 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_formalParameterTypeName_12344, inCompiler) ;
        GGS_LocatedString var_formalParameterName_12412 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 359)) ;
        GGS_Bool var_isUnused_12447 = var_formalParameterName_12412.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 360)) ;
        outArgument_outFormalInputParameterList.plusPlusAssignOperation (GGS_FormalInputParameterAST::init_21__21__21__21__21_ (var_selector_11490, var_formalParameterTypeName_12344, var_formalParameterName_12412, var_isUnused_12447, var_isConstant_11672, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 361)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_85 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 370)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 373)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_formal_5F_input_5F_parameter_5F_list_i70_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 322)) ;
  switch (select_galgas_34_Syntax_84 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_86 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 328)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 330)) ;
      } break ;
      case 3: {
      } break ;
      default:
        break ;
      }
      switch (select_galgas_34_Syntax_87 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 337)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 340)) ;
      } break ;
      case 3: {
      } break ;
      default:
        break ;
      }
      switch (select_galgas_34_Syntax_88 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 346)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 347)) ;
        nt_type_5F_definition_indexing (inCompiler) ;
      } break ;
      case 2: {
        nt_type_5F_definition_indexing (inCompiler) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 359)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_85 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 370)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 373)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i71_ (GGS__5B_LocatedString_5D_ & outArgument_outPoisonedVarNameList,
                                                                                   Lexique_galgasScanner_34_ * /* inCompiler */) {
  outArgument_outPoisonedVarNameList.drop () ; // Release 'out' argument
  outArgument_outPoisonedVarNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i71_indexing (Lexique_galgasScanner_34_ * /* inCompiler */) {
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i72_ (GGS__5B_LocatedString_5D_ & outArgument_outPoisonedVarNameList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outPoisonedVarNameList.drop () ; // Release 'out' argument
  outArgument_outPoisonedVarNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 386)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 387)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_varName_13238 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 389)) ;
    outArgument_outPoisonedVarNameList.plusPlusAssignOperation (var_varName_13238  COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 390)) ;
    if (select_galgas_34_Syntax_89 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 392)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 394)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_poisoned_5F_var_5F_list_i72_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_spoil COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 386)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 387)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 389)) ;
    if (select_galgas_34_Syntax_89 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 392)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("parameterArgumentSyntax.galgas4", 394)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i73_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_gui COMMA_SOURCE_FILE ("guiCompilation.galgas4", 108)) ;
  GGS_LocatedString var_mGUIName_4138 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 110)) ;
  GGS__5B_GuiSimpleAttributeAST_5D_ var_simpleGlobalAttributes_4188 = GGS__5B_GuiSimpleAttributeAST_5D_::init (HERE) ;
  GGS__5B_WithLexiqueAST_5D_ var_withLexiqueList_4242 = GGS__5B_WithLexiqueAST_5D_::init (HERE) ;
  GGS__5B_ProjectIndexingDescriptorAST_5D_ var_projectExtensionList_4303 = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_90 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_project COMMA_SOURCE_FILE ("guiCompilation.galgas4", 116)) ;
      GGS_LocatedString var_fileExtension_4396 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 117)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("guiCompilation.galgas4", 118)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("guiCompilation.galgas4", 119)) ;
      GGS_LocatedString var_indexingPathSuffix_4468 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 120)) ;
      var_projectExtensionList_4303.plusPlusAssignOperation (GGS_ProjectIndexingDescriptorAST::init_21__21_ (var_fileExtension_4396, var_indexingPathSuffix_4468, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 121)) ;
    } break ;
    case 3: {
      nt_gui_5F_attributes_ (var_simpleGlobalAttributes_4188, inCompiler) ;
    } break ;
    case 4: {
      nt_gui_5F_with_5F_lexique_5F_declaration_ (var_withLexiqueList_4242, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 128)) ;
  ioArgument_ioDeclarations.mProperty_mGUIComponentList.plusPlusAssignOperation (GGS_GalgasGUIComponentAST::init_21__21__21__21_ (var_mGUIName_4138, var_simpleGlobalAttributes_4188, var_withLexiqueList_4242, var_projectExtensionList_4303, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 129)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i73_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_gui COMMA_SOURCE_FILE ("guiCompilation.galgas4", 108)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 110)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_90 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_with_5F_lexique_5F_declaration_i74_ (GGS__5B_WithLexiqueAST_5D_ & ioArgument_ioWithLexiqueList,
                                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_with COMMA_SOURCE_FILE ("guiCompilation.galgas4", 140)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("guiCompilation.galgas4", 141)) ;
  GGS_LocatedString var_lexiqueReference_5102 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 142)) ;
  GGS__5B_GuiLabelAST_5D_ var_labels_5142 = GGS__5B_GuiLabelAST_5D_::init (HERE) ;
  GGS__5B_GuiSimpleAttributeAST_5D_ var_simpleAttributes_5187 = GGS__5B_GuiSimpleAttributeAST_5D_::init (HERE) ;
  GGS__5B_GuiCompoundAttributeAST_5D_ var_compoundAttributes_5244 = GGS__5B_GuiCompoundAttributeAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 146)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_91 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("guiCompilation.galgas4", 149)) ;
      GGS_U_33__32_ var_displayStyle_5326 ;
      switch (select_galgas_34_Syntax_92 (inCompiler)) {
      case 1: {
        var_displayStyle_5326 = GGS_U_33__32_ (uint32_t (0U)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 154)) ;
        var_displayStyle_5326 = GGS_U_33__32_ (uint32_t (1U)) ;
      } break ;
      default:
        break ;
      }
      GGS__5B_TerminalLabelAST_5D_ var_terminalList_5462 = GGS__5B_TerminalLabelAST_5D_::init (HERE) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_terminal_5538 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 159)) ;
        GGS_U_33__32_ var_displayFlags_5564 ;
        switch (select_galgas_34_Syntax_94 (inCompiler)) {
        case 1: {
          var_displayFlags_5564 = GGS_U_33__32_ (uint32_t (0U)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 164)) ;
          var_displayFlags_5564 = GGS_U_33__32_ (uint32_t (65535U)) ;
        } break ;
        case 3: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 167)) ;
          GGS_LocatedBigInt var_leadingStrip_5758 = inCompiler->synthetizedAttribute_bigintValue () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("guiCompilation.galgas4", 168)) ;
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::greaterOrEqual, var_leadingStrip_5758.readProperty_bigint ().objectCompare (GGS_BigInt::bigintFromU64 (15UL))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GenericArray <FixItDescription> fixItArray3 ;
              inCompiler->emitSemanticError (var_leadingStrip_5758.readProperty_location (), GGS_String ("leading strip should be < 15"), fixItArray3  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 170)) ;
            }
          }
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 172)) ;
          GGS_LocatedBigInt var_endingStrip_5935 = inCompiler->synthetizedAttribute_bigintValue () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("guiCompilation.galgas4", 173)) ;
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, var_endingStrip_5935.readProperty_bigint ().objectCompare (GGS_BigInt::bigintFromU64 (15UL))).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              GenericArray <FixItDescription> fixItArray5 ;
              inCompiler->emitSemanticError (var_endingStrip_5935.readProperty_location (), GGS_String ("tail strip should be < 15"), fixItArray5  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 175)) ;
            }
          }
          var_displayFlags_5564 = var_leadingStrip_5758.readProperty_bigint ().left_shift_operation (GGS_BigInt::bigintFromU64 (4UL), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 177)).operator_or (var_endingStrip_5935.readProperty_bigint () COMMA_SOURCE_FILE ("guiCompilation.galgas4", 177)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 177)) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 178)) ;
        } break ;
        default:
          break ;
        }
        var_terminalList_5462.plusPlusAssignOperation (GGS_TerminalLabelAST::init_21__21_ (var_terminal_5538, var_displayFlags_5564, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 180)) ;
        if (select_galgas_34_Syntax_93 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 182)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
      var_labels_5142.plusPlusAssignOperation (GGS_GuiLabelAST::init_21__21__21_ (var_displayStyle_5326, var_terminalList_5462, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 184)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 184)) ;
    } break ;
    case 3: {
      GGS_LocatedString var_key_6363 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 186)) ;
      GGS_LocatedString var_name_6411 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 187)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 188)) ;
      GGS_LocatedString var_value_6437 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 189)), inCompiler COMMA_HERE) ;
      bool repeatFlag_6 = true ;
      while (repeatFlag_6) {
        GGS_LocatedString var_v_6537 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 191)) ;
        var_value_6437 = GGS_LocatedString::init_21__21_ (var_value_6437.readProperty_string ().add_operation (var_v_6537.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 192)), var_v_6537.readProperty_location (), inCompiler COMMA_HERE) ;
        if (select_galgas_34_Syntax_95 (inCompiler) == 2) {
        }else{
          repeatFlag_6 = false ;
        }
      }
      var_compoundAttributes_5244.plusPlusAssignOperation (GGS_GuiCompoundAttributeAST::init_21__21__21_ (var_key_6363, var_name_6411, var_value_6437, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 195)) ;
    } break ;
    case 4: {
      GGS_LocatedString var_name_6728 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 197)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 198)) ;
      GGS_LocatedString var_value_6787 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 199)) ;
      var_simpleAttributes_5187.plusPlusAssignOperation (GGS_GuiSimpleAttributeAST::init_21__21_ (var_name_6728, var_value_6787, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 200)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 202)) ;
  ioArgument_ioWithLexiqueList.plusPlusAssignOperation (GGS_WithLexiqueAST::init_21__21__21__21_ (var_lexiqueReference_5102, var_labels_5142, var_simpleAttributes_5187, var_compoundAttributes_5244, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 203)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_with_5F_lexique_5F_declaration_i74_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_with COMMA_SOURCE_FILE ("guiCompilation.galgas4", 140)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_lexique COMMA_SOURCE_FILE ("guiCompilation.galgas4", 141)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 142)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 146)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_91 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("guiCompilation.galgas4", 149)) ;
      switch (select_galgas_34_Syntax_92 (inCompiler)) {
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
        switch (select_galgas_34_Syntax_94 (inCompiler)) {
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
        if (select_galgas_34_Syntax_93 (inCompiler) == 2) {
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
        if (select_galgas_34_Syntax_95 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_attributes_i75_ (GGS__5B_GuiSimpleAttributeAST_5D_ & ioArgument_ioSimpleGlobalAttributes,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_mKey_7167 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 209)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 210)) ;
  GGS_LocatedString var_mValue_7189 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 211)), inCompiler COMMA_HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_value_7278 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 213)) ;
    var_mValue_7189 = GGS_LocatedString::init_21__21_ (var_mValue_7189.readProperty_string ().add_operation (var_value_7278.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("guiCompilation.galgas4", 214)), var_value_7278.readProperty_location (), inCompiler COMMA_HERE) ;
    if (select_galgas_34_Syntax_96 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioSimpleGlobalAttributes.plusPlusAssignOperation (GGS_GuiSimpleAttributeAST::init_21__21_ (var_mKey_7167, var_mValue_7189, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("guiCompilation.galgas4", 217)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_gui_5F_attributes_i75_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("guiCompilation.galgas4", 209)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("guiCompilation.galgas4", 210)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("guiCompilation.galgas4", 213)) ;
    if (select_galgas_34_Syntax_96 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i76_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_SyntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_mNonterminalName_1501 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 26)) ;
  GGS__5B_ActualParameterAST_5D_ var_mActualParameterList_1634 ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_ (ioArgument_ioDeclarations, var_mActualParameterList_1634, inCompiler) ;
  GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationResult_1776 ;
  switch (select_galgas_34_Syntax_97 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationResult_1776 = GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 33)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationResult_1776, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_NonterminalCallInstruction::init_21__21__21__21_ (var_mNonterminalName_1501.readProperty_location (), var_mNonterminalName_1501, var_mActualParameterList_1634, var_grammarInstructionSyntaxDirectedTranslationResult_1776, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i76_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("instruction-non-terminal.galgas4", 26)) ;
  nt_actual_5F_parameter_5F_list_5F_with_5F_parenthesis_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_97 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i77_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_SyntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_terminalName_1499 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 26)) ;
  GGS__5B_ActualInputParameterAST_5D_ var_actualInputParameterList_1600 ;
  nt_actual_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_actualInputParameterList_1600, inCompiler) ;
  GGS__5B_LStringLString_5D_ var_indexNameList_1668 ;
  nt_terminal_5F_instruction_5F_indexing_ (var_indexNameList_1668, inCompiler) ;
  GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1803 ;
  GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1932 ;
  switch (select_galgas_34_Syntax_98 (inCompiler)) {
  case 1: {
    var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1803 = GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
    var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1932 = GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::init (inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A__3E_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 36)) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1803, inCompiler) ;
    nt_syntax_5F_directed_5F_translation_5F_result_ (ioArgument_ioDeclarations, var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1932, inCompiler) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_TerminalCheckInstructionAST::init_21__21__21__21__21__21_ (var_terminalName_1499.readProperty_location (), var_terminalName_1499, var_actualInputParameterList_1600, var_indexNameList_1668, var_grammarInstructionSyntaxDirectedTranslationPreceedingDelimitor_1803, var_grammarInstructionSyntaxDirectedTranslationPreceedingToken_1932, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i77_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_terminalReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 26)) ;
  nt_actual_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  nt_terminal_5F_instruction_5F_indexing_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_98 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_instruction_5F_indexing_i78_ (GGS__5B_LStringLString_5D_ & outArgument_outIndexNameList,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outIndexNameList.drop () ; // Release 'out' argument
  outArgument_outIndexNameList = GGS__5B_LStringLString_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_99 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 56)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 57)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_indexName_3135 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameReference, "") ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 59)) ;
      GGS_LocatedString var_postfixName_3205 ;
      switch (select_galgas_34_Syntax_101 (inCompiler)) {
      case 1: {
        var_postfixName_3205 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("instruction-terminal.galgas4", 62)) ;
      } break ;
      case 2: {
        var_postfixName_3205 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 64)) ;
      } break ;
      default:
        break ;
      }
      outArgument_outIndexNameList.plusPlusAssignOperation (GGS_LStringLString::init_21__21_ (var_indexName_3135, var_postfixName_3205, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 66)) ;
      if (select_galgas_34_Syntax_100 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_terminal_5F_instruction_5F_indexing_i78_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_99 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 56)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 57)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_indexingNameReference, "") ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 59)) ;
      switch (select_galgas_34_Syntax_101 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("instruction-terminal.galgas4", 64)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_100 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i79_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_SyntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("instruction-select.galgas4", 37)) ;
  GGS_Location var_mSelectInstructionLocation_1968 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 38)) ;
  GGS__5B_SyntaxInstructionListAST_5D_ var_mSelectBranchList_2019 = GGS__5B_SyntaxInstructionListAST_5D_::init (HERE) ;
  GGS__5B_SyntaxInstructionAST_5D_ var_il_2146 ;
  nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_il_2146, inCompiler) ;
  var_mSelectBranchList_2019.plusPlusAssignOperation (GGS_SyntaxInstructionListAST::init_21__21_ (var_il_2146, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 41)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 41)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_or COMMA_SOURCE_FILE ("instruction-select.galgas4", 43)) ;
    GGS__5B_SyntaxInstructionAST_5D_ var_instructionList_2298 ;
    nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_instructionList_2298, inCompiler) ;
    var_mSelectBranchList_2019.plusPlusAssignOperation (GGS_SyntaxInstructionListAST::init_21__21_ (var_instructionList_2298, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 45)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-select.galgas4", 45)) ;
    if (select_galgas_34_Syntax_102 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-select.galgas4", 48)) ;
  GGS_Location var_endOf_5F_select_5F_instruction_2413 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-select.galgas4", 49)) ;
  outArgument_outInstruction = GGS_SelectInstruction::init_21__21__21_ (var_mSelectInstructionLocation_1968, var_mSelectBranchList_2019, var_endOf_5F_select_5F_instruction_2413, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i79_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("instruction-select.galgas4", 37)) ;
  nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_or COMMA_SOURCE_FILE ("instruction-select.galgas4", 43)) ;
    nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_102 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-select.galgas4", 48)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i80_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_SyntaxInstructionAST & outArgument_outInstruction,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 39)) ;
  GGS_Location var_mRepeatInstructionLocation_2091 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 40)) ;
  GGS__5B_SyntaxInstructionAST_5D_ var_mRepeatedInstructionList_2210 ;
  nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_mRepeatedInstructionList_2210, inCompiler) ;
  GGS_Location var_endOf_5F_repeated_5F_instructions_2244 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 42)) ;
  GGS__5B_SyntaxInstructionListAST_5D_ var_mRepeatBranchList_2296 = GGS__5B_SyntaxInstructionListAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 45)) ;
    GGS__5B_SyntaxInstructionAST_5D_ var_mInstructionList_2450 ;
    nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_mInstructionList_2450, inCompiler) ;
    var_mRepeatBranchList_2296.plusPlusAssignOperation (GGS_SyntaxInstructionListAST::init_21__21_ (var_mInstructionList_2450, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 47)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 47)) ;
    if (select_galgas_34_Syntax_103 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 50)) ;
  GGS_Location var_endOf_5F_repeat_5F_instruction_2568 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 51)) ;
  outArgument_outInstruction = GGS_RepeatInstruction::init_21__21__21__21__21_ (var_mRepeatInstructionLocation_2091, var_mRepeatedInstructionList_2210, var_endOf_5F_repeated_5F_instructions_2244, var_mRepeatBranchList_2296, var_endOf_5F_repeat_5F_instruction_2568, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_i80_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 39)) ;
  nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 45)) ;
    nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_103 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("instruction-repeat.galgas4", 50)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i81_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedBool var_hasIndexing_1704 ;
  switch (select_galgas_34_Syntax_104 (inCompiler)) {
  case 1: {
    var_hasIndexing_1704 = GGS_LocatedBool::init_21__21_ (GGS_Bool (false), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 32)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    var_hasIndexing_1704 = GGS_LocatedBool::init_21__21_ (GGS_Bool (true), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 34)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_indexing COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 35)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_grammar COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 37)) ;
  GGS_LocatedString var_mGrammarName_1903 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_grammarComponentDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 38)) ;
  GGS_LocatedString var_mGrammarClass_1996 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 39)) ;
  GGS_Bool var_hasTranslateFeature_2050 ;
  switch (select_galgas_34_Syntax_105 (inCompiler)) {
  case 1: {
    var_hasTranslateFeature_2050 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_translatable COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 45)) ;
    var_hasTranslateFeature_2050 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 48)) ;
  GGS__5B_LocatedString_5D_ temp_0 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 50)) ;
  GGS__5B_LocatedString_5D_ var_syntaxComponents_2233 = temp_0 ;
  GGS__5B_LocatedString_5D_ var_unusedNonterminalList_2263 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_106 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_unused COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 54)) ;
      GGS_LocatedString var_nonterminalSymbolName_2386 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 55)) ;
      var_unusedNonterminalList_2263.plusPlusAssignOperation (var_nonterminalSymbolName_2386  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 56)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 58)) ;
      GGS_LocatedString var_syntaxComponent_2527 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 59)) ;
      var_syntaxComponents_2233.plusPlusAssignOperation (var_syntaxComponent_2527  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 60)) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  GGS_LocatedString var_startSymbol_2656 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 63)) ;
  GGS__5B_NonTerminalLabelAST_5D_ var_mLabelList_2702 = GGS__5B_NonTerminalLabelAST_5D_::init (HERE) ;
  nt_grammar_5F_start_5F_symbol_5F_label_ (ioArgument_ioDeclarations, GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 65)), var_mLabelList_2702, inCompiler) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_107 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 68)) ;
      GGS_LocatedString var_labelName_2889 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 69)) ;
      nt_grammar_5F_start_5F_symbol_5F_label_ (ioArgument_ioDeclarations, var_labelName_2889, var_mLabelList_2702, inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 73)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_Galgas_33_GrammarComponentAST::init_21_isPredefined_21__21__21__21__21__21__21__21_ (GGS_Bool (false), var_hasIndexing_1704, var_mGrammarName_1903, var_mGrammarClass_1996, var_syntaxComponents_2233, var_startSymbol_2656, var_mLabelList_2702, var_unusedNonterminalList_2263, var_hasTranslateFeature_2050, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i81_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_104 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_105 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_106 (inCompiler)) {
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
    if (select_galgas_34_Syntax_107 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_start_5F_symbol_5F_label_i82_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                               const GGS_LocatedString constinArgument_inLabelName,
                                                                                               GGS__5B_NonTerminalLabelAST_5D_ & ioArgument_ioLabelList,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  GGS_StringSet var_argumentNameSet_3628 = GGS_StringSet::init (HERE) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_3679 = GGS__5B_FormalParameterAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 94)) ;
  switch (select_galgas_34_Syntax_108 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_argumentName_3801 ;
      nt_label_5F_formal_5F_parameter_ (ioArgument_ioDeclarations, var_argumentName_3801, var_formalParameterList_3679, inCompiler) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_argumentNameSet_3628.getter_contains (var_argumentName_3801.readProperty_string () COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 99)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (var_argumentName_3801.readProperty_location (), GGS_String ("there is already an argument named '").add_operation (var_argumentName_3801.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 100)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 100)), fixItArray2  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 100)) ;
        }
      }
      var_argumentNameSet_3628.plusPlusAssignOperation (var_argumentName_3801.readProperty_string ()  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 102)) ;
      if (select_galgas_34_Syntax_109 (inCompiler) == 2) {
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
  ioArgument_ioLabelList.plusPlusAssignOperation (GGS_NonTerminalLabelAST::init_21__21__21_ (constinArgument_inLabelName, var_formalParameterList_3679, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 108)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 108)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_grammar_5F_start_5F_symbol_5F_label_i82_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 94)) ;
  switch (select_galgas_34_Syntax_108 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_label_5F_formal_5F_parameter_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_109 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i83_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_4526 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 116)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 117)) ;
  GGS_LocatedString var_typeName_4606 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_4606, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 119)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_4526, GGS_FormalArgumentPassingModeAST::class_func_argumentVarIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 122)), var_typeName_4606, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 120)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i83_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 116)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 117)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 119)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i84_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 134)) ;
  GGS_LocatedString var_selector_5151 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 135)) ;
  GGS_LocatedString var_typeName_5230 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_5230, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 137)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_5151, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 140)), var_typeName_5230, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 138)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i84_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 134)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 137)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i85_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_5789 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 152)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 153)) ;
  GGS_LocatedString var_typeName_5869 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_5869, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 155)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_5789, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 158)), var_typeName_5869, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 156)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i85_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 152)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 153)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 155)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i86_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 170)) ;
  GGS_LocatedString var_selector_6418 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 171)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 172)) ;
  GGS_LocatedString var_typeName_6507 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_6507, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 174)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_6418, GGS_FormalArgumentPassingModeAST::class_func_argumentConstantIn (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 177)), var_typeName_6507, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 175)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i86_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 170)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 172)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 174)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i87_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_7065 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 189)) ;
  GGS_LocatedString var_typeName_7135 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_7135, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 191)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_7065, GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 194)), var_typeName_7135, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 192)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i87_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 189)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 191)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i88_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 206)) ;
  GGS_LocatedString var_selector_7680 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 207)) ;
  GGS_LocatedString var_typeName_7759 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_7759, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 209)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_7680, GGS_FormalArgumentPassingModeAST::class_func_argumentInOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 212)), var_typeName_7759, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 210)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i88_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 206)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 209)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i89_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  GGS_LocatedString var_selector_8312 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 224)) ;
  GGS_LocatedString var_typeName_8382 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_8382, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 226)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_8312, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 229)), var_typeName_8382, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 227)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i89_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 224)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 226)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i90_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                        GGS_LocatedString & outArgument_outArgumentName,
                                                                                        GGS__5B_FormalParameterAST_5D_ & ioArgument_ioStartSymbolLabelFormalParameterList,
                                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outArgumentName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 241)) ;
  GGS_LocatedString var_selector_8926 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 242)) ;
  GGS_LocatedString var_typeName_9005 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_9005, inCompiler) ;
  outArgument_outArgumentName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 244)) ;
  ioArgument_ioStartSymbolLabelFormalParameterList.plusPlusAssignOperation (GGS_FormalParameterAST::init_21__21__21__21__21_ (var_selector_8926, GGS_FormalArgumentPassingModeAST::class_func_argumentOut (SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 245)), var_typeName_9005, outArgument_outArgumentName, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 245)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_label_5F_formal_5F_parameter_i90_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 241)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgas-grammar-component-ast.galgas4", 244)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i91_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_block COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 34)) ;
  GGS_SemanticExpressionAST var_expression_1891 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_1891, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 36)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_blockInstructionList_1999 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_blockInstructionList_1999, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 47)) ;
  outArgument_outInstruction = GGS_TemplateStringBlockInstructionAST::init_21__21__21_ (var_expression_1891, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 48)), var_blockInstructionList_1999, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i91_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_block COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 34)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 36)) ;
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-block.galgas4", 47)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i92_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 28)) ;
  GGS_Location var_instructionLocation_1624 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 29)) ;
  GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ var_enumeratedObjectList_1668 = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_Bool var_ascending_1770 ;
    switch (select_galgas_34_Syntax_111 (inCompiler)) {
    case 1: {
      var_ascending_1770 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 36)) ;
      var_ascending_1770 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_AbstractTemplateStringEnumeratedCollectionAST var_enumeratedObject_1996 ;
    nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_ (ioArgument_ioDeclarations, var_enumeratedObject_1996, inCompiler) ;
    var_enumeratedObjectList_1668.plusPlusAssignOperation (GGS_TemplateStringForInstructionEnumeratedObjectAST::init_21__21_ (var_ascending_1770, var_enumeratedObject_1996, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 40)) ;
    if (select_galgas_34_Syntax_110 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 42)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_SemanticExpressionAST var_whileExpression_2134 ;
  switch (select_galgas_34_Syntax_112 (inCompiler)) {
  case 1: {
    var_whileExpression_2134 = GGS_TrueExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 46)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 48)) ;
    nt_expression_ (ioArgument_ioDeclarations, var_whileExpression_2134, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_while_5F_expression_2313 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 51)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_beforeInstructionList_2414 ;
  switch (select_galgas_34_Syntax_113 (inCompiler)) {
  case 1: {
    GGS__5B_TemplateStringAbstractInstructionAST_5D_ temp_1 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-for.galgas4", 55)) ;
    var_beforeInstructionList_2414 = temp_1 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 57)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_beforeInstructionList_2414, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_before_5F_branch_2603 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_do COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 62)) ;
  GGS_LocatedString var_indexVariableName_2681 ;
  switch (select_galgas_34_Syntax_114 (inCompiler)) {
  case 1: {
    var_indexVariableName_2681 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 65)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 67)) ;
    var_indexVariableName_2681 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 68)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 69)) ;
  } break ;
  default:
    break ;
  }
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_doInstructionList_2908 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_doInstructionList_2908, inCompiler) ;
  GGS_Location var_endof_5F_do_5F_branch_2935 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 72)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_betweenInstructionList_3030 ;
  switch (select_galgas_34_Syntax_115 (inCompiler)) {
  case 1: {
    GGS__5B_TemplateStringAbstractInstructionAST_5D_ temp_2 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-for.galgas4", 76)) ;
    var_betweenInstructionList_3030 = temp_2 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 78)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_betweenInstructionList_3030, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_between_5F_branch_3223 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 81)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_afterInstructionList_3321 ;
  switch (select_galgas_34_Syntax_116 (inCompiler)) {
  case 1: {
    GGS__5B_TemplateStringAbstractInstructionAST_5D_ temp_3 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-for.galgas4", 85)) ;
    var_afterInstructionList_3321 = temp_3 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_after COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 87)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_afterInstructionList_3321, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endof_5F_after_5F_branch_3506 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 90)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 91)) ;
  GGS_Location var_endof_5F_foreach_5F_instruction_3559 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 92)) ;
  outArgument_outInstruction = GGS_TemplateStringForInstructionAST::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (var_instructionLocation_1624, var_enumeratedObjectList_1668, var_indexVariableName_2681, var_whileExpression_2134, var_endof_5F_while_5F_expression_2313, var_beforeInstructionList_2414, var_endof_5F_before_5F_branch_2603, var_betweenInstructionList_3030, var_endof_5F_between_5F_branch_3223, var_doInstructionList_2908, var_endof_5F_do_5F_branch_2935, var_afterInstructionList_3321, var_endof_5F_after_5F_branch_3506, var_endof_5F_foreach_5F_instruction_3559, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i92_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_for COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_111 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 36)) ;
    } break ;
    default:
      break ;
    }
    nt_template_5F_for_5F_instruction_5F_enumerated_5F_object_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_110 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 42)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_112 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 48)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_113 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_114 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_115 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_between COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 78)) ;
    nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_116 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_element_i93_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                     GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & ioArgument_ioElementList,
                                                                                                     Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_typeName_4367 ;
  switch (select_galgas_34_Syntax_117 (inCompiler)) {
  case 1: {
    var_typeName_4367 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("template-instruction-for.galgas4", 117)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_4367, inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_118 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 122)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_TemplateStringForInstructionEnumeratedElementAST::init_21__21__21_ (var_typeName_4367, GGS_Bool (true), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 123)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 123)) ;
  } break ;
  case 2: {
    GGS_LocatedString var_constantName_4602 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 125)) ;
    GGS_Bool var_isUnused_4626 = var_constantName_4602.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 126)) ;
    ioArgument_ioElementList.plusPlusAssignOperation (GGS_TemplateStringForInstructionEnumeratedElementAST::init_21__21__21_ (var_typeName_4367, var_isUnused_4626, var_constantName_4602, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 127)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_element_i93_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_117 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_118 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i94_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                                  GGS_AbstractTemplateStringEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 135)) ;
  GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ var_elementList_5079 = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_template_5F_for_5F_instruction_5F_element_ (ioArgument_ioDeclarations, var_elementList_5079, inCompiler) ;
    if (select_galgas_34_Syntax_119 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 140)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_Location var_location_5269 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 142)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 143)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 144)) ;
  GGS_SemanticExpressionAST var_enumeratedExpression_5374 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_5374, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_TemplateStringEnumeratedCollectionCstListInExpAST::init_21__21__21_ (var_elementList_5079, var_enumeratedExpression_5374, var_location_5269, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i94_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 135)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_template_5F_for_5F_instruction_5F_element_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_119 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i95_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                                  GGS_AbstractTemplateStringEnumeratedCollectionAST & outArgument_outEnumeratedObject,
                                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outEnumeratedObject.drop () ; // Release 'out' argument
  GGS_LocatedString var_typeName_5886 ;
  switch (select_galgas_34_Syntax_120 (inCompiler)) {
  case 1: {
    var_typeName_5886 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("template-instruction-for.galgas4", 159)) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_5886, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_enumerationVariable_6025 ;
  switch (select_galgas_34_Syntax_121 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 165)) ;
    var_enumerationVariable_6025 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 166)) ;
  } break ;
  case 2: {
    var_enumerationVariable_6025 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 168)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 170)) ;
  GGS_SemanticExpressionAST var_enumeratedExpression_6231 ;
  nt_expression_ (ioArgument_ioDeclarations, var_enumeratedExpression_6231, inCompiler) ;
  outArgument_outEnumeratedObject = GGS_TemplateStringEnumeratedCollectionVarInExpAST::init_21__21__21__21_ (var_typeName_5886, var_enumerationVariable_6025, var_enumeratedExpression_6231, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-for.galgas4", 176)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_for_5F_instruction_5F_enumerated_5F_object_i95_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_120 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_121 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i96_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 28)) ;
  GGS_SemanticExpressionAST var_switchExpression_1686 ;
  nt_expression_ (ioArgument_ioDeclarations, var_switchExpression_1686, inCompiler) ;
  GGS_Location var_endOfSwitchExpression_1721 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 31)) ;
  GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ var_templateInstructionSwitchBranchList_1833 = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_122 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 36)) ;
      GGS__5B_LocatedString_5D_ var_constantNameList_1969 ;
      GGS__5B_SwitchExtractedValuesAST_5D_ var_associatedValuesExtraction_2027 ;
      nt_template_5F_switch_5F_case_ (var_constantNameList_1969, var_associatedValuesExtraction_2027, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 41)) ;
      GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_instructionList_2137 ;
      nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_instructionList_2137, inCompiler) ;
      var_templateInstructionSwitchBranchList_1833.plusPlusAssignOperation (GGS_TemplateStringInstructionSwitchBranchAST::init_21__21__21__21_ (var_constantNameList_1969, var_associatedValuesExtraction_2027, var_instructionList_2137, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 43)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 43)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 45)) ;
  outArgument_outInstruction = GGS_TemplateStringInstructionSwitchAST::init_21__21__21_ (var_switchExpression_1686, var_endOfSwitchExpression_1721, var_templateInstructionSwitchBranchList_1833, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i96_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_switch COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 28)) ;
  nt_expression_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_122 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_switch_5F_case_i97_ (GGS__5B_LocatedString_5D_ & outArgument_outConstantNameList,
                                                                                      GGS__5B_SwitchExtractedValuesAST_5D_ & outArgument_outAssociatedValuesExtraction,
                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outConstantNameList.drop () ; // Release 'out' argument
  outArgument_outAssociatedValuesExtraction.drop () ; // Release 'out' argument
  outArgument_outConstantNameList = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_constantName_2806 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 60)) ;
    {
    outArgument_outConstantNameList.setter_append (var_constantName_2806, inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 61)) ;
    }
    if (select_galgas_34_Syntax_123 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 63)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  outArgument_outAssociatedValuesExtraction = GGS__5B_SwitchExtractedValuesAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_124 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 68)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      switch (select_galgas_34_Syntax_126 (inCompiler)) {
      case 1: {
        GGS_LocatedBigInt var_n_3023 = inCompiler->synthetizedAttribute_bigintValue () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 71)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 72)) ;
        UpEnumerator_Range enumerator_3067 (GGS_Range (GGS_U_33__32_ (uint32_t (0U)), var_n_3023.readProperty_bigint ().getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 73)).subtract_operation (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 73)))) ;
        while (enumerator_3067.hasCurrentObject ()) {
          outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_SwitchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 74)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 74)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 74)) ;
          enumerator_3067.gotoNextObject () ;
        }
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 77)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_SwitchExtractedValuesAST::init_21__21__21_ (GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 78)), GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 78)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 78)) ;
      } break ;
      case 3: {
        GGS_LocatedString var_typeName_3301 ;
        switch (select_galgas_34_Syntax_127 (inCompiler)) {
        case 1: {
          var_typeName_3301 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 82)) ;
        } break ;
        case 2: {
          var_typeName_3301 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 84)) ;
        } break ;
        default:
          break ;
        }
        GGS_LocatedString var_constantName_3460 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 86)) ;
        GGS_Bool var_constantMarkedAsUnused_3488 = var_constantName_3460.readProperty_string ().getter_hasPrefix (GGS_String ("_") COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 87)) ;
        outArgument_outAssociatedValuesExtraction.plusPlusAssignOperation (GGS_SwitchExtractedValuesAST::init_21__21__21_ (var_typeName_3301, var_constantName_3460, var_constantMarkedAsUnused_3488, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 88)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_125 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_switch_5F_case_i97_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 60)) ;
    if (select_galgas_34_Syntax_123 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 63)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_124 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 68)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      switch (select_galgas_34_Syntax_126 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 71)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 72)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("template-switch-instruction.galgas4", 77)) ;
      } break ;
      case 3: {
        switch (select_galgas_34_Syntax_127 (inCompiler)) {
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
      if (select_galgas_34_Syntax_125 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i98_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 34)) ;
  GGS_Location var_loc_1832 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 35)) ;
  GGS_SemanticExpressionAST var_expression_1893 ;
  nt_expression_ (ioArgument_ioDeclarations, var_expression_1893, inCompiler) ;
  outArgument_outInstruction = GGS_TemplateEmitExpressionAST::init_21__21_ (var_expression_1893, var_loc_1832, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i98_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("template-instruction-emit-expression.galgas4", 34)) ;
  nt_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i99_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_openingString_1740 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_string_23__28_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 31)) ;
  GGS_TemplateStringAbstractInstructionAST var_firstInstruction_1813 ;
  nt_template_5F_string_5F_instruction_ (ioArgument_ioDeclarations, var_firstInstruction_1813, inCompiler) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_followingInstructionList_1894 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_followingInstructionList_1894, inCompiler) ;
  GGS_LocatedString var_closingString_1944 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 34)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ temp_0 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("expression-primary-template-string.galgas4", 35)) ;
  temp_0.plusPlusAssignOperation (var_firstInstruction_1813  COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 35)) ;
  outArgument_outExpression = GGS_TemplateStringExpressionAST::init_21__21__21_ (var_openingString_1740, temp_0.add_operation (var_followingInstructionList_1894, inCompiler COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 35)), var_closingString_1944, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i99_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_string_23__28_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 31)) ;
  nt_template_5F_string_5F_instruction_indexing (inCompiler) ;
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-template-string.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_5F_list_i100_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                      GGS__5B_TemplateStringAbstractInstructionAST_5D_ & outArgument_outInstructionList,
                                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ temp_0 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-list.galgas4", 34)) ;
  outArgument_outInstructionList = temp_0 ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_galgas_34_Syntax_128 (inCompiler)) {
    case 2: {
      GGS_LocatedString var_literalString_1906 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29__23_string_23__28_ COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 37)) ;
      outArgument_outInstructionList.plusPlusAssignOperation (GGS_TemplateStringEmitStringAST::init_21_ (var_literalString_1906, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 38)) ;
    } break ;
    case 3: {
      GGS_TemplateStringAbstractInstructionAST var_instruction_2064 ;
      nt_template_5F_string_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_2064, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_2064  COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 41)) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_5F_list_i100_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_128 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i101_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                              GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__5E_ COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 34)) ;
  outArgument_outInstruction = GGS_TemplateStringInstructionAcquireColumnAST::init (inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i101_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F__5E_ COMMA_SOURCE_FILE ("template-instruction-acquire-column.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i102_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                              GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__5E_ COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 34)) ;
  outArgument_outInstruction = GGS_TemplateStringInstructionApplyColumnAST::init (inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i102_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__5E_ COMMA_SOURCE_FILE ("template-instruction-apply-column.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i103_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                              GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 28)) ;
  nt_template_5F_string_5F_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, outArgument_outInstruction, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 30)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_instruction_i103_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 28)) ;
  nt_template_5F_string_5F_if_5F_instruction_5F_core_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 30)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_if_5F_instruction_5F_core_i104_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                            GGS_TemplateStringAbstractInstructionAST & outArgument_outInstruction,
                                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS__5B_CommaSeparatedExpressionElement_5D_ var_testExpression_2055 ;
  nt_comma_5F_separated_5F_expression_ (ioArgument_ioDeclarations, var_testExpression_2055, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 38)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_then_5F_instructionList_2145 ;
  nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_then_5F_instructionList_2145, inCompiler) ;
  GGS_Location var_endOf_5F_then_5F_branchLocation_2175 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 40)) ;
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ var_else_5F_instructionList_2264 ;
  switch (select_galgas_34_Syntax_129 (inCompiler)) {
  case 1: {
    var_else_5F_instructionList_2264 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 45)) ;
    nt_template_5F_string_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_else_5F_instructionList_2264, inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_elsif COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 48)) ;
    GGS_TemplateStringAbstractInstructionAST var_instruction_2521 ;
    nt_template_5F_string_5F_if_5F_instruction_5F_core_ (ioArgument_ioDeclarations, var_instruction_2521, inCompiler) ;
    GGS__5B_TemplateStringAbstractInstructionAST_5D_ temp_0 = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (SOURCE_FILE ("template-instruction-if.galgas4", 50)) ;
    temp_0.plusPlusAssignOperation (var_instruction_2521  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 50)) ;
    var_else_5F_instructionList_2264 = temp_0 ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_TemplateStringIfInstructionAST::init_21__21__21__21__21_ (var_testExpression_2055, var_then_5F_instructionList_2145, var_endOf_5F_then_5F_branchLocation_2175, var_else_5F_instructionList_2264, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 57)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_template_5F_string_5F_if_5F_instruction_5F_core_i104_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_comma_5F_separated_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("template-instruction-if.galgas4", 38)) ;
  nt_template_5F_string_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_129 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i105_ (GGS_LexicalInstructionAST & outArgument_outInstruction,
                                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS__5B_LexicalSendSearchAST_5D_ var_lexicalSendSearchList_1545 = GGS__5B_LexicalSendSearchAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_attributeName_1643 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 32)) ;
    GGS_LocatedString var_searchListName_1708 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 33)) ;
    var_lexicalSendSearchList_1545.plusPlusAssignOperation (GGS_LexicalSendSearchAST::init_21__21_ (var_attributeName_1643, var_searchListName_1708, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 34)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 35)) ;
    if (select_galgas_34_Syntax_130 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 37)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LexicalSendDefaultActionAST var_lexicalSendDefaultAction_1881 ;
  switch (select_galgas_34_Syntax_131 (inCompiler)) {
  case 1: {
    GGS_LocatedString var_defaultSentTerminal_1958 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 41)) ;
    var_lexicalSendDefaultAction_1881 = GGS_LexicalSendTerminalByDefaultAST::init_21_ (var_defaultSentTerminal_1958, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 44)) ;
    GGS_LocatedString var_defaultErrorMessageName_2126 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 45)) ;
    var_lexicalSendDefaultAction_1881 = GGS_LexicalErrorByDefaultAST::init_21_ (var_defaultErrorMessageName_2126, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
  outArgument_outInstruction = GGS_LexicalStructuredSendInstructionAST::init_21__21_ (var_lexicalSendSearchList_1545, var_lexicalSendDefaultAction_1881, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i105_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_in COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 32)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 33)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 35)) ;
    if (select_galgas_34_Syntax_130 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchString COMMA_SOURCE_FILE ("lexique-instruction-structured-send.galgas4", 37)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_131 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i106_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_actionName_1552 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 28)) ;
  GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ var_actualArgumentList_1614 = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_132 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 33)) ;
      GGS_Location var_passingModeLocation_1688 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 34)) ;
      GGS_LexicalRoutineOrFunctionFormalInputArgumentAST var_arg_1819 ;
      nt_lexical_5F_output_5F_effective_5F_argument_ (var_arg_1819, inCompiler) ;
      var_actualArgumentList_1614.plusPlusAssignOperation (GGS_LexicalFormalInputArgumentAST::init_21__21_ (var_passingModeLocation_1688, var_arg_1819, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 36)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3F_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 38)) ;
      GGS_Location var_passingModeLocation_1941 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 39)) ;
      GGS_LocatedString var_attributeName_2016 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 40)) ;
      var_actualArgumentList_1614.plusPlusAssignOperation (GGS_LexicalAttributeInputOutputArgumentAST::init_21__21_ (var_passingModeLocation_1941, var_attributeName_2016, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 41)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  GGS__5B_LocatedString_5D_ var_errorMessageList_2168 = GGS__5B_LocatedString_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_133 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 46)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      GGS_LocatedString var_errorMessageName_2277 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 48)) ;
      var_errorMessageList_2168.plusPlusAssignOperation (var_errorMessageName_2277  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 49)) ;
      if (select_galgas_34_Syntax_134 (inCompiler) == 2) {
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
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalRoutineCallInstructionAST::init_21__21__21_ (var_actionName_1552, var_actualArgumentList_1614, var_errorMessageList_2168, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 55)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i106_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_132 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_133 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 46)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-routine-call.galgas4", 48)) ;
      if (select_galgas_34_Syntax_134 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i107_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_tag COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 26)) ;
  GGS_LocatedString var_tagName_1436 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalTagInstructionAST::init_21_ (var_tagName_1436, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i107_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_tag COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-tag.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i108_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 26)) ;
  GGS__5B_LexicalSelectBranchAST_5D_ var_lexicalWhileBranchList_1449 = GGS__5B_LexicalSelectBranchAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 29)) ;
    GGS_LexicalExpressionAST var_selectExpression_1556 ;
    nt_lexical_5F_expression_ (var_selectExpression_1556, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 31)) ;
    GGS__5B_LexicalInstructionAST_5D_ var_selectInstructionList_1618 = GGS__5B_LexicalInstructionAST_5D_::init (HERE) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      if (select_galgas_34_Syntax_136 (inCompiler) == 2) {
        nt_lexical_5F_instruction_ (var_selectInstructionList_1618, inCompiler) ;
      }else{
        repeatFlag_1 = false ;
      }
    }
    var_lexicalWhileBranchList_1449.plusPlusAssignOperation (GGS_LexicalSelectBranchAST::init_21__21_ (var_selectExpression_1556, var_selectInstructionList_1618, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 37)) ;
    if (select_galgas_34_Syntax_135 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 40)) ;
  GGS__5B_LexicalInstructionAST_5D_ var_defaultInstructionList_1877 = GGS__5B_LexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_137 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_defaultInstructionList_1877, inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 46)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalSelectInstructionAST::init_21__21_ (var_lexicalWhileBranchList_1449, var_defaultInstructionList_1877, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 47)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i108_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_select COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 26)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 29)) ;
    nt_lexical_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 31)) ;
    bool repeatFlag_1 = true ;
    while (repeatFlag_1) {
      if (select_galgas_34_Syntax_136 (inCompiler) == 2) {
        nt_lexical_5F_instruction_indexing (inCompiler) ;
      }else{
        repeatFlag_1 = false ;
      }
    }
    if (select_galgas_34_Syntax_135 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_default COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 40)) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_137 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-select.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i109_ (GGS_LexicalInstructionAST & outArgument_outInstruction,
                                                                                           Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_LocatedString var_sentTerminal_1553 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 28)) ;
  outArgument_outInstruction = GGS_LexicalSimpleSendInstructionAST::init_21_ (var_sentTerminal_1553, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_send_5F_instruction_i109_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-simple-send.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i110_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rewind COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 28)) ;
  GGS_LocatedString var_tagName_1551 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 30)) ;
  GGS_LocatedString var_terminalName_1596 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 31)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalRewindInstructionAST::init_21__21_ (var_tagName_1551, var_terminalName_1596, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i110_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rewind COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_send COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-rewind.galgas4", 31)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i111_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 28)) ;
  GGS_Location var_location_1536 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 29)) ;
  GGS__5B_LexicalInstructionAST_5D_ var_repeatedInstructionList_1593 = GGS__5B_LexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_138 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_repeatedInstructionList_1593, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS__5B_LexicalWhileBranchAST_5D_ var_lexicalWhileBranchList_1740 = GGS__5B_LexicalWhileBranchAST_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_repeat_5F_while_5F_branch_ (var_lexicalWhileBranchList_1740, inCompiler) ;
    if (select_galgas_34_Syntax_139 (inCompiler) == 2) {
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 40)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalRepeatInstructionAST::init_21__21__21_ (var_repeatedInstructionList_1593, var_lexicalWhileBranchList_1740, var_location_1536, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 41)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i111_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_repeat COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_138 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    nt_repeat_5F_while_5F_branch_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_139 (inCompiler) == 2) {
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_repeat_5F_while_5F_branch_i112_ (GGS__5B_LexicalWhileBranchAST_5D_ & ioArgument_ioLexicalWhileBranchList,
                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 51)) ;
  GGS_LexicalExpressionAST var_whileExpression_2256 ;
  nt_lexical_5F_expression_ (var_whileExpression_2256, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 53)) ;
  GGS__5B_LexicalInstructionAST_5D_ var_whileInstructionList_2313 = GGS__5B_LexicalInstructionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_140 (inCompiler) == 2) {
      nt_lexical_5F_instruction_ (var_whileInstructionList_2313, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioLexicalWhileBranchList.plusPlusAssignOperation (GGS_LexicalWhileBranchAST::init_21__21_ (var_whileExpression_2256, var_whileInstructionList_2313, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 59)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_repeat_5F_while_5F_branch_i112_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_while COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 51)) ;
  nt_lexical_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("lexique-instruction-repeat.galgas4", 53)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_140 (inCompiler) == 2) {
      nt_lexical_5F_instruction_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i113_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 26)) ;
  GGS_LocatedString var_warningMessageName_1440 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalWarningInstructionAST::init_21_ (var_warningMessageName_1440, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i113_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_warning COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-warning.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i114_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 26)) ;
  GGS_LocatedString var_terminalName_1439 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalDropInstructionAST::init_21_ (var_terminalName_1439, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i114_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_drop COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__24_terminal_24_ COMMA_SOURCE_FILE ("lexique-instruction-drop.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i115_ (GGS__5B_LexicalInstructionAST_5D_ & ioArgument_ioInstructionList,
                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 26)) ;
  GGS_LocatedString var_errorMessageName_1438 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 27)) ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_LexicalErrorInstructionAST::init_21_ (var_errorMessageName_1438, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_lexical_5F_instruction_i115_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_error COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("lexique-instruction-error.galgas4", 27)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i116_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("before-declaration.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 31)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_prologueInstructionList_1767 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_prologueInstructionList_1767, inCompiler) ;
  GGS_Location var_endOfPrologue_1800 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("before-declaration.galgas4", 33)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 34)) ;
  ioArgument_ioDeclarations.mProperty_mPrologueDeclarationList.plusPlusAssignOperation (GGS_PrologueEpilogueAST::init_21__21_ (var_prologueInstructionList_1767, var_endOfPrologue_1800, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("before-declaration.galgas4", 35)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i116_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_before COMMA_SOURCE_FILE ("before-declaration.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 31)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("before-declaration.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_comma_5F_separated_5F_expression_i117_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                             GGS__5B_CommaSeparatedExpressionElement_5D_ & outArgument_outExpressionList,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpressionList.drop () ; // Release 'out' argument
  outArgument_outExpressionList = GGS__5B_CommaSeparatedExpressionElement_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_142 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_varName_1682 ;
      GGS_Bool var_isConstant_1707 ;
      switch (select_galgas_34_Syntax_143 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 34)) ;
        var_varName_1682 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 35)) ;
        var_isConstant_1707 = GGS_Bool (false) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 38)) ;
        var_isConstant_1707 = GGS_Bool (true) ;
        switch (select_galgas_34_Syntax_144 (inCompiler)) {
        case 1: {
          var_varName_1682 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 41)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 43)) ;
          var_varName_1682 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 44)) ;
        } break ;
        default:
          break ;
        }
      } break ;
      default:
        break ;
      }
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 47)) ;
      GGS_SemanticExpressionAST var_expression_2068 ;
      nt_expression_5F_or_ (ioArgument_ioDeclarations, var_expression_2068, inCompiler) ;
      GGS_Location var_endOfReceiverExpression_2092 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 49)) ;
      switch (select_galgas_34_Syntax_145 (inCompiler)) {
      case 1: {
        outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_letVarExpClassCast (var_varName_1682, var_isConstant_1707, var_expression_2068, var_endOfReceiverExpression_2092, GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 56))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 51))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 51)) ;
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
        switch (select_galgas_34_Syntax_146 (inCompiler)) {
        case 1: {
          GGS_LocatedString var_enumConstantName_2609 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 65)) ;
          outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_letVarExpEnumCast (var_varName_1682, var_isConstant_1707, var_expression_2068, var_endOfReceiverExpression_2092, var_enumConstantName_2609  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 66))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 66)) ;
        } break ;
        case 2: {
          GGS_LocatedString var_typeName_2981 ;
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2981, inCompiler) ;
          outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_letVarExpClassCast (var_varName_1682, var_isConstant_1707, var_expression_2068, var_endOfReceiverExpression_2092, var_typeName_2981  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 75))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 75)) ;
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
      GGS_SemanticExpressionAST var_expression_3329 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_3329, inCompiler) ;
      outArgument_outExpressionList.plusPlusAssignOperation (GGS_CommaSeparatedExpressionElement::class_func_regularExpression (var_expression_3329, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 86))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 86))  COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 86)) ;
    } break ;
    default:
      break ;
    }
    if (select_galgas_34_Syntax_141 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 89)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_comma_5F_separated_5F_expression_i117_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_142 (inCompiler)) {
    case 1: {
      switch (select_galgas_34_Syntax_143 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 34)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 35)) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 38)) ;
        switch (select_galgas_34_Syntax_144 (inCompiler)) {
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
      switch (select_galgas_34_Syntax_145 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_as COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 59)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 63)) ;
        switch (select_galgas_34_Syntax_146 (inCompiler)) {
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
    if (select_galgas_34_Syntax_141 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-comma-separated-expressions.galgas4", 89)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_dot_i118_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                              GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_classFuncName_1747 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-class-func.galgas4", 30)) ;
  GGS_Location var_startOfExpression_1795 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-class-func.galgas4", 32)) ;
  GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_1863 ;
  switch (select_galgas_34_Syntax_147 (inCompiler)) {
  case 1: {
    var_expressionList_1863 = GGS__5B_ActualOutputArgumentAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 37)) ;
    nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_1863, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 39)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_ClassFuncExpressionAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_startOfExpression_1795, inCompiler COMMA_HERE), var_classFuncName_1747, var_expressionList_1863, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_dot_i118_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-class-func.galgas4", 30)) ;
  switch (select_galgas_34_Syntax_147 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_i119_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                                              const GGS_LocatedString constinArgument_inClassFunctionName,
                                                                                                              GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                              GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_2638 ;
  switch (select_galgas_34_Syntax_148 (inCompiler)) {
  case 1: {
    var_expressionList_2638 = GGS__5B_ActualOutputArgumentAST_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 59)) ;
    nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_2638, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-class-func.galgas4", 61)) ;
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_ClassFuncExpressionAST::init_21__21__21_ (constinArgument_inTypeName, constinArgument_inClassFunctionName, var_expressionList_2638, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_i119_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_148 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i120_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_startLocation_1446 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 27)) ;
  GGS__5B_CollectionValueElementAST_5D_ var_expressionList_1520 = GGS__5B_CollectionValueElementAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_149 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_SemanticExpressionAST var_expression_1639 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_1639, inCompiler) ;
      var_expressionList_1520.plusPlusAssignOperation (GGS_CollectionValueElementAST::init_21__21_ (var_expression_1639, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 33)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 33)) ;
      if (select_galgas_34_Syntax_150 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 35)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_CollectionValueAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_startLocation_1446, inCompiler COMMA_HERE), var_expressionList_1520, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 38)), inCompiler COMMA_HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 39)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i120_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 27)) ;
  switch (select_galgas_34_Syntax_149 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_expression_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_150 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i121_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                               GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                               GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 47)) ;
  GGS__5B_CollectionValueElementAST_5D_ var_expressionList_2203 = GGS__5B_CollectionValueElementAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_151 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_SemanticExpressionAST var_expression_2322 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_2322, inCompiler) ;
      var_expressionList_2203.plusPlusAssignOperation (GGS_CollectionValueElementAST::init_21__21_ (var_expression_2322, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 53)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 53)) ;
      if (select_galgas_34_Syntax_152 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 55)) ;
      }else{
        repeatFlag_0 = false ;
      }
    }
  } break ;
  default:
    break ;
  }
  outArgument_outExpression = GGS_CollectionValueAST::init_21__21__21_ (constinArgument_inTypeName, var_expressionList_2203, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 58)), inCompiler COMMA_HERE) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 59)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i121_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-collection-value.galgas4", 47)) ;
  switch (select_galgas_34_Syntax_151 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      nt_expression_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_152 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i122_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_identifier_1462 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 26)) ;
  outArgument_outExpression = GGS_VarInExpressionAST::init_21_ (var_identifier_1462, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i122_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-primary-var.galgas4", 26)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_output_5F_expression_5F_list_i123_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS__5B_ActualOutputArgumentAST_5D_ & outArgument_outExpressionList,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpressionList.drop () ; // Release 'out' argument
  outArgument_outExpressionList = GGS__5B_ActualOutputArgumentAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_153 (inCompiler)) {
  case 1: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      GGS_LocatedString var_selector_2905 ;
      switch (select_galgas_34_Syntax_155 (inCompiler)) {
      case 1: {
        var_selector_2905 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 69)) ;
      } break ;
      case 2: {
        var_selector_2905 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 74)) ;
      } break ;
      default:
        break ;
      }
      GGS_SemanticExpressionAST var_expression_3146 ;
      nt_expression_ (ioArgument_ioDeclarations, var_expression_3146, inCompiler) ;
      outArgument_outExpressionList.plusPlusAssignOperation (GGS_ActualOutputArgumentAST::init_21__21__21_ (var_selector_2905, var_expression_3146, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 77)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 77)) ;
      if (select_galgas_34_Syntax_154 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_output_5F_expression_5F_list_i123_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_153 (inCompiler)) {
  case 1: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_155 (inCompiler)) {
      case 1: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 69)) ;
      } break ;
      case 2: {
      } break ;
      default:
        break ;
      }
      nt_expression_indexing (inCompiler) ;
      if (select_galgas_34_Syntax_154 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_non_5F_empty_5F_output_5F_expression_5F_list_i124_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                         GGS__5B_ActualOutputArgumentAST_5D_ & outArgument_outExpressionList,
                                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpressionList.drop () ; // Release 'out' argument
  outArgument_outExpressionList = GGS__5B_ActualOutputArgumentAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_selector_3611 ;
    switch (select_galgas_34_Syntax_157 (inCompiler)) {
    case 1: {
      var_selector_3611 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 93)) ;
    } break ;
    case 2: {
      var_selector_3611 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 98)) ;
    } break ;
    default:
      break ;
    }
    GGS_SemanticExpressionAST var_expression_3834 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3834, inCompiler) ;
    outArgument_outExpressionList.plusPlusAssignOperation (GGS_ActualOutputArgumentAST::init_21__21__21_ (var_selector_3611, var_expression_3834, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 101)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 101)) ;
    if (select_galgas_34_Syntax_156 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 103)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_non_5F_empty_5F_output_5F_expression_5F_list_i124_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_157 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21_selector_3A_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 93)) ;
    } break ;
    case 2: {
    } break ;
    default:
      break ;
    }
    nt_expression_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_156 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("expression-output-expression-list.galgas4", 103)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i125_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_literalString_1587 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_multi_2D_line_2D_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 28)) ;
  outArgument_outExpression = GGS_MultiLineLiteralStringExpressionAST::init_21_ (var_literalString_1587, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i125_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__22__22__22_multi_2D_line_2D_string_22__22__22_ COMMA_SOURCE_FILE ("expression-primary-literal-multi-line-string.galgas4", 28)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i126_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedChar var_literalChar_1775 = inCompiler->synthetizedAttribute_charValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 34)) ;
  outArgument_outExpression = GGS_LiteralCharExpressionAST::init_21_ (var_literalChar_1775, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i126_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__27_char_27_ COMMA_SOURCE_FILE ("expression-primary-literal-char.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i127_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedBigInt var_literalInt_1476 = inCompiler->synthetizedAttribute_bigintValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 26)) ;
  outArgument_outExpression = GGS_LiteralBigIntExpressionAST::init_21_ (var_literalInt_1476, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i127_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalInt COMMA_SOURCE_FILE ("expression-primary-literal-integer.galgas4", 26)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i128_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS__5B_String_5D_ var_literalStringList_1921 = GGS__5B_String_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_literalString_1985 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 39)) ;
    var_literalStringList_1921.plusPlusAssignOperation (var_literalString_1985.readProperty_string ()  COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 40)) ;
    if (select_galgas_34_Syntax_158 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
  outArgument_outExpression = GGS_LiteralStringExpressionAST::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 43)), var_literalStringList_1921, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i128_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-literal-string.galgas4", 39)) ;
    if (select_galgas_34_Syntax_158 (inCompiler) == 2) {
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i129_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1923 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 38)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_UnaryMinusExpressionAST::init_21__21_ (var_operatorLocation_1923, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i129_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-unary-minus.galgas4", 38)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i130_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_2607 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-not.galgas4", 55)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_not COMMA_SOURCE_FILE ("expression-not.galgas4", 56)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_NotExpressionAST::init_21__21_ (var_operatorLocation_2607, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i130_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_not COMMA_SOURCE_FILE ("expression-not.galgas4", 56)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i131_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1819 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 36)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_UnaryWrappingMinusExpressionAST::init_21__21_ (var_operatorLocation_1819, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i131_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-unary-wrapping-minus.galgas4", 36)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i132_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 28)) ;
  GGS_LocatedString var_filewrapperName_1587 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 30)) ;
  GGS_LocatedString var_filePath_1685 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 32)) ;
  outArgument_outExpression = GGS_FilewrapperInExpressionAST::init_21__21_ (var_filewrapperName_1587, var_filePath_1685, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i132_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 28)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperReference, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-primary-filewrapper.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i133_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_typeName_1844 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1844, inCompiler) ;
  switch (select_galgas_34_Syntax_159 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_ (var_typeName_1844, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 36)) ;
    switch (select_galgas_34_Syntax_160 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_classFuncName_2015 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-initializer.galgas4", 38)) ;
      nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_ (var_typeName_1844, var_classFuncName_2015, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
    } break ;
    case 2: {
      nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_ (var_typeName_1844, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i133_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_159 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 36)) ;
    switch (select_galgas_34_Syntax_160 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_i134_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                                            GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                                            GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_t_2665 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2665, inCompiler) ;
  GGS_LocatedString var_typeName_2676 = function_makeEmbeddedTypeLName (constinArgument_inTypeName, var_t_2665, inCompiler COMMA_SOURCE_FILE ("expression-initializer.galgas4", 53)) ;
  switch (select_galgas_34_Syntax_161 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_ (var_typeName_2676, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 57)) ;
    switch (select_galgas_34_Syntax_162 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_classFuncName_2902 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-initializer.galgas4", 59)) ;
      nt_primary_5F_beginning_5F_by_5F_type_5F_dot_5F_name_ (var_typeName_2676, var_classFuncName_2902, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
    } break ;
    case 2: {
      nt_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_ (var_typeName_2676, ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_followed_5F_by_5F_dot_5F_type_i134_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_161 (inCompiler)) {
  case 1: {
    nt_primary_5F_beginning_5F_by_5F_type_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 57)) ;
    switch (select_galgas_34_Syntax_162 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i135_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 73)) ;
  GGS_Location var_initLocation_3509 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 74)) ;
  GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_3591 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_3591, inCompiler) ;
  GGS_Location var_endOfExpression_3615 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 76)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 77)) ;
  outArgument_outExpression = GGS_InitializerCallAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_initLocation_3509, inCompiler COMMA_HERE), var_expressionList_3591, var_endOfExpression_3615, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i135_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 73)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 77)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i136_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 91)) ;
  nt_primary_5F_beginning_5F_by_5F_dot_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i136_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 91)) ;
  nt_primary_5F_beginning_5F_by_5F_dot_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i137_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                               GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                               GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 100)) ;
  GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_4589 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_4589, inCompiler) ;
  GGS_Location var_endOfExpression_4613 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 102)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 103)) ;
  outArgument_outExpression = GGS_InitializerCallAST::init_21__21__21_ (constinArgument_inTypeName, var_expressionList_4589, var_endOfExpression_4613, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_5F_beginning_5F_by_5F_type_i137_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 100)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 103)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i138_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 115)) ;
  GGS_Location var_endOfExpression_5001 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-initializer.galgas4", 116)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 117)) ;
  outArgument_outExpression = GGS_InitializerCallAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), var_endOfExpression_5001, inCompiler COMMA_HERE), GGS__5B_ActualOutputArgumentAST_5D_::init (HERE), var_endOfExpression_5001, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i138_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 115)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-initializer.galgas4", 117)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_term_i139_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                 GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_163 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_5275 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 120)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2A_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 121)) ;
      GGS_SemanticExpressionAST var_leftOperand_5328 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_5417 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_5417, inCompiler) ;
      outArgument_outExpression = GGS_MultiplicationExpressionAST::init_21__21__21_ (var_operatorLocation_5275, var_leftOperand_5328, var_rightOperand_5417, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_5547 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 126)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2A_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 127)) ;
      GGS_SemanticExpressionAST var_leftOperand_5601 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_5690 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_5690, inCompiler) ;
      outArgument_outExpression = GGS_MultiplicationExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_5547, var_leftOperand_5601, var_rightOperand_5690, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_5830 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 132)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2F_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 133)) ;
      GGS_SemanticExpressionAST var_leftOperand_5883 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_5950 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_5950, inCompiler) ;
      outArgument_outExpression = GGS_DivisionExpressionAST::init_21__21__21_ (var_operatorLocation_5830, var_leftOperand_5883, var_rightOperand_5950, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_6074 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 138)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2F_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 139)) ;
      GGS_SemanticExpressionAST var_leftOperand_6128 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_6195 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_6195, inCompiler) ;
      outArgument_outExpression = GGS_DivisionExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_6074, var_leftOperand_6128, var_rightOperand_6195, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_6329 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 144)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__25_ COMMA_SOURCE_FILE ("expression-multiplicative.galgas4", 145)) ;
      GGS_SemanticExpressionAST var_leftOperand_6382 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_6449 ;
      nt_factor_ (ioArgument_ioDeclarations, var_rightOperand_6449, inCompiler) ;
      outArgument_outExpression = GGS_ModuloExpressionAST::init_21__21__21_ (var_operatorLocation_6329, var_leftOperand_6382, var_rightOperand_6449, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_term_i139_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_163 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i140_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 34)) ;
  outArgument_outExpression = GGS_SelfInExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 35)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i140_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_self COMMA_SOURCE_FILE ("expression-primary-self.galgas4", 34)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i141_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_true COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 40)) ;
  outArgument_outExpression = GGS_TrueExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 41)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i141_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_true COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i142_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_false COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 48)) ;
  outArgument_outExpression = GGS_FalseExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 49)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i142_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_false COMMA_SOURCE_FILE ("expression-primary-true-false.galgas4", 48)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i143_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1810 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 35)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 36)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_UnaryPlusExpressionAST::init_21__21_ (var_operatorLocation_1810, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i143_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-unary-plus.galgas4", 36)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_i144_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                       GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_expression_5F_or_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  switch (select_galgas_34_Syntax_164 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    GGS_Location var_endOfReceiverExpression_1639 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_is COMMA_SOURCE_FILE ("expression-is-as.galgas4", 32)) ;
    switch (select_galgas_34_Syntax_165 (inCompiler)) {
    case 1: {
      GGS_LocatedString var_typeName_1725 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-is-as.galgas4", 34)) ;
      outArgument_outExpression = GGS_IsInstanceOfClassInExpressionAST::init_21__21__21_ (outArgument_outExpression, var_endOfReceiverExpression_1639, var_typeName_1725, inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      GGS_LocatedString var_enumConstantName_1919 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-is-as.galgas4", 41)) ;
      outArgument_outExpression = GGS_IsInstanceOfEnumInExpressionAST::init_21__21__21_ (outArgument_outExpression, var_endOfReceiverExpression_1639, var_enumConstantName_1919, inCompiler COMMA_HERE) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 3: {
    GGS_Location var_endOfReceiverExpression_2119 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-is-as.galgas4", 49)) ;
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
    GGS_LocatedString var_typeName_2319 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("expression-is-as.galgas4", 55)) ;
    outArgument_outExpression = GGS_AsClassCastingInExpressionAST::init_21__21__21_ (outArgument_outExpression, var_endOfReceiverExpression_2119, var_typeName_2319, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_i144_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_expression_5F_or_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_164 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_is COMMA_SOURCE_FILE ("expression-is-as.galgas4", 32)) ;
    switch (select_galgas_34_Syntax_165 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_expression_i145_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_term_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_166 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_3617 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 81)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C__3C_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 82)) ;
      GGS_SemanticExpressionAST var_leftOperand_3671 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3736 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_3736, inCompiler) ;
      outArgument_outExpression = GGS_LeftShiftExpressionAST::init_21__21__21_ (var_operatorLocation_3617, var_leftOperand_3671, var_rightOperand_3736, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_3861 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 87)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E__3E_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 88)) ;
      GGS_SemanticExpressionAST var_leftOperand_3915 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3980 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_3980, inCompiler) ;
      outArgument_outExpression = GGS_RightShiftExpressionAST::init_21__21__21_ (var_operatorLocation_3861, var_leftOperand_3915, var_rightOperand_3980, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_4106 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 93)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2B_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 94)) ;
      GGS_SemanticExpressionAST var_leftOperand_4159 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4224 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4224, inCompiler) ;
      outArgument_outExpression = GGS_AddExpressionAST::init_21__21__21_ (var_operatorLocation_4106, var_leftOperand_4159, var_rightOperand_4224, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_4343 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 99)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2B_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 100)) ;
      GGS_SemanticExpressionAST var_leftOperand_4397 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4462 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4462, inCompiler) ;
      outArgument_outExpression = GGS_AddExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_4343, var_leftOperand_4397, var_rightOperand_4462, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_4591 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 105)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 106)) ;
      GGS_SemanticExpressionAST var_leftOperand_4644 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4709 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4709, inCompiler) ;
      outArgument_outExpression = GGS_SubExpressionAST::init_21__21__21_ (var_operatorLocation_4591, var_leftOperand_4644, var_rightOperand_4709, inCompiler COMMA_HERE) ;
    } break ;
    case 7: {
      GGS_Location var_operatorLocation_4828 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-additive.galgas4", 111)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__2D_ COMMA_SOURCE_FILE ("expression-additive.galgas4", 112)) ;
      GGS_SemanticExpressionAST var_leftOperand_4882 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4947 ;
      nt_term_ (ioArgument_ioDeclarations, var_rightOperand_4947, inCompiler) ;
      outArgument_outExpression = GGS_SubExpressionNoOverflowAST::init_21__21__21_ (var_operatorLocation_4828, var_leftOperand_4882, var_rightOperand_4947, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_expression_i145_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_term_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_166 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_or_i146_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                             GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_expression_5F_and_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_167 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_3302 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 73)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 74)) ;
      GGS_SemanticExpressionAST var_leftOperand_3355 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3430 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_3430, inCompiler) ;
      outArgument_outExpression = GGS_OrExpressionAST::init_21__21__21_ (var_operatorLocation_3302, var_leftOperand_3355, var_rightOperand_3430, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_3548 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 79)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7C__7C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 80)) ;
      GGS_SemanticExpressionAST var_leftOperand_3602 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3677 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_3677, inCompiler) ;
      outArgument_outExpression = GGS_OrShortExpressionAST::init_21__21__21_ (var_operatorLocation_3548, var_leftOperand_3602, var_rightOperand_3677, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_3800 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 85)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5E_ COMMA_SOURCE_FILE ("expression-or.galgas4", 86)) ;
      GGS_SemanticExpressionAST var_leftOperand_3853 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3928 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_3928, inCompiler) ;
      outArgument_outExpression = GGS_XorExpressionAST::init_21__21__21_ (var_operatorLocation_3800, var_leftOperand_3853, var_rightOperand_3928, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_4047 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 91)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("expression-or.galgas4", 92)) ;
      GGS_SemanticExpressionAST var_leftOperand_4102 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4177 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_4177, inCompiler) ;
      outArgument_outExpression = GGS_ClosedSliceExpressionAST::init_21__21__21_ (var_operatorLocation_4047, var_leftOperand_4102, var_rightOperand_4177, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_4304 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-or.galgas4", 97)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E__2E__3C_ COMMA_SOURCE_FILE ("expression-or.galgas4", 98)) ;
      GGS_SemanticExpressionAST var_leftOperand_4359 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4434 ;
      nt_expression_5F_and_ (ioArgument_ioDeclarations, var_rightOperand_4434, inCompiler) ;
      outArgument_outExpression = GGS_OpenedSliceExpressionAST::init_21__21__21_ (var_operatorLocation_4304, var_leftOperand_4359, var_rightOperand_4434, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_or_i146_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_expression_5F_and_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_167 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i147_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_primary_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_168 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 31)) ;
      GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_1736 ;
      nt_non_5F_empty_5F_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_1736, inCompiler) ;
      outArgument_outExpression = GGS_SubcriptReadAccessExpressionAST::init_21__21__21_ (outArgument_outExpression, var_expressionList_1736, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 39)), inCompiler COMMA_HERE) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 41)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 43)) ;
      GGS_LocatedString var_structFieldName_1939 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 44)) ;
      switch (select_galgas_34_Syntax_169 (inCompiler)) {
      case 1: {
        outArgument_outExpression = GGS_StructPropertyAccessExpressionAST::init_21__21__21_ (var_structFieldName_1939.readProperty_location (), outArgument_outExpression, var_structFieldName_1939, inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        GGS_LocatedString var_getterName_2167 = var_structFieldName_1939 ;
        GGS_Location var_startLocation_2208 = GGS_Location::class_func_next (inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 53)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 54)) ;
        GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_2333 ;
        nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_2333, inCompiler) ;
        GGS_Location var_endLocation_2361 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 56)) ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 57)) ;
        outArgument_outExpression = GGS_GetterCallExpressionAST::init_21__21__21__21_ (outArgument_outExpression, var_getterName_2167, var_expressionList_2333, var_startLocation_2208.getter_union (var_endLocation_2361, inCompiler COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 62)), inCompiler COMMA_HERE) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i147_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_primary_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_168 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 31)) ;
      nt_non_5F_empty_5F_output_5F_expression_5F_list_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 41)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 43)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-factor-property-subscript-access.galgas4", 44)) ;
      switch (select_galgas_34_Syntax_169 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i148_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                   GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_Location var_operatorLocation_1444 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-tilde.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("expression-tilde.galgas4", 27)) ;
  nt_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  outArgument_outExpression = GGS_TildeExpressionAST::init_21__21_ (var_operatorLocation_1444, outArgument_outExpression, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_factor_i148_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7E_ COMMA_SOURCE_FILE ("expression-tilde.galgas4", 27)) ;
  nt_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_relation_5F_factor_i149_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_simple_5F_expression_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_170 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_2415 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 55)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 56)) ;
      GGS_SemanticExpressionAST var_leftOperand_2469 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_2547 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_2547, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_2415, var_leftOperand_2469, GGS_Comparison::class_func_equal (SOURCE_FILE ("expression-comparison.galgas4", 59)), var_rightOperand_2547, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_2681 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 61)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 62)) ;
      GGS_SemanticExpressionAST var_leftOperand_2735 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_2813 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_2813, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_2681, var_leftOperand_2735, GGS_Comparison::class_func_notEqual (SOURCE_FILE ("expression-comparison.galgas4", 65)), var_rightOperand_2813, inCompiler COMMA_HERE) ;
    } break ;
    case 4: {
      GGS_Location var_operatorLocation_2950 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 67)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 68)) ;
      GGS_SemanticExpressionAST var_leftOperand_3004 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3082 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3082, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_2950, var_leftOperand_3004, GGS_Comparison::class_func_lowerOrEqual (SOURCE_FILE ("expression-comparison.galgas4", 71)), var_rightOperand_3082, inCompiler COMMA_HERE) ;
    } break ;
    case 5: {
      GGS_Location var_operatorLocation_3223 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 73)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 74)) ;
      GGS_SemanticExpressionAST var_leftOperand_3277 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3355 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3355, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_3223, var_leftOperand_3277, GGS_Comparison::class_func_greaterOrEqual (SOURCE_FILE ("expression-comparison.galgas4", 77)), var_rightOperand_3355, inCompiler COMMA_HERE) ;
    } break ;
    case 6: {
      GGS_Location var_operatorLocation_3498 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 79)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 80)) ;
      GGS_SemanticExpressionAST var_leftOperand_3551 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3629 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3629, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_3498, var_leftOperand_3551, GGS_Comparison::class_func_greaterThan (SOURCE_FILE ("expression-comparison.galgas4", 83)), var_rightOperand_3629, inCompiler COMMA_HERE) ;
    } break ;
    case 7: {
      GGS_Location var_operatorLocation_3769 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 85)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 86)) ;
      GGS_SemanticExpressionAST var_leftOperand_3822 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3900 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_3900, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_3769, var_leftOperand_3822, GGS_Comparison::class_func_lowerThan (SOURCE_FILE ("expression-comparison.galgas4", 89)), var_rightOperand_3900, inCompiler COMMA_HERE) ;
    } break ;
    case 8: {
      GGS_Location var_operatorLocation_4038 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 91)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 92)) ;
      GGS_SemanticExpressionAST var_leftOperand_4093 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4171 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_4171, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_4038, var_leftOperand_4093, GGS_Comparison::class_func_sameInstance (SOURCE_FILE ("expression-comparison.galgas4", 95)), var_rightOperand_4171, inCompiler COMMA_HERE) ;
    } break ;
    case 9: {
      GGS_Location var_operatorLocation_4312 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-comparison.galgas4", 97)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__21__3D__3D_ COMMA_SOURCE_FILE ("expression-comparison.galgas4", 98)) ;
      GGS_SemanticExpressionAST var_leftOperand_4367 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_4445 ;
      nt_simple_5F_expression_ (ioArgument_ioDeclarations, var_rightOperand_4445, inCompiler) ;
      outArgument_outExpression = GGS_ComparisonExpressionAST::init_21__21__21__21_ (var_operatorLocation_4312, var_leftOperand_4367, GGS_Comparison::class_func_differentInstances (SOURCE_FILE ("expression-comparison.galgas4", 101)), var_rightOperand_4445, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_relation_5F_factor_i149_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_expression_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_170 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i150_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedF_36__34_ var_literalDouble_1904 = inCompiler->synthetizedAttribute_floatValue () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalDouble COMMA_SOURCE_FILE ("expression-primary-literal-double.galgas4", 37)) ;
  outArgument_outExpression = GGS_LiteralDoubleExpressionAST::init_21_ (var_literalDouble_1904, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i150_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literalDouble COMMA_SOURCE_FILE ("expression-primary-literal-double.galgas4", 37)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i151_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  GGS_LocatedString var_functionName_1587 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionCall, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-function-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 29)) ;
  GGS__5B_ActualOutputArgumentAST_5D_ var_expressionList_1712 ;
  nt_output_5F_expression_5F_list_ (ioArgument_ioDeclarations, var_expressionList_1712, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 31)) ;
  outArgument_outExpression = GGS_FunctionCallExpressionAST::init_21__21_ (var_functionName_1587, var_expressionList_1712, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i151_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionCall, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("expression-function-call.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 29)) ;
  nt_output_5F_expression_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("expression-function-call.galgas4", 31)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_and_i152_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                              GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  nt_relation_5F_factor_ (ioArgument_ioDeclarations, outArgument_outExpression, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_171 (inCompiler)) {
    case 2: {
      GGS_Location var_operatorLocation_3570 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 78)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26_ COMMA_SOURCE_FILE ("expression-and.galgas4", 79)) ;
      GGS_SemanticExpressionAST var_leftOperand_3623 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3721 ;
      nt_relation_5F_factor_ (ioArgument_ioDeclarations, var_rightOperand_3721, inCompiler) ;
      outArgument_outExpression = GGS_AndExpressionAST::init_21__21__21_ (var_operatorLocation_3570, var_leftOperand_3623, var_rightOperand_3721, inCompiler COMMA_HERE) ;
    } break ;
    case 3: {
      GGS_Location var_operatorLocation_3840 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-and.galgas4", 84)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__26__26_ COMMA_SOURCE_FILE ("expression-and.galgas4", 85)) ;
      GGS_SemanticExpressionAST var_leftOperand_3894 = outArgument_outExpression ;
      GGS_SemanticExpressionAST var_rightOperand_3992 ;
      nt_relation_5F_factor_ (ioArgument_ioDeclarations, var_rightOperand_3992, inCompiler) ;
      outArgument_outExpression = GGS_AndShortExpressionAST::init_21__21__21_ (var_operatorLocation_3840, var_leftOperand_3894, var_rightOperand_3992, inCompiler COMMA_HERE) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_expression_5F_and_i152_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_relation_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_171 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i153_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 67)) ;
  GGS_SemanticExpressionAST var_ifExpression_2996 ;
  nt_expression_ (ioArgument_ioDeclarations, var_ifExpression_2996, inCompiler) ;
  GGS_Location var_operatorLocation_3018 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 69)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 70)) ;
  GGS_SemanticExpressionAST var_thenExpression_3103 ;
  nt_expression_ (ioArgument_ioDeclarations, var_thenExpression_3103, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 72)) ;
  GGS_SemanticExpressionAST var_elseExpression_3171 ;
  nt_expression_ (ioArgument_ioDeclarations, var_elseExpression_3171, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 74)) ;
  outArgument_outExpression = GGS_IfExpressionAST::init_21__21__21__21_ (var_operatorLocation_3018, var_ifExpression_2996, var_thenExpression_3103, var_elseExpression_3171, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i153_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_if COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 67)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_then COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 70)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_else COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 72)) ;
  nt_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_end COMMA_SOURCE_FILE ("expression-primary-if.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i154_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                    GGS_SemanticExpressionAST & outArgument_outExpression,
                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outExpression.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_nil COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 26)) ;
  outArgument_outExpression = GGS_NilExpressionAST::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 27)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_primary_i154_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_nil COMMA_SOURCE_FILE ("expression-primary-nil.galgas4", 26)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i155_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 28)) ;
  GGS_Bool var_isUsefull_1683 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_172 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 32)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1683.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 34)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 34)) ;
        }
      }
      var_isUsefull_1683 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_mActionName_1885 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 38)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_2012 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_2012, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 40)) ;
  GGS_LocatedString var_resultTypeName_2093 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_2093, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExternFunctionDeclarationAST::init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate (GGS_Bool (false), var_mActionName_1885, var_formalInputParameterList_2012, var_resultTypeName_2093, var_isUsefull_1683, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 42)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i155_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extern-function-declaration.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_172 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i156_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 41)) ;
  GGS_LocatedString var_typeName_2245 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2245, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 43)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_173 (inCompiler) == 2) {
      GGS_LocatedString var_t_2339 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2339, inCompiler) ;
      var_typeName_2245 = function_makeEmbeddedTypeLName (var_typeName_2245, var_t_2339, inCompiler COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 47)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 48)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_2466 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 50)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_2581 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_2581, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 52)) ;
  GGS_LocatedString var_returnedTypeName_2662 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_2662, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 54)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2769 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2769, inCompiler) ;
  GGS_Location var_endOfInstructionList_2810 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 56)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 57)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingExtensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), var_typeName_2245, var_getterName_2466, var_formalInputParameterList_2581, var_returnedTypeName_2662, var_routineInstructionList_2769, var_endOfInstructionList_2810, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 58)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i156_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 41)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 43)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_173 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i157_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 73)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 74)) ;
  GGS_LocatedString var_getterName_3398 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 75)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_3513 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3513, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 77)) ;
  GGS_LocatedString var_returnedTypeName_3594 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_3594, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 79)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_3701 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_3701, inCompiler) ;
  GGS_Location var_endOfInstructionList_3742 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 81)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 82)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingExtensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_getterName_3398, var_formalInputParameterList_3513, var_returnedTypeName_3594, var_routineInstructionList_3701, var_endOfInstructionList_3742, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-getter.galgas4", 83)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i157_indexing (Lexique_galgasScanner_34_ * inCompiler) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i158_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 28)) ;
  GGS_LocatedString var_functionName_1657 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 30)) ;
  GGS_LocatedString var_resultTypeName_1755 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_1755, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 32)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_functionInstructionList_1812 ;
  switch (select_galgas_34_Syntax_174 (inCompiler)) {
  case 1: {
    GGS_SemanticExpressionAST var_expression_1912 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_1912, inCompiler) ;
    GGS_AssignmentInstructionAST var_assignment_1934 = GGS_AssignmentInstructionAST::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 37)), GGS_String ("result").getter_here (inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 38)), GGS_AssignmentSupplementAST::class_func_none (SOURCE_FILE ("declararation-global-constant.galgas4", 39)), var_expression_1912, inCompiler COMMA_HERE) ;
    GGS__5B_SemanticInstructionAST_5D_ temp_0 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("declararation-global-constant.galgas4", 42)) ;
    temp_0.plusPlusAssignOperation (var_assignment_1934  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 42)) ;
    var_functionInstructionList_1812 = temp_0 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 44)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_1812, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 46)) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfFunctionInstructionList_2221 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 48)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_GlobalConstantDeclarationAST::init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (GGS_Bool (false), var_functionName_1657, var_resultTypeName_1755, var_functionInstructionList_1812, var_endOfFunctionInstructionList_2221, GGS_Bool (false), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 49)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i158_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 28)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 29)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 30)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 32)) ;
  switch (select_galgas_34_Syntax_174 (inCompiler)) {
  case 1: {
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 44)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 46)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i159_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 63)) ;
  GGS_LocatedString var_resultTypeName_2743 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_2743, inCompiler) ;
  GGS_LocatedString var_functionName_2782 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 66)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_functionInstructionList_2867 ;
  switch (select_galgas_34_Syntax_175 (inCompiler)) {
  case 1: {
    GGS_SemanticExpressionAST var_expression_2967 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_2967, inCompiler) ;
    GGS_AssignmentInstructionAST var_assignment_2989 = GGS_AssignmentInstructionAST::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 71)), GGS_String ("result").getter_here (inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 72)), GGS_AssignmentSupplementAST::class_func_none (SOURCE_FILE ("declararation-global-constant.galgas4", 73)), var_expression_2967, inCompiler COMMA_HERE) ;
    GGS__5B_SemanticInstructionAST_5D_ temp_0 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("declararation-global-constant.galgas4", 76)) ;
    temp_0.plusPlusAssignOperation (var_assignment_2989  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 76)) ;
    var_functionInstructionList_2867 = temp_0 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 78)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_2867, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 80)) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfFunctionInstructionList_3276 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 82)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_GlobalConstantDeclarationAST::init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (GGS_Bool (false), var_functionName_2782, var_resultTypeName_2743, var_functionInstructionList_2867, var_endOfFunctionInstructionList_3276, GGS_Bool (false), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 83)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i159_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 63)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 66)) ;
  switch (select_galgas_34_Syntax_175 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i160_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 97)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 98)) ;
  GGS_LocatedString var_resultTypeName_3812 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_3812, inCompiler) ;
  GGS_LocatedString var_functionName_3851 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 100)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 101)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_functionInstructionList_3936 ;
  switch (select_galgas_34_Syntax_176 (inCompiler)) {
  case 1: {
    GGS_SemanticExpressionAST var_expression_4036 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_4036, inCompiler) ;
    GGS_AssignmentInstructionAST var_assignment_4058 = GGS_AssignmentInstructionAST::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 106)), GGS_String ("result").getter_here (inCompiler COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 107)), GGS_AssignmentSupplementAST::class_func_none (SOURCE_FILE ("declararation-global-constant.galgas4", 108)), var_expression_4036, inCompiler COMMA_HERE) ;
    GGS__5B_SemanticInstructionAST_5D_ temp_0 = GGS__5B_SemanticInstructionAST_5D_::init (SOURCE_FILE ("declararation-global-constant.galgas4", 111)) ;
    temp_0.plusPlusAssignOperation (var_assignment_4058  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 111)) ;
    var_functionInstructionList_3936 = temp_0 ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 113)) ;
    nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_3936, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 115)) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfFunctionInstructionList_4345 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 117)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_GlobalConstantDeclarationAST::init_21_isPredefined_21__21__21__21__21_isPrivate_21_ (GGS_Bool (false), var_functionName_3851, var_resultTypeName_3812, var_functionInstructionList_3936, var_endOfFunctionInstructionList_4345, GGS_Bool (true), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 118)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i160_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 97)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 98)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 100)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 101)) ;
  switch (select_galgas_34_Syntax_176 (inCompiler)) {
  case 1: {
    nt_expression_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 113)) ;
    nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declararation-global-constant.galgas4", 115)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i161_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-method.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("abstract-method.galgas4", 29)) ;
  GGS_LocatedString var_methodName_1628 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-method.galgas4", 30)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_1758 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1758, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_AbstractExtensionMethodAST::init_21_isPredefined_21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_methodName_1628, var_formalParameterList_1758, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-method.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i161_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-method.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("abstract-method.galgas4", 29)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-method.galgas4", 30)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i162_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 39)) ;
  GGS_LocatedString var_typeName_2059 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2059, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 41)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_177 (inCompiler) == 2) {
      GGS_LocatedString var_t_2153 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2153, inCompiler) ;
      var_typeName_2059 = function_makeEmbeddedTypeLName (var_typeName_2059, var_t_2153, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 45)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 46)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_2280 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 48)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_2417 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2417, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingAbstractExtensionMethodAST::init_21_isPredefined_21__21__21_ (GGS_Bool (false), var_typeName_2059, var_methodName_2280, var_formalParameterList_2417, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 50)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i162_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 39)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 41)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_177 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i163_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 62)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 63)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 64)) ;
  GGS_LocatedString var_typeName_2896 = constinArgument_inTypeName ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_178 (inCompiler) == 2) {
      GGS_LocatedString var_t_2994 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2994, inCompiler) ;
      var_typeName_2896 = function_makeEmbeddedTypeLName (var_typeName_2896, var_t_2994, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 69)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 70)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_3121 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 72)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_3259 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_3259, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingAbstractExtensionMethodAST::init_21_isPredefined_21__21__21_ (GGS_Bool (false), var_typeName_2896, var_methodName_3121, var_formalParameterList_3259, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i163_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 62)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 63)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-abstract-method.galgas4", 64)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_178 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i164_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 40)) ;
  GGS_LocatedString var_typeName_2149 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2149, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 42)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_179 (inCompiler) == 2) {
      GGS_LocatedString var_t_2243 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2243, inCompiler) ;
      var_typeName_2149 = function_makeEmbeddedTypeLName (var_typeName_2149, var_t_2243, inCompiler COMMA_SOURCE_FILE ("extension-setter.galgas4", 46)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 47)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_setterName_2370 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionSetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-setter.galgas4", 49)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_2492 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2492, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 51)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2602 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2602, inCompiler) ;
  GGS_Location var_endOfSetterLocation_2643 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-setter.galgas4", 53)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 54)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExtensionSetterAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), var_typeName_2149, var_setterName_2370, var_formalParameterList_2492, var_routineInstructionList_2602, var_endOfSetterLocation_2643, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-setter.galgas4", 55)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i164_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 40)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 42)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_179 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i165_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("extension-setter.galgas4", 69)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-setter.galgas4", 70)) ;
  GGS_LocatedString var_setterName_3198 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionSetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-setter.galgas4", 71)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_3320 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_3320, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 73)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_3430 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_3430, inCompiler) ;
  GGS_Location var_endOfSetterLocation_3471 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-setter.galgas4", 75)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-setter.galgas4", 76)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExtensionSetterAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_setterName_3198, var_formalParameterList_3320, var_routineInstructionList_3430, var_endOfSetterLocation_3471, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-setter.galgas4", 77)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i165_indexing (Lexique_galgasScanner_34_ * inCompiler) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i166_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 28)) ;
  GGS_Bool var_isUsefull_1681 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_180 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 32)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1681.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 34)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 34)) ;
        }
      }
      var_isUsefull_1681 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_mActionName_1897 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 38)) ;
  GGS__5B_FormalParameterAST_5D_ var_mFormalParameterList_2012 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_mFormalParameterList_2012, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExternProcedureDeclarationAST::init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure (GGS_Bool (false), GGS_Bool (false), var_mActionName_1897, var_mFormalParameterList_2012, var_isUsefull_1681, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i166_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extern-procedure-declaration.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_180 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i167_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 27)) ;
  GGS_Bool var_isUsefull_1655 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_181 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("function.galgas4", 31)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1655.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 33)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("function.galgas4", 33)) ;
        }
      }
      var_isUsefull_1655 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_functionName_1857 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("function.galgas4", 37)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_1985 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_1985, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("function.galgas4", 39)) ;
  GGS_LocatedString var_resultTypeName_2066 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_2066, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("function.galgas4", 41)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_functionInstructionList_2171 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_2171, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("function.galgas4", 43)) ;
  GGS_Location var_endOfFunctionInstructionList_2212 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 44)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_FunctionDeclarationAST::init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate_21__21_ (GGS_Bool (false), var_functionName_1857, var_formalInputParameterList_1985, var_resultTypeName_2066, var_isUsefull_1655, GGS_Bool (false), var_functionInstructionList_2171, var_endOfFunctionInstructionList_2212, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("function.galgas4", 45)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i167_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_181 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i168_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("function.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 61)) ;
  GGS_Bool var_isUsefull_2755 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_182 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("function.galgas4", 65)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_2755.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 67)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("function.galgas4", 67)) ;
        }
      }
      var_isUsefull_2755 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_functionName_2957 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_functionDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("function.galgas4", 71)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_3085 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3085, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("function.galgas4", 73)) ;
  GGS_LocatedString var_resultTypeName_3166 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_3166, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("function.galgas4", 75)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_functionInstructionList_3271 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_functionInstructionList_3271, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("function.galgas4", 77)) ;
  GGS_Location var_endOfFunctionInstructionList_3312 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("function.galgas4", 78)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_FunctionDeclarationAST::init_21_isPredefined_21__21__21__21_usefullFunc_21_isPrivate_21__21_ (GGS_Bool (false), var_functionName_2957, var_formalInputParameterList_3085, var_resultTypeName_3166, var_isUsefull_2755, GGS_Bool (true), var_functionInstructionList_3271, var_endOfFunctionInstructionList_3312, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("function.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i168_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("function.galgas4", 60)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("function.galgas4", 61)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_182 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i169_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("initializer.galgas4", 26)) ;
  GGS_Location var_initLocation_1473 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 27)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalParameterList_1560 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1560, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("initializer.galgas4", 29)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_1645 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_1645, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("initializer.galgas4", 31)) ;
  GGS_Location var_endOfMethodLocation_1685 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("initializer.galgas4", 32)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_InitializerAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), GGS_LocatedString::init_21__21_ (constinArgument_inTypeName.readProperty_string (), var_initLocation_1473, inCompiler COMMA_HERE), var_formalParameterList_1560, var_routineInstructionList_1645, var_endOfMethodLocation_1685, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("initializer.galgas4", 33)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i169_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("initializer.galgas4", 26)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("initializer.galgas4", 29)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("initializer.galgas4", 31)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i170_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 27)) ;
  GGS_LocatedString var_typeName_1577 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1577, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_183 (inCompiler) == 2) {
      GGS_LocatedString var_t_1671 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_1671, inCompiler) ;
      var_typeName_1577 = function_makeEmbeddedTypeLName (var_typeName_1577, var_t_1671, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 33)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 34)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_1798 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-getter.galgas4", 36)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_1905 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_1905, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 38)) ;
  GGS_LocatedString var_returnedTypeName_1986 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_1986, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 40)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2093 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2093, inCompiler) ;
  GGS_Location var_endOfInstructionList_2134 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 42)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 43)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExtensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), var_typeName_1577, var_getterName_1798, var_formalInputParameterList_1905, var_returnedTypeName_1986, var_routineInstructionList_2093, var_endOfInstructionList_2134, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-getter.galgas4", 44)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i170_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 27)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_183 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i171_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 59)) ;
  GGS_LocatedString var_typeName_2676 = constinArgument_inTypeName ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_184 (inCompiler) == 2) {
      GGS_LocatedString var_t_2774 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2774, inCompiler) ;
      var_typeName_2676 = function_makeEmbeddedTypeLName (var_typeName_2676, var_t_2774, inCompiler COMMA_SOURCE_FILE ("extension-getter.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 65)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_2901 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-getter.galgas4", 67)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_3008 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3008, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 69)) ;
  GGS_LocatedString var_returnedTypeName_3089 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_3089, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 71)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_3196 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_3196, inCompiler) ;
  GGS_Location var_endOfInstructionList_3228 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-getter.galgas4", 73)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-getter.galgas4", 74)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExtensionGetterAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), var_typeName_2676, var_getterName_2901, var_formalInputParameterList_3008, var_returnedTypeName_3089, var_routineInstructionList_3196, var_endOfInstructionList_3228, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-getter.galgas4", 75)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i171_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-getter.galgas4", 59)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_184 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i172_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 28)) ;
  GGS_LocatedString var_typeName_1578 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1578, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_185 (inCompiler) == 2) {
      GGS_LocatedString var_t_1672 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_1672, inCompiler) ;
      var_typeName_1578 = function_makeEmbeddedTypeLName (var_typeName_1578, var_t_1672, inCompiler COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 34)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 35)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_1799 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 37)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_1929 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1929, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 39)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2039 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2039, inCompiler) ;
  GGS_Location var_endOfMethodLocation_2080 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 41)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 42)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingExtensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), var_typeName_1578, var_methodName_1799, var_formalParameterList_1929, var_routineInstructionList_2039, var_endOfMethodLocation_2080, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 43)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i172_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 27)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 28)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 30)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_185 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i173_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 58)) ;
  GGS_LocatedString var_methodName_2645 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideExtensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 59)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_2775 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2775, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 61)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2885 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2885, inCompiler) ;
  GGS_Location var_endOfMethodLocation_2926 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 63)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 64)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingExtensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_methodName_2645, var_formalParameterList_2775, var_routineInstructionList_2885, var_endOfMethodLocation_2926, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-method.galgas4", 65)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i173_indexing (Lexique_galgasScanner_34_ * inCompiler) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i174_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-getter.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("abstract-getter.galgas4", 27)) ;
  GGS_LocatedString var_mGetterName_1501 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-getter.galgas4", 28)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_mFormalInputParameterList_1643 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_mFormalInputParameterList_1643, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("abstract-getter.galgas4", 30)) ;
  GGS_LocatedString var_returnedTypeName_1725 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_1725, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_AbstractExtensionGetterAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_mGetterName_1501, var_mFormalInputParameterList_1643, var_returnedTypeName_1725, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("abstract-getter.galgas4", 32)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i174_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("abstract-getter.galgas4", 26)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("abstract-getter.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_abstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("abstract-getter.galgas4", 28)) ;
  nt_formal_5F_input_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("abstract-getter.galgas4", 30)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i175_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 38)) ;
  GGS_LocatedString var_typeName_2024 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_2024, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 40)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_186 (inCompiler) == 2) {
      GGS_LocatedString var_t_2118 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_2118, inCompiler) ;
      var_typeName_2024 = function_makeEmbeddedTypeLName (var_typeName_2024, var_t_2118, inCompiler COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 44)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 45)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_getterName_2231 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 47)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_2380 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_2380, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 49)) ;
  GGS_LocatedString var_returnedTypeName_2461 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_2461, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingAbstractExtensionGetterAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), var_typeName_2024, var_getterName_2231, var_formalInputParameterList_2380, var_returnedTypeName_2461, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 51)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i175_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 38)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 40)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_186 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i176_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_override COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 64)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 65)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 66)) ;
  GGS_LocatedString var_getterName_2981 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_overrideAbstractExtensionGetterDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 67)) ;
  GGS__5B_FormalInputParameterAST_5D_ var_formalInputParameterList_3130 ;
  nt_formal_5F_input_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalInputParameterList_3130, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2D__3E_ COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 69)) ;
  GGS_LocatedString var_returnedTypeName_3211 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_returnedTypeName_3211, inCompiler) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OverridingAbstractExtensionGetterAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_getterName_2981, var_formalInputParameterList_3130, var_returnedTypeName_3211, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-overriding-abstract-getter.galgas4", 71)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i176_indexing (Lexique_galgasScanner_34_ * inCompiler) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i177_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 27)) ;
  GGS_Bool var_isUsefull_1553 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_187 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 31)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_1553.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 33)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 33)) ;
        }
      }
      var_isUsefull_1553 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_routineName_1755 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 37)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_1870 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1870, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 39)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_1980 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_1980, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 41)) ;
  GGS_Location var_endOfInstructionList_2020 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 42)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ProcDeclarationAST::init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure_21__21_ (GGS_Bool (false), GGS_Bool (false), var_routineName_1755, var_formalParameterList_1870, var_isUsefull_1553, var_routineInstructionList_1980, var_endOfInstructionList_2020, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 43)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i177_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_187 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i178_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 58)) ;
  GGS_Bool var_isUsefull_2523 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_188 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_usefull COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 62)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = var_isUsefull_2523.boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          fixItArray2.appendObject (FixItDescription (EnumFixItKind::fixItRemove, "")) ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 64)), GGS_String ("duplicate attribute"), fixItArray2  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 64)) ;
        }
      }
      var_isUsefull_2523 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_routineName_2725 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 68)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_2840 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2840, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 70)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2950 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2950, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 72)) ;
  GGS_Location var_endOfInstructionList_2990 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 73)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ProcDeclarationAST::init_21_isPredefined_21_isFilePrivate_21__21__21_usefullProcedure_21__21_ (GGS_Bool (false), GGS_Bool (true), var_routineName_2725, var_formalParameterList_2840, var_isUsefull_2523, var_routineInstructionList_2950, var_endOfInstructionList_2990, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 74)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i178_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 57)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("procedure-declaration.galgas4", 58)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_188 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i179_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 25)) ;
  GGS_LocatedString var_typeName_1455 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1455, inCompiler) ;
  switch (select_galgas_34_Syntax_189 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 29)) ;
    switch (select_galgas_34_Syntax_190 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 31)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_EquatableExtensionAST::init_21_isPredefined_21__21_ (GGS_Bool (false), var_typeName_1455, GGS_EquatableComparableExtension::class_func_equatable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 35)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 32)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 38)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_EquatableExtensionAST::init_21_isPredefined_21__21_ (GGS_Bool (false), var_typeName_1455, GGS_EquatableComparableExtension::class_func_comparable (SOURCE_FILE ("extension-equatable-comparable.galgas4", 42)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 39)) ;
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
    if (select_galgas_34_Syntax_191 (inCompiler) == 2) {
      nt_method_5F_declaration_ (var_typeName_1455, ioArgument_ioDeclarations, inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 51)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i179_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 25)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_189 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 29)) ;
    switch (select_galgas_34_Syntax_190 (inCompiler)) {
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
    if (select_galgas_34_Syntax_191 (inCompiler) == 2) {
      nt_method_5F_declaration_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-equatable-comparable.galgas4", 51)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i180_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 25)) ;
  GGS_LocatedString var_typeName_1464 ;
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_1464, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_192 (inCompiler) == 2) {
      GGS_LocatedString var_t_1558 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_t_1558, inCompiler) ;
      var_typeName_1464 = function_makeEmbeddedTypeLName (var_typeName_1464, var_t_1558, inCompiler COMMA_SOURCE_FILE ("extension-method.galgas4", 31)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 32)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_LocatedString var_methodName_1685 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 34)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_1807 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_1807, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 36)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_1917 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_1917, inCompiler) ;
  GGS_Location var_endOfMethodLocation_1949 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 39)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExtensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), var_typeName_1464, var_methodName_1685, var_formalParameterList_1807, var_routineInstructionList_1917, var_endOfMethodLocation_1949, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-method.galgas4", 40)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i180_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 25)) ;
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("extension-method.galgas4", 27)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_192 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i181_ (const GGS_LocatedString constinArgument_inTypeName,
                                                                                  GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 54)) ;
  GGS_LocatedString var_methodName_2489 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 55)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_2611 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_2611, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 57)) ;
  GGS__5B_SemanticInstructionAST_5D_ var_routineInstructionList_2721 ;
  nt_semantic_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_routineInstructionList_2721, inCompiler) ;
  GGS_Location var_endOfMethodLocation_2753 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("extension-method.galgas4", 59)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 60)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExtensionMethodAST::init_21_isPredefined_21__21__21__21__21_ (GGS_Bool (false), constinArgument_inTypeName, var_methodName_2489, var_formalParameterList_2611, var_routineInstructionList_2721, var_endOfMethodLocation_2753, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("extension-method.galgas4", 61)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_method_5F_declaration_i181_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("extension-method.galgas4", 54)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_extensionMethodDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("extension-method.galgas4", 55)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("extension-method.galgas4", 57)) ;
  nt_semantic_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("extension-method.galgas4", 60)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_acces_5F_control_i182_ (GGS_AccessControlAST & outArgument_outAccessControl,
                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outAccessControl.drop () ; // Release 'out' argument
  switch (select_galgas_34_Syntax_193 (inCompiler)) {
  case 1: {
    outArgument_outAccessControl = GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("accessControl.galgas4", 29)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_public COMMA_SOURCE_FILE ("accessControl.galgas4", 31)) ;
    outArgument_outAccessControl = GGS_AccessControlAST::class_func_publicAccess (SOURCE_FILE ("accessControl.galgas4", 32)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_protected COMMA_SOURCE_FILE ("accessControl.galgas4", 34)) ;
    switch (select_galgas_34_Syntax_194 (inCompiler)) {
    case 1: {
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_protectedAccess (SOURCE_FILE ("accessControl.galgas4", 36)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 38)) ;
      GGS_LocatedString var_value_1781 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 39)) ;
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = GGS_Bool (ComparisonKind::notEqual, var_value_1781.readProperty_string ().objectCompare (GGS_String ("set"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (var_value_1781.readProperty_location (), GGS_String ("only 'set' is allowed here"), fixItArray1  COMMA_SOURCE_FILE ("accessControl.galgas4", 41)) ;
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
    switch (select_galgas_34_Syntax_195 (inCompiler)) {
    case 1: {
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_privateAccess (SOURCE_FILE ("accessControl.galgas4", 49)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 51)) ;
      GGS_LocatedString var_value_2095 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 52)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = GGS_Bool (ComparisonKind::notEqual, var_value_2095.readProperty_string ().objectCompare (GGS_String ("set"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (var_value_2095.readProperty_location (), GGS_String ("only 'set' is allowed here"), fixItArray3  COMMA_SOURCE_FILE ("accessControl.galgas4", 54)) ;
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
    switch (select_galgas_34_Syntax_196 (inCompiler)) {
    case 1: {
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_fileprivateSetAccess (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("accessControl.galgas4", 62))  COMMA_SOURCE_FILE ("accessControl.galgas4", 62)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("accessControl.galgas4", 64)) ;
      GGS_LocatedString var_value_2448 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("accessControl.galgas4", 65)) ;
      outArgument_outAccessControl = GGS_AccessControlAST::class_func_fileprivateSetAccess (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("accessControl.galgas4", 66))  COMMA_SOURCE_FILE ("accessControl.galgas4", 66)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::notEqual, var_value_2448.readProperty_string ().objectCompare (GGS_String ("set"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (var_value_2448.readProperty_location (), GGS_String ("only 'set' is allowed here"), fixItArray5  COMMA_SOURCE_FILE ("accessControl.galgas4", 68)) ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_acces_5F_control_i182_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_193 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_public COMMA_SOURCE_FILE ("accessControl.galgas4", 31)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_protected COMMA_SOURCE_FILE ("accessControl.galgas4", 34)) ;
    switch (select_galgas_34_Syntax_194 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_195 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_196 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i183_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_struct COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 25)) ;
  GGS_LocatedString var_structTypeName_1431 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 26)) ;
  GGS_StructComparison var_comparison_1500 ;
  switch (select_galgas_34_Syntax_197 (inCompiler)) {
  case 1: {
    var_comparison_1500 = GGS_StructComparison::class_func_none (SOURCE_FILE ("declaration-type-struct.galgas4", 29)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 31)) ;
    var_comparison_1500 = GGS_StructComparison::class_func_comparable (SOURCE_FILE ("declaration-type-struct.galgas4", 32)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 34)) ;
    var_comparison_1500 = GGS_StructComparison::class_func_equatable (SOURCE_FILE ("declaration-type-struct.galgas4", 35)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 37)) ;
  GGS__5B_PropertyInCollectionAST_5D_ var_propertyList_1711 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_198 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_ (ioArgument_ioDeclarations, var_propertyList_1711, inCompiler) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_structTypeName_1431, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 45)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_StructDeclarationAST::init_21_isPredefined_21__21__21_enumeratedElementTypeName_21_comparison_21_isUsefullStruct (GGS_Bool (false), var_structTypeName_1431, var_propertyList_1711, GGS_String::makeEmptyString (), var_comparison_1500, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 46)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i183_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_struct COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 25)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-struct.galgas4", 26)) ;
  switch (select_galgas_34_Syntax_197 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_198 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_property_5F_declaration_i184_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                    GGS__5B_PropertyInCollectionAST_5D_ & ioArgument_ioAttributeInCollectionList,
                                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  GGS_AccessControlAST var_accessControl_2192 ;
  nt_acces_5F_control_ (var_accessControl_2192, inCompiler) ;
  GGS_PropertyMutability var_mutability_2234 ;
  switch (select_galgas_34_Syntax_199 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("declaration-property.galgas4", 48)) ;
    var_mutability_2234 = GGS_PropertyMutability::class_func_mutableProperty (SOURCE_FILE ("declaration-property.galgas4", 49)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declaration-property.galgas4", 51)) ;
    extensionMethod_checkCompatibilityWithLet (var_accessControl_2192, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-property.galgas4", 52)), inCompiler COMMA_SOURCE_FILE ("declaration-property.galgas4", 52)) ;
    var_mutability_2234 = GGS_PropertyMutability::class_func_constantProperty (SOURCE_FILE ("declaration-property.galgas4", 53)) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_propertyName_2444 ;
  GGS_LocatedString var_propertyTypeName_2479 ;
  switch (select_galgas_34_Syntax_200 (inCompiler)) {
  case 1: {
    var_propertyName_2444 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-property.galgas4", 58)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-property.galgas4", 59)) ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_propertyTypeName_2479, inCompiler) ;
  } break ;
  case 2: {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_propertyTypeName_2479, inCompiler) ;
    var_propertyName_2444 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-property.galgas4", 63)) ;
  } break ;
  default:
    break ;
  }
  GGS_Bool var_selectorAttribute_2734 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_201 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_initArgLabel COMMA_SOURCE_FILE ("declaration-property.galgas4", 68)) ;
      var_selectorAttribute_2734 = GGS_Bool (true) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  GGS_PropertyInCollectionInitializationAST var_initialization_2888 ;
  switch (select_galgas_34_Syntax_202 (inCompiler)) {
  case 1: {
    var_initialization_2888 = GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("declaration-property.galgas4", 73)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declaration-property.galgas4", 75)) ;
    GGS_SemanticExpressionAST var_expression_3003 ;
    nt_expression_ (ioArgument_ioDeclarations, var_expression_3003, inCompiler) ;
    var_initialization_2888 = GGS_PropertyInCollectionInitializationAST::class_func_some (var_expression_3003  COMMA_SOURCE_FILE ("declaration-property.galgas4", 77)) ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioAttributeInCollectionList.plusPlusAssignOperation (GGS_PropertyInCollectionAST::init_21_mutability_21_typeName_21_name_21__21_hasSelector_21_initialization (var_mutability_2234, var_propertyTypeName_2479, var_propertyName_2444, var_accessControl_2192, var_selectorAttribute_2734, var_initialization_2888, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-property.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_property_5F_declaration_i184_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_acces_5F_control_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_199 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_var COMMA_SOURCE_FILE ("declaration-property.galgas4", 48)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_let COMMA_SOURCE_FILE ("declaration-property.galgas4", 51)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_200 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-property.galgas4", 58)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-property.galgas4", 59)) ;
    nt_type_5F_definition_indexing (inCompiler) ;
  } break ;
  case 2: {
    nt_type_5F_definition_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-property.galgas4", 63)) ;
  } break ;
  default:
    break ;
  }
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_201 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_initArgLabel COMMA_SOURCE_FILE ("declaration-property.galgas4", 68)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  switch (select_galgas_34_Syntax_202 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3D_ COMMA_SOURCE_FILE ("declaration-property.galgas4", 75)) ;
    nt_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i185_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_enum COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 27)) ;
  GGS_LocatedString var_enumTypeName_1528 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_enumDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 28)) ;
  GGS_StructComparison var_comparison_1593 = GGS_StructComparison::class_func_none (SOURCE_FILE ("declaration-type-enum.galgas4", 29)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_203 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_comparable COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 32)) ;
      switch (var_comparison_1593.enumValue ()) {
      case GGS_StructComparison::Enumeration::invalid:
        break ;
      case GGS_StructComparison::Enumeration::enum_none:
        {
          var_comparison_1593 = GGS_StructComparison::class_func_comparable (SOURCE_FILE ("declaration-type-enum.galgas4", 35)) ;
        }
        break ;
      case GGS_StructComparison::Enumeration::enum_comparable:
        {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 37)), GGS_String ("duplicated attribute"), fixItArray1  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 37)) ;
        }
        break ;
      case GGS_StructComparison::Enumeration::enum_equatable:
        {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 39)), GGS_String ("%comparable and %equatable are mutually exclusive"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 39)) ;
        }
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 42)) ;
      switch (var_comparison_1593.enumValue ()) {
      case GGS_StructComparison::Enumeration::invalid:
        break ;
      case GGS_StructComparison::Enumeration::enum_none:
        {
          var_comparison_1593 = GGS_StructComparison::class_func_equatable (SOURCE_FILE ("declaration-type-enum.galgas4", 45)) ;
        }
        break ;
      case GGS_StructComparison::Enumeration::enum_equatable:
        {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 47)), GGS_String ("duplicated attribute"), fixItArray3  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 47)) ;
        }
        break ;
      case GGS_StructComparison::Enumeration::enum_comparable:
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
  GGS__5B_EnumConstant_5D_ var_constantList_2222 = GGS__5B_EnumConstant_5D_::init (HERE) ;
  bool repeatFlag_5 = true ;
  while (repeatFlag_5) {
    switch (select_galgas_34_Syntax_204 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 56)) ;
      GGS_LocatedString var_constantName_2300 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 57)) ;
      GGS__5B_AssociatedValue_5D_ var_associatedValueTypeList_2342 = GGS__5B_AssociatedValue_5D_::init (HERE) ;
      switch (select_galgas_34_Syntax_205 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 61)) ;
        bool repeatFlag_6 = true ;
        while (repeatFlag_6) {
          GGS_LocatedString var_associatedValueType_2473 ;
          nt_type_5F_definition_ (ioArgument_ioDeclarations, var_associatedValueType_2473, inCompiler) ;
          GGS_LocatedString var_associatedValueName_2523 = inCompiler->synthetizedAttribute_tokenString () ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 64)) ;
          {
          var_associatedValueTypeList_2342.setter_append (GGS_AssociatedValue::init_21__21_ (var_associatedValueType_2473, var_associatedValueName_2523, inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 65)) ;
          }
          if (select_galgas_34_Syntax_206 (inCompiler) == 2) {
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
      var_constantList_2222.plusPlusAssignOperation (GGS_EnumConstant::init_21__21_ (var_constantName_2300, var_associatedValueTypeList_2342, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 71)) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_enumTypeName_1528, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_5 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 75)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, var_constantList_2222.getter_count (SOURCE_FILE ("declaration-type-enum.galgas4", 76)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (var_enumTypeName_1528.readProperty_location (), GGS_String ("an enumerated type must define at least one case constant"), fixItArray8  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 77)) ;
    }
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_EnumDeclarationAST::init_21_isPredefined_21__21__21_comparison (GGS_Bool (false), var_enumTypeName_1528, var_constantList_2222, var_comparison_1593, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 79)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i185_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_enum COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_enumDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 28)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_203 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_204 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 56)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 57)) ;
      switch (select_galgas_34_Syntax_205 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 61)) ;
        bool repeatFlag_2 = true ;
        while (repeatFlag_2) {
          nt_type_5F_definition_indexing (inCompiler) ;
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-enum.galgas4", 64)) ;
          if (select_galgas_34_Syntax_206 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i186_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_optionset COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 27)) ;
  GGS_LocatedString var_optionSetTypeName_1547 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 28)) ;
  GGS_Bool var_isEquatable_1607 ;
  switch (select_galgas_34_Syntax_207 (inCompiler)) {
  case 1: {
    var_isEquatable_1607 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 33)) ;
    var_isEquatable_1607 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 36)) ;
  GGS__5B_LocatedString_5D_ var_slotList_1747 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_208 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_case COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 40)) ;
      GGS_LocatedString var_slotName_1821 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 41)) ;
      var_slotList_1747.plusPlusAssignOperation (var_slotName_1821  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 42)) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_optionSetTypeName_1547, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 46)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, var_slotList_1747.getter_count (SOURCE_FILE ("declaration-type-optionset.galgas4", 47)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (var_optionSetTypeName_1547.readProperty_location (), GGS_String ("an optionset type must define at least one case constant"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 48)) ;
    }
  }
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_OptionSetDeclarationAST::init_21_isPredefined_21__21__21_isEquatable (GGS_Bool (false), var_optionSetTypeName_1547, var_slotList_1747, var_isEquatable_1607, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 50)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i186_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_optionset COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-optionset.galgas4", 28)) ;
  switch (select_galgas_34_Syntax_207 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_208 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i187_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_graph COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 27)) ;
  GGS_LocatedString var_graphTypeName_1543 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_graphDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 29)) ;
  GGS_LocatedString var_elementTypeName_1639 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_elementTypeName_1639, inCompiler) ;
  GGS_LocatedString var_arrayTypeName_1664 = function_makeArrayTypeLName (var_elementTypeName_1639, inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 31)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (var_arrayTypeName_1664.readProperty_string () COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 32)).operator_not (SOURCE_FILE ("declaration-type-graph.galgas4", 32)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (var_arrayTypeName_1664.readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 33)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ArrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (false), var_arrayTypeName_1664, var_elementTypeName_1639, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 34)) ;
    }
  }
  GGS_String var_lstringArrayTypeName_2155 = function_makeArrayTypeName (GGS_String ("LocatedString"), inCompiler COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 42)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (var_lstringArrayTypeName_2155 COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 43)).operator_not (SOURCE_FILE ("declaration-type-graph.galgas4", 43)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (var_lstringArrayTypeName_2155  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 44)) ;
      ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ArrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (false), var_lstringArrayTypeName_2155.getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 47)), GGS_String ("LocatedString").getter_nowhere (SOURCE_FILE ("declaration-type-graph.galgas4", 48)), GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 45)) ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 52)) ;
  GGS__5B_GraphInsertModifier_5D_ var_graphInsertModifierList_2638 = GGS__5B_GraphInsertModifier_5D_::init (HERE) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_galgas_34_Syntax_209 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 56)) ;
      GGS_LocatedString var_insertName_2771 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 57)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 58)) ;
      GGS_LocatedString var_errorMessage_2848 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 59)) ;
      var_graphInsertModifierList_2638.plusPlusAssignOperation (GGS_GraphInsertModifier::init_21__21_ (var_insertName_2771, var_errorMessage_2848, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 60)) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 62)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_GraphDeclarationAST::init_21_isPredefined_21__21__21__21_ (GGS_Bool (false), var_graphTypeName_1543, var_arrayTypeName_1664, var_elementTypeName_1639, var_graphInsertModifierList_2638, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 63)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i187_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_graph COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_graphDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 28)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 29)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-graph.galgas4", 52)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_209 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_type_5F_definition_i188_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                               GGS_LocatedString & outArgument_outTypeName,
                                                                               Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, outArgument_outTypeName, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_210 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 93)) ;
      GGS_LocatedString var_typeName_4309 ;
      nt_simple_5F_type_5F_definition_ (ioArgument_ioDeclarations, var_typeName_4309, inCompiler) ;
      outArgument_outTypeName = function_makeEmbeddedTypeLName (outArgument_outTypeName, var_typeName_4309, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 95)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 97)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_t_4484 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_t_4484, inCompiler) ;
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (var_t_4484.readProperty_location (), GGS_String ("not handled yet"), fixItArray2  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 100)) ;
        if (select_galgas_34_Syntax_211 (inCompiler) == 2) {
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
  switch (select_galgas_34_Syntax_212 (inCompiler)) {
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
    GGS_LocatedString var_unwrappedTypeName_4756 = outArgument_outTypeName ;
    {
    extensionSetter_getOptionalTypeName (ioArgument_ioDeclarations, outArgument_outTypeName, var_unwrappedTypeName_4756, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 114)) ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_type_5F_definition_i188_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_210 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2E_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 93)) ;
      nt_simple_5F_type_5F_definition_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 97)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        nt_type_5F_definition_indexing (inCompiler) ;
        if (select_galgas_34_Syntax_211 (inCompiler) == 2) {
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
  switch (select_galgas_34_Syntax_212 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i189_ (GGS_GalgasDeclarationAST & /* ioArgument__5F_ioDeclarations */,
                                                                                         GGS_LocatedString & outArgument_outTypeName,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  outArgument_outTypeName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 122)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i189_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 122)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i190_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS_LocatedString & outArgument_outTypeName,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 129)) ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, outArgument_outTypeName, inCompiler) ;
  switch (select_galgas_34_Syntax_213 (inCompiler)) {
  case 1: {
    GGS_LocatedString var_elementTypeName_5505 = outArgument_outTypeName ;
    outArgument_outTypeName = function_makeArrayTypeLName (var_elementTypeName_5505, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 133)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (outArgument_outTypeName.readProperty_string () COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 134)).operator_not (SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 134)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (outArgument_outTypeName.readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 135)) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ArrayTypeDeclarationAST::init_21_isPredefined_21_arrayTypeName_21_elementTypeName_21_isUsefull (GGS_Bool (false), outArgument_outTypeName, var_elementTypeName_5505, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 136)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 144)) ;
    GGS_LocatedString var_keyTypeName_6015 = outArgument_outTypeName ;
    GGS_LocatedString var_valueTypeName_6089 ;
    nt_type_5F_definition_ (ioArgument_ioDeclarations, var_valueTypeName_6089, inCompiler) ;
    outArgument_outTypeName = function_makeDictionaryTypeLName (var_keyTypeName_6015, var_valueTypeName_6089, inCompiler COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 147)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioDeclarations.readProperty_implicitTypeDeclarationSet ().getter_contains (outArgument_outTypeName.readProperty_string () COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 148)).operator_not (SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 148)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioDeclarations.mProperty_implicitTypeDeclarationSet.plusPlusAssignOperation (outArgument_outTypeName.readProperty_string ()  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 149)) ;
        ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_DictionaryDeclarationAST::init_21_isPredefined_21_dictionaryTypeName_21_keyTypeName_21_valueTypeName_21_equatable (GGS_Bool (false), outArgument_outTypeName, var_keyTypeName_6015, var_valueTypeName_6089, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 150)) ;
      }
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5D_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 159)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i190_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__5B_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 129)) ;
  nt_type_5F_definition_indexing (inCompiler) ;
  switch (select_galgas_34_Syntax_213 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i191_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                         GGS_LocatedString & outArgument_outTypeName,
                                                                                         Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outTypeName.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 166)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_type_5F_definition_ (ioArgument_ioDeclarations, outArgument_outTypeName, inCompiler) ;
    if (select_galgas_34_Syntax_214 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_simple_5F_type_5F_definition_i191_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 166)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_type_5F_definition_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_214 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 170)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__29_ COMMA_SOURCE_FILE ("declaration-type-alias-and-type-declaration.galgas4", 173)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i192_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_map COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 27)) ;
  GGS_LocatedString var_mapTypeName_1541 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_mapDefinition, "") ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, ".element") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 28)) ;
  GGS_Bool var_isEquatable_1621 ;
  switch (select_galgas_34_Syntax_215 (inCompiler)) {
  case 1: {
    var_isEquatable_1621 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 33)) ;
    var_isEquatable_1621 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  GGS_Bool var_isOverridable_1742 ;
  switch (select_galgas_34_Syntax_216 (inCompiler)) {
  case 1: {
    var_isOverridable_1742 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_overridable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 40)) ;
    var_isOverridable_1742 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 43)) ;
  GGS__5B_PropertyInCollectionAST_5D_ var_propertyList_1874 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  GGS__5B_InsertSetterAST_5D_ var_mInsertSetterList_1926 = GGS__5B_InsertSetterAST_5D_::init (HERE) ;
  GGS__5B_MapAccessorAST_5D_ var_mSearchMethodList_1992 = GGS__5B_MapAccessorAST_5D_::init (HERE) ;
  GGS__5B_MapAccessorAST_5D_ var_mRemoveSetterList_2041 = GGS__5B_MapAccessorAST_5D_::init (HERE) ;
  GGS__5B_MapAccessorAST_5D_ var_replaceMethodList_2090 = GGS__5B_MapAccessorAST_5D_::init (HERE) ;
  GGS__5B_Location_5D_ var_insertOrReplaceDeclarationListAST_2133 = GGS__5B_Location_5D_::init (HERE) ;
  GGS__5B_MapAccessorAST_5D_ var_searchSubcriptListAST_2198 = GGS__5B_MapAccessorAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_217 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_ (ioArgument_ioDeclarations, var_propertyList_1874, inCompiler) ;
    } break ;
    case 3: {
      nt_map_5F_insert_5F_setter_5F_declaration_ (var_mInsertSetterList_1926, inCompiler) ;
    } break ;
    case 4: {
      nt_search_5F_method_5F_declaration_ (var_mSearchMethodList_1992, inCompiler) ;
    } break ;
    case 5: {
      nt_search_5F_subcript_5F_declaration_ (var_searchSubcriptListAST_2198, inCompiler) ;
    } break ;
    case 6: {
      nt_remove_5F_setter_5F_declaration_ (var_mRemoveSetterList_2041, inCompiler) ;
    } break ;
    case 7: {
      nt_replace_5F_setter_5F_declaration_ (var_replaceMethodList_2090, inCompiler) ;
    } break ;
    case 8: {
      nt_insert_5F_or_5F_replace_5F_declaration_ (var_insertOrReplaceDeclarationListAST_2133, inCompiler) ;
    } break ;
    case 9: {
      nt_method_5F_declaration_ (var_mapTypeName_1541, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 69)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_MapDeclarationAST::init_21_isPredefined_21__21__21__21__21__21__21__21__21_equatable_21_overridable (GGS_Bool (false), var_mapTypeName_1541, var_propertyList_1874, var_mInsertSetterList_1926, var_mSearchMethodList_1992, var_searchSubcriptListAST_2198, var_mRemoveSetterList_2041, var_replaceMethodList_2090, var_insertOrReplaceDeclarationListAST_2133, var_isEquatable_1621, var_isOverridable_1742, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 70)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i192_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_map COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_mapDefinition, "") ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_structDefinition, ".element") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 28)) ;
  switch (select_galgas_34_Syntax_215 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_equatable COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 33)) ;
  } break ;
  default:
    break ;
  }
  switch (select_galgas_34_Syntax_216 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_217 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_method_5F_declaration_i193_ (GGS__5B_MapAccessorAST_5D_ & ioArgument_ioMapSearchMethodListAST,
                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchMethod COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 88)) ;
  GGS_LocatedString var_methodName_3440 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 90)) ;
  GGS_LocatedString var_errorMessage_3513 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 91)) ;
  ioArgument_ioMapSearchMethodListAST.plusPlusAssignOperation (GGS_MapAccessorAST::init_21__21_ (var_methodName_3440, var_errorMessage_3513, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 92)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_method_5F_declaration_i193_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchMethod COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 88)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 90)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 91)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_subcript_5F_declaration_i194_ (GGS__5B_MapAccessorAST_5D_ & ioArgument_ioMapSearchSubcriptListAST,
                                                                                              Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchSubscript COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 98)) ;
  GGS_LocatedString var_methodName_3842 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 99)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 100)) ;
  GGS_LocatedString var_errorMessage_3915 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 101)) ;
  ioArgument_ioMapSearchSubcriptListAST.plusPlusAssignOperation (GGS_MapAccessorAST::init_21__21_ (var_methodName_3842, var_errorMessage_3915, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 102)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_search_5F_subcript_5F_declaration_i194_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_searchSubscript COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 98)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 99)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 100)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 101)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_remove_5F_setter_5F_declaration_i195_ (GGS__5B_MapAccessorAST_5D_ & ioArgument_ioMapRemoveMethodListAST,
                                                                                            Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_removeSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 108)) ;
  GGS_LocatedString var_mMethodName_4239 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 110)) ;
  GGS_LocatedString var_mErrorMessage_4313 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 111)) ;
  ioArgument_ioMapRemoveMethodListAST.plusPlusAssignOperation (GGS_MapAccessorAST::init_21__21_ (var_mMethodName_4239, var_mErrorMessage_4313, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 112)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_remove_5F_setter_5F_declaration_i195_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_removeSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 108)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 109)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 110)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 111)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_replace_5F_setter_5F_declaration_i196_ (GGS__5B_MapAccessorAST_5D_ & ioArgument_ioMapReplaceMethodListAST,
                                                                                             Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 118)) ;
  GGS_LocatedString var_mMethodName_4641 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 119)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 120)) ;
  GGS_LocatedString var_mErrorMessage_4715 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 121)) ;
  ioArgument_ioMapReplaceMethodListAST.plusPlusAssignOperation (GGS_MapAccessorAST::init_21__21_ (var_mMethodName_4641, var_mErrorMessage_4715, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 122)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_replace_5F_setter_5F_declaration_i196_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_replaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 118)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 119)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 120)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 121)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_insert_5F_or_5F_replace_5F_declaration_i197_ (GGS__5B_Location_5D_ & ioArgument_ioInsertOrReplaceDeclarationListAST,
                                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertOrReplaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 128)) ;
  ioArgument_ioInsertOrReplaceDeclarationListAST.plusPlusAssignOperation (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 129))  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 129)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_insert_5F_or_5F_replace_5F_declaration_i197_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertOrReplaceSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 128)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_map_5F_insert_5F_setter_5F_declaration_i198_ (GGS__5B_InsertSetterAST_5D_ & ioArgument_ioMapMethodList,
                                                                                                   Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 135)) ;
  GGS_LocatedString var_mMethodName_5315 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 136)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 137)) ;
  GGS_LocatedString var_mErrorMessage_5389 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 138)) ;
  GGS_LocatedString var_mShadowErrorMessage_5426 ;
  switch (select_galgas_34_Syntax_218 (inCompiler)) {
  case 1: {
    var_mShadowErrorMessage_5426 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 141)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 143)) ;
    var_mShadowErrorMessage_5426 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 144)) ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioMapMethodList.plusPlusAssignOperation (GGS_InsertSetterAST::init_21__21__21_ (var_mMethodName_5315, var_mErrorMessage_5389, var_mShadowErrorMessage_5426, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 146)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_map_5F_insert_5F_setter_5F_declaration_i198_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_insertSetter COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 135)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 136)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_errorMessage COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 137)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-map.galgas4", 138)) ;
  switch (select_galgas_34_Syntax_218 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i199_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 29)) ;
  nt_filewrapper_5F_declaration_ (GGS_Bool (false), ioArgument_ioDeclarations, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i199_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 29)) ;
  nt_filewrapper_5F_declaration_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i200_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 37)) ;
  nt_filewrapper_5F_declaration_ (GGS_Bool (true), ioArgument_ioDeclarations, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i200_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_private COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 36)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_filewrapper COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 37)) ;
  nt_filewrapper_5F_declaration_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_filewrapper_5F_declaration_i201_ (const GGS_Bool constinArgument_inIsPrivate,
                                                                                       GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_filewrapperName_2223 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 44)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 45)) ;
  GGS_LocatedString var_filewrapperPath_2322 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 46)) ;
  GGS__5B_LocatedString_5D_ temp_0 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 47)) ;
  GGS__5B_LocatedString_5D_ var_filewrapperTextFileExtensionList_2363 = temp_0 ;
  GGS__5B_LocatedString_5D_ temp_1 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("declaration-type-filewrapper.galgas4", 48)) ;
  GGS__5B_LocatedString_5D_ var_filewrapperBinaryFileExtensionList_2425 = temp_1 ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 49)) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    switch (select_galgas_34_Syntax_219 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_textFileExtension COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 52)) ;
      GGS_LocatedString var_pathExtension_2564 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 53)) ;
      var_filewrapperTextFileExtensionList_2363.plusPlusAssignOperation (var_pathExtension_2564  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 54)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_binaryFileExtension COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 56)) ;
      GGS_LocatedString var_pathExtension_2718 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 57)) ;
      var_filewrapperBinaryFileExtensionList_2425.plusPlusAssignOperation (var_pathExtension_2718  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 58)) ;
    } break ;
    default:
      repeatFlag_2 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 60)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_FilewrapperDeclarationAST::init_21_isPredefined_21__21__21__21__21__21_ (GGS_Bool (false), constinArgument_inIsPrivate, GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 64)), var_filewrapperName_2223, var_filewrapperPath_2322, var_filewrapperTextFileExtensionList_2363, var_filewrapperBinaryFileExtensionList_2425, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 61)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_filewrapper_5F_declaration_i201_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_filewrapperDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 44)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 45)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 46)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-filewrapper.galgas4", 49)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_219 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i202_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_sortedarray COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 13)) ;
  GGS_LocatedString var_sortedArrayTypeName_594 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 14)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 15)) ;
  GGS_LocatedString var_elementTypeName_641 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 17)) ;
  GGS__5B_SortedArraySortDescriptorAST_5D_ var_sortDescriptorList_705 = GGS__5B_SortedArraySortDescriptorAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_sorted_5F_array_5F_sort_5F_descriptor_ (var_sortDescriptorList_705, inCompiler) ;
    if (select_galgas_34_Syntax_220 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 22)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 24)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_SortedArrayTypeDeclarationAST::init_21_isPredefined_21_sortedArrayTypeName_21_elementTypeName_21_sortDescriptorList (GGS_Bool (false), var_sortedArrayTypeName_594, var_elementTypeName_641, var_sortDescriptorList_705, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 25)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i202_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_sortedarray COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 13)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 14)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 15)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 17)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_sorted_5F_array_5F_sort_5F_descriptor_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_220 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 22)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 24)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_sorted_5F_array_5F_sort_5F_descriptor_i203_ (GGS__5B_SortedArraySortDescriptorAST_5D_ & ioArgument_ioSortedListSortDescriptorList,
                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  GGS_LocatedString var_propertyName_1330 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 36)) ;
  GGS_Bool var_ascending_1357 ;
  switch (select_galgas_34_Syntax_221 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 39)) ;
    var_ascending_1357 = GGS_Bool (true) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3E_ COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 42)) ;
    var_ascending_1357 = GGS_Bool (false) ;
  } break ;
  default:
    break ;
  }
  ioArgument_ioSortedListSortDescriptorList.plusPlusAssignOperation (GGS_SortedArraySortDescriptorAST::init_21__21_ (var_propertyName_1330, var_ascending_1357, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 45)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_sorted_5F_array_5F_sort_5F_descriptor_i203_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-sorted-array.galgas4", 36)) ;
  switch (select_galgas_34_Syntax_221 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i204_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  GGS_Bool var_isAbstract_1513 ;
  GGS_Bool var_clonable_1537 ;
  GGS_Bool var_finalClass_1559 ;
  switch (select_galgas_34_Syntax_222 (inCompiler)) {
  case 1: {
    var_isAbstract_1513 = GGS_Bool (false) ;
    var_clonable_1537 = GGS_Bool (false) ;
    var_finalClass_1559 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_abstract COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 35)) ;
    var_isAbstract_1513 = GGS_Bool (true) ;
    var_clonable_1537 = GGS_Bool (false) ;
    var_finalClass_1559 = GGS_Bool (false) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_final COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 40)) ;
    var_isAbstract_1513 = GGS_Bool (false) ;
    var_clonable_1537 = GGS_Bool (false) ;
    var_finalClass_1559 = GGS_Bool (true) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_clonable COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 45)) ;
    var_isAbstract_1513 = GGS_Bool (false) ;
    var_clonable_1537 = GGS_Bool (true) ;
    var_finalClass_1559 = GGS_Bool (false) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_class COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 50)) ;
  GGS_LocatedString var_className_1992 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_classDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 51)) ;
  GGS_LocatedString var_superClassName_2052 ;
  switch (select_galgas_34_Syntax_223 (inCompiler)) {
  case 1: {
    var_superClassName_2052 = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("declaration-type-class.galgas4", 54)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 56)) ;
    var_superClassName_2052 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_classReferencedAsSuperClass, "") ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 57)) ;
  } break ;
  default:
    break ;
  }
  GGS_Bool var_generateInSeparateFile_2249 ;
  switch (select_galgas_34_Syntax_224 (inCompiler)) {
  case 1: {
    var_generateInSeparateFile_2249 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_generatedInSeparateFile COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 63)) ;
    var_generateInSeparateFile_2249 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 66)) ;
  GGS__5B_PropertyInCollectionAST_5D_ var_propertyList_2471 = GGS__5B_PropertyInCollectionAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_225 (inCompiler)) {
    case 2: {
      nt_property_5F_declaration_ (ioArgument_ioDeclarations, var_propertyList_2471, inCompiler) ;
    } break ;
    case 3: {
      nt_method_5F_declaration_ (var_className_1992, ioArgument_ioDeclarations, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 75)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ClassDeclarationAST::init_21_isPredefined_21__21__21__21__21__21__21_ (GGS_Bool (false), var_isAbstract_1513, var_finalClass_1559, var_className_1992, var_superClassName_2052, var_generateInSeparateFile_2249, var_propertyList_2471, var_clonable_1537, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-class.galgas4", 76)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i204_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_222 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_223 (inCompiler)) {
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
  switch (select_galgas_34_Syntax_224 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_225 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i205_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 27)) ;
  GGS_LocatedString var_externTypeName_1544 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_externTypeDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 28)) ;
  GGS_String var_cppPredeclarationCode_1634 ;
  nt_externtype_5F_cpp_5F_predeclaration_ (var_cppPredeclarationCode_1634, inCompiler) ;
  GGS_String var_cppClassCode_1701 ;
  nt_externtype_5F_cpp_5F_classdeclaration_ (var_cppClassCode_1701, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 31)) ;
  GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ var_externTypeConstructorList_1763 = GGS__5B__5B_TypeNameFormalParameterName_5D__5D_::init (HERE) ;
  GGS__5B_ExternTypeGetter_5D_ var_externTypeGetterList_1822 = GGS__5B_ExternTypeGetter_5D_::init (HERE) ;
  GGS__5B_ExternTypeSetter_5D_ var_externTypeSetterList_1876 = GGS__5B_ExternTypeSetter_5D_::init (HERE) ;
  GGS__5B_ExternTypeMethod_5D_ var_externTypeMethodList_1930 = GGS__5B_ExternTypeMethod_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_226 (inCompiler)) {
    case 2: {
      nt_externtype_5F_constructor_ (ioArgument_ioDeclarations, var_externTypeConstructorList_1763, inCompiler) ;
    } break ;
    case 3: {
      nt_externtype_5F_getter_ (ioArgument_ioDeclarations, var_externTypeGetterList_1822, inCompiler) ;
    } break ;
    case 4: {
      nt_externtype_5F_setter_ (ioArgument_ioDeclarations, var_externTypeSetterList_1876, inCompiler) ;
    } break ;
    case 5: {
      nt_externtype_5F_method_ (ioArgument_ioDeclarations, var_externTypeMethodList_1930, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 46)) ;
  ioArgument_ioDeclarations.mProperty_mDeclarationList.plusPlusAssignOperation (GGS_ExternTypeDeclarationAST::init_21_isPredefined_21__21__21__21__21__21__21_ (GGS_Bool (false), var_externTypeName_1544, var_cppPredeclarationCode_1634, var_cppClassCode_1701, var_externTypeConstructorList_1763, var_externTypeGetterList_1822, var_externTypeSetterList_1876, var_externTypeMethodList_1930, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 47)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i205_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extern COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 27)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_externTypeDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__40_type COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 28)) ;
  nt_externtype_5F_cpp_5F_predeclaration_indexing (inCompiler) ;
  nt_externtype_5F_cpp_5F_classdeclaration_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 31)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_226 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_predeclaration_i206_ (GGS_String & outArgument_outCppPredeclarationCode,
                                                                                                Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outCppPredeclarationCode.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 62)) ;
  outArgument_outCppPredeclarationCode = GGS_String::makeEmptyString () ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_227 (inCompiler) == 2) {
      GGS_LocatedString var_cppPredeclarationCodeElement_2888 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 66)) ;
      outArgument_outCppPredeclarationCode.plusAssignOperation(var_cppPredeclarationCodeElement_2888.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 67)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 69)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_predeclaration_i206_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 62)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_227 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 66)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 69)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_classdeclaration_i207_ (GGS_String & outArgument_outCppClassCode,
                                                                                                  Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outCppClassCode.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 75)) ;
  outArgument_outCppClassCode = GGS_String::makeEmptyString () ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_228 (inCompiler) == 2) {
      GGS_LocatedString var_cppPredeclarationCodeElement_3277 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 79)) ;
      outArgument_outCppClassCode.plusAssignOperation(var_cppPredeclarationCodeElement_3277.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 80)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 82)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_cpp_5F_classdeclaration_i207_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 75)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_228 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_literal_2D_string COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 79)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 82)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_constructor_i208_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                      GGS__5B__5B_TypeNameFormalParameterName_5D__5D_ & ioArgument_ioExternTypeConstructorList,
                                                                                      Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 90)) ;
  GGS__5B_TypeNameFormalParameterName_5D_ var_argumentTypeList_3717 = GGS__5B_TypeNameFormalParameterName_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_229 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_231 (inCompiler)) {
      case 1: {
        GGS_LocatedString var_selector_3815 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 96)) ;
        GGS_LocatedString var_argumentTypeName_3877 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_3877, inCompiler) ;
        GGS_LocatedString var_argumentName_3924 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 98)) ;
        var_argumentTypeList_3717.plusPlusAssignOperation (GGS_TypeNameFormalParameterName::init_21__21__21_ (var_selector_3815, var_argumentTypeName_3877, var_argumentName_3924, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 99)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_selector_4301 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 107)) ;
        GGS_LocatedString var_argumentTypeName_4372 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_4372, inCompiler) ;
        GGS_LocatedString var_argumentName_4419 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 109)) ;
        var_argumentTypeList_3717.plusPlusAssignOperation (GGS_TypeNameFormalParameterName::init_21__21__21_ (var_selector_4301, var_argumentTypeName_4372, var_argumentName_4419, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 110)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_230 (inCompiler) == 2) {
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
  ioArgument_ioExternTypeConstructorList.plusPlusAssignOperation (var_argumentTypeList_3717  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 117)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_constructor_i208_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_init COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 89)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 90)) ;
  switch (select_galgas_34_Syntax_229 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_231 (inCompiler)) {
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
      if (select_galgas_34_Syntax_230 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_getter_i209_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS__5B_ExternTypeGetter_5D_ & ioArgument_ioExternTypeGetterList,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 124)) ;
  GGS_LocatedString var_getterName_4919 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 125)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 126)) ;
  GGS__5B_TypeNameFormalParameterName_5D_ var_argumentTypeList_4977 = GGS__5B_TypeNameFormalParameterName_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_232 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_234 (inCompiler)) {
      case 1: {
        GGS_LocatedString var_selector_5075 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3F_selector_3A_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 132)) ;
        GGS_LocatedString var_argumentTypeName_5137 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_5137, inCompiler) ;
        GGS_LocatedString var_argumentName_5198 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 134)) ;
        var_argumentTypeList_4977.plusPlusAssignOperation (GGS_TypeNameFormalParameterName::init_21__21__21_ (var_selector_5075, var_argumentTypeName_5137, var_argumentName_5198, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 135)) ;
      } break ;
      case 2: {
        GGS_LocatedString var_selector_5590 = GGS_String::makeEmptyString ().getter_here (inCompiler COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 143)) ;
        GGS_LocatedString var_argumentTypeName_5661 ;
        nt_type_5F_definition_ (ioArgument_ioDeclarations, var_argumentTypeName_5661, inCompiler) ;
        GGS_LocatedString var_argumentName_5722 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 145)) ;
        var_argumentTypeList_4977.plusPlusAssignOperation (GGS_TypeNameFormalParameterName::init_21__21__21_ (var_selector_5590, var_argumentTypeName_5661, var_argumentName_5722, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 146)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_233 (inCompiler) == 2) {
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
  GGS_LocatedString var_resultTypeName_5928 ;
  nt_type_5F_definition_ (ioArgument_ioDeclarations, var_resultTypeName_5928, inCompiler) ;
  ioArgument_ioExternTypeGetterList.plusPlusAssignOperation (GGS_ExternTypeGetter::init_21__21__21_ (var_getterName_4919, var_resultTypeName_5928, var_argumentTypeList_4977, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 155)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_getter_i209_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_func COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 124)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 125)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__28_ COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 126)) ;
  switch (select_galgas_34_Syntax_232 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_234 (inCompiler)) {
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
      if (select_galgas_34_Syntax_233 (inCompiler) == 2) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_setter_i210_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS__5B_ExternTypeSetter_5D_ & ioArgument_ioExternTypeSetterList,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 162)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 163)) ;
  GGS_LocatedString var_setterName_6335 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 164)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_6420 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_6420, inCompiler) ;
  ioArgument_ioExternTypeSetterList.plusPlusAssignOperation (GGS_ExternTypeSetter::init_21__21_ (var_setterName_6335, var_formalParameterList_6420, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 166)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_setter_i210_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_mutating COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 162)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 163)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 164)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_method_i211_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                 GGS__5B_ExternTypeMethod_5D_ & ioArgument_ioExternTypeMethodList,
                                                                                 Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 173)) ;
  GGS_LocatedString var_methodName_6803 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 174)) ;
  GGS__5B_FormalParameterAST_5D_ var_formalParameterList_6888 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameterList_6888, inCompiler) ;
  ioArgument_ioExternTypeMethodList.plusPlusAssignOperation (GGS_ExternTypeMethod::init_21__21__21_ (var_methodName_6803, var_formalParameterList_6888, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 176)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 176)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_externtype_5F_method_i211_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_proc COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 173)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("declaration-type-extern.galgas4", 174)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i212_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 30)) ;
  GGS_LocatedString var_syntaxComponentName_1735 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 33)) ;
  GGS_LocatedString var_importedLexiqueReference_1812 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 34)) ;
  GGS_Bool var_hasTranslateFeature_1879 ;
  switch (select_galgas_34_Syntax_235 (inCompiler)) {
  case 1: {
    var_hasTranslateFeature_1879 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__2C_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 40)) ;
    inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__23_translatable COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 41)) ;
    var_hasTranslateFeature_1879 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 44)) ;
  GGS__5B_NonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_2069 = GGS__5B_NonterminalDeclarationAST_5D_::init (HERE) ;
  GGS__5B_SyntaxRuleAST_5D_ var_ruleList_2137 = GGS__5B_SyntaxRuleAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_236 (inCompiler)) {
    case 2: {
      nt_nonterminal_5F_declaration_ (ioArgument_ioDeclarations, var_nonterminalDeclarationList_2069, inCompiler) ;
    } break ;
    case 3: {
      nt_syntax_5F_rule_5F_declaration_ (ioArgument_ioDeclarations, var_ruleList_2137, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 55)) ;
  ioArgument_ioDeclarations.mProperty_mSyntaxComponentList.plusPlusAssignOperation (GGS_SyntaxComponentAST::init_21__21__21__21__21_ (var_syntaxComponentName_1735, var_importedLexiqueReference_1812, var_nonterminalDeclarationList_2069, var_ruleList_2137, var_hasTranslateFeature_1879, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 56)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i212_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 30)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 31)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3A_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 33)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 34)) ;
  switch (select_galgas_34_Syntax_235 (inCompiler)) {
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
    switch (select_galgas_34_Syntax_236 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i213_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                        Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 70)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 71)) ;
  GGS_LocatedString var_syntaxComponentName_2940 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 72)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 73)) ;
  GGS__5B_NonterminalDeclarationAST_5D_ var_nonterminalDeclarationList_3006 = GGS__5B_NonterminalDeclarationAST_5D_::init (HERE) ;
  GGS__5B_SyntaxRuleAST_5D_ var_ruleList_3074 = GGS__5B_SyntaxRuleAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_237 (inCompiler)) {
    case 2: {
      nt_nonterminal_5F_declaration_ (ioArgument_ioDeclarations, var_nonterminalDeclarationList_3006, inCompiler) ;
    } break ;
    case 3: {
      nt_syntax_5F_rule_5F_declaration_ (ioArgument_ioDeclarations, var_ruleList_3074, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 84)) ;
  {
  extensionSetter_insertKey (ioArgument_ioDeclarations.mProperty_mSyntaxExtensions, var_syntaxComponentName_2940.readProperty_string (), var_syntaxComponentName_2940, var_nonterminalDeclarationList_3006, var_ruleList_3074, inCompiler COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 85)) ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_declaration_i213_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_syntax COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 70)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_extension COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 71)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 72)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 73)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_galgas_34_Syntax_237 (inCompiler)) {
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_nonterminal_5F_declaration_i214_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                       GGS__5B_NonterminalDeclarationAST_5D_ & ioArgument_ioNonterminalDeclarationList,
                                                                                       Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 99)) ;
  GGS_LocatedString var_mNonterminalName_3961 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 100)) ;
  GGS__5B_NonTerminalLabelAST_5D_ var_labels_4035 = GGS__5B_NonTerminalLabelAST_5D_::init (HERE) ;
  GGS__5B_FormalParameterAST_5D_ var_firstBranchFormalParameters_4121 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_firstBranchFormalParameters_4121, inCompiler) ;
  var_labels_4035.plusPlusAssignOperation (GGS_NonTerminalLabelAST::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 103)), inCompiler COMMA_HERE), var_firstBranchFormalParameters_4121, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 103)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 103)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_238 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 106)) ;
      GGS_LocatedString var_labelName_4291 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 107)) ;
      GGS__5B_FormalParameterAST_5D_ var_formalParameters_4377 ;
      nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_formalParameters_4377, inCompiler) ;
      var_labels_4035.plusPlusAssignOperation (GGS_NonTerminalLabelAST::init_21__21__21_ (var_labelName_4291, var_formalParameters_4377, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 109)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 109)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioNonterminalDeclarationList.plusPlusAssignOperation (GGS_NonterminalDeclarationAST::init_21__21_ (var_mNonterminalName_3961, var_labels_4035, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 111)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_nonterminal_5F_declaration_i214_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 99)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 100)) ;
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_galgas_34_Syntax_238 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 106)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 107)) ;
      nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_label_i215_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                    const GGS_LocatedString constinArgument_inLabelName,
                                                                                    GGS__5B_SyntaxRuleLabelAST_5D_ & ioArgument_ioLabelList,
                                                                                    Lexique_galgasScanner_34_ * inCompiler) {
  GGS__5B_FormalParameterAST_5D_ var_mFormalParameters_5033 ;
  nt_formal_5F_parameter_5F_list_ (ioArgument_ioDeclarations, var_mFormalParameters_5033, inCompiler) ;
  GGS_Location var_endOfArguments_5060 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 122)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 123)) ;
  GGS__5B_SyntaxInstructionAST_5D_ var_mSyntaxInstructionList_5176 ;
  nt_syntax_5F_instruction_5F_list_ (ioArgument_ioDeclarations, var_mSyntaxInstructionList_5176, inCompiler) ;
  ioArgument_ioLabelList.plusPlusAssignOperation (GGS_SyntaxRuleLabelAST::init_21__21__21__21__21_ (constinArgument_inLabelName, var_mFormalParameters_5033, var_endOfArguments_5060, var_mSyntaxInstructionList_5176, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 130)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 125)) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_label_i215_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  nt_formal_5F_parameter_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 123)) ;
  nt_syntax_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__7D_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_declaration_i216_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          GGS__5B_SyntaxRuleAST_5D_ & ioArgument_ioRuleList,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 138)) ;
  GGS_LocatedString var_mNonterminalName_5646 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 139)) ;
  GGS_LocatedString var_labelName_5698 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 140)), inCompiler COMMA_HERE) ;
  GGS__5B_SyntaxRuleLabelAST_5D_ var_mLabelList_5752 = GGS__5B_SyntaxRuleLabelAST_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_syntax_5F_rule_5F_label_ (ioArgument_ioDeclarations, var_labelName_5698, var_mLabelList_5752, inCompiler) ;
    if (select_galgas_34_Syntax_239 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 145)) ;
      var_labelName_5698 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 146)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioRuleList.plusPlusAssignOperation (GGS_SyntaxRuleAST::init_21__21_ (var_mNonterminalName_5646, var_mLabelList_5752, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 148)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_rule_5F_declaration_i216_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_rule COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 138)) ;
  inCompiler->enterIndexing (Lexique_galgasScanner_34_::kIndexing_ruleDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3C_non_5F_terminal_3E_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 139)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_syntax_5F_rule_5F_label_indexing (inCompiler) ;
    if (select_galgas_34_Syntax_239 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_label COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 145)) ;
      inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken_identifier COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 146)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_5F_list_i217_ (GGS_GalgasDeclarationAST & ioArgument_ioDeclarations,
                                                                                          GGS__5B_SyntaxInstructionAST_5D_ & outArgument_outSyntaxInstructionList,
                                                                                          Lexique_galgasScanner_34_ * inCompiler) {
  outArgument_outSyntaxInstructionList.drop () ; // Release 'out' argument
  outArgument_outSyntaxInstructionList = GGS__5B_SyntaxInstructionAST_5D_::init (HERE) ;
  switch (select_galgas_34_Syntax_240 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_242 (inCompiler)) {
      case 1: {
        GGS_SemanticInstructionAST var_instruction_6581 ;
        nt_semantic_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_6581, inCompiler) ;
        outArgument_outSyntaxInstructionList.plusPlusAssignOperation (var_instruction_6581  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 165)) ;
      } break ;
      case 2: {
        GGS_SyntaxInstructionAST var_instruction_6711 ;
        nt_syntax_5F_instruction_ (ioArgument_ioDeclarations, var_instruction_6711, inCompiler) ;
        outArgument_outSyntaxInstructionList.plusPlusAssignOperation (var_instruction_6711  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 168)) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_241 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_243 (inCompiler)) {
        case 1: {
          inCompiler->acceptTerminal (Lexique_galgasScanner_34_::kToken__3B_ COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 172)) ;
        } break ;
        case 2: {
          GGS_String var_separator_6853 = GGS_String::class_func_separatorString (inCompiler  COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 174)) ;
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = var_separator_6853.getter_containsCharacter (GGS_Char (utf32 (10)) COMMA_SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 175)).operator_not (SOURCE_FILE ("galgasSyntaxComponentSyntax.galgas4", 175)).boolEnum () ;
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

void cParser_galgas_34_Syntax::rule_galgas_34_Syntax_syntax_5F_instruction_5F_list_i217_indexing (Lexique_galgasScanner_34_ * inCompiler) {
  switch (select_galgas_34_Syntax_240 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      switch (select_galgas_34_Syntax_242 (inCompiler)) {
      case 1: {
        nt_semantic_5F_instruction_indexing (inCompiler) ;
      } break ;
      case 2: {
        nt_syntax_5F_instruction_indexing (inCompiler) ;
      } break ;
      default:
        break ;
      }
      if (select_galgas_34_Syntax_241 (inCompiler) == 2) {
        switch (select_galgas_34_Syntax_243 (inCompiler)) {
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

