#include "all-declarations-0.h"
//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ActualParameterAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_::GGS__5B_ActualParameterAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_::GGS__5B_ActualParameterAST_5D_ (const GGS__5B_ActualParameterAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ & GGS__5B_ActualParameterAST_5D_::operator = (const GGS__5B_ActualParameterAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS__5B_ActualParameterAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ActualParameterAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::plusPlusAssignOperation (const GGS_ActualParameterAST & inValue
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ActualParameterAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ActualParameterAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS__5B_ActualParameterAST_5D_::add_operation (const GGS__5B_ActualParameterAST_5D_ & inOperand,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ActualParameterAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::plusAssignOperation (const GGS__5B_ActualParameterAST_5D_ inOperand,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::setter_append (const GGS_ActualParameterAST inValue,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::setter_insert (const GGS_ActualParameterAST inValue,
                                                    const GGS_U_33__32_ inInsertionIndex,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::setter_remove (GGS_ActualParameterAST & outValue,
                                                    const GGS_U_33__32_ inRemoveIndex,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::setter_removeFirst (GGS_ActualParameterAST & outValue,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::setter_removeLast (GGS_ActualParameterAST & outValue,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS__5B_ActualParameterAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualParameterAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ActualParameterAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ActualParameterAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS__5B_ActualParameterAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualParameterAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ActualParameterAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ActualParameterAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS__5B_ActualParameterAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                               const GGS_U_33__32_ & inLength,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualParameterAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ActualParameterAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ActualParameterAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterAST GGS__5B_ActualParameterAST_5D_::getter_first (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_ActualParameterAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterAST GGS__5B_ActualParameterAST_5D_::getter_last (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS_ActualParameterAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterAST GGS__5B_ActualParameterAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_ActualParameterAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                          const GGS_ActualParameterAST inValue,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ActualParameterAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ActualParameterAST_5D_::DownEnumerator__5B_ActualParameterAST_5D_ (const GGS__5B_ActualParameterAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterAST DownEnumerator__5B_ActualParameterAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ActualParameterAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ActualParameterAST_5D_::UpEnumerator__5B_ActualParameterAST_5D_ (const GGS__5B_ActualParameterAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterAST UpEnumerator__5B_ActualParameterAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @ActualParameterAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ActualParameterAST::objectCompare (const GGS_ActualParameterAST & inOperand) const {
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

GGS_ActualParameterAST::GGS_ActualParameterAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_ActualParameterAST::
ActualParameterAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterAST::GGS_ActualParameterAST (const cPtr_ActualParameterAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ActualParameterAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @ActualParameterAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_ActualParameterAST::cPtr_ActualParameterAST (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SemanticInstructionForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_::GGS__5B_SemanticInstructionForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_::GGS__5B_SemanticInstructionForGeneration_5D_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ & GGS__5B_SemanticInstructionForGeneration_5D_::operator = (const GGS__5B_SemanticInstructionForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS__5B_SemanticInstructionForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SemanticInstructionForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::plusPlusAssignOperation (const GGS_SemanticInstructionForGeneration & inValue
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SemanticInstructionForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SemanticInstructionForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS__5B_SemanticInstructionForGeneration_5D_::add_operation (const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand,
                                                                                                          Compiler * /* inCompiler */
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::plusAssignOperation (const GGS__5B_SemanticInstructionForGeneration_5D_ inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::setter_append (const GGS_SemanticInstructionForGeneration inValue,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::setter_insert (const GGS_SemanticInstructionForGeneration inValue,
                                                                  const GGS_U_33__32_ inInsertionIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::setter_remove (GGS_SemanticInstructionForGeneration & outValue,
                                                                  const GGS_U_33__32_ inRemoveIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::setter_removeFirst (GGS_SemanticInstructionForGeneration & outValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::setter_removeLast (GGS_SemanticInstructionForGeneration & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS__5B_SemanticInstructionForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticInstructionForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SemanticInstructionForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS__5B_SemanticInstructionForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticInstructionForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SemanticInstructionForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS__5B_SemanticInstructionForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SemanticInstructionForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SemanticInstructionForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionForGeneration GGS__5B_SemanticInstructionForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionForGeneration GGS__5B_SemanticInstructionForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionForGeneration GGS__5B_SemanticInstructionForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                        const GGS_SemanticInstructionForGeneration inValue,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SemanticInstructionForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SemanticInstructionForGeneration_5D_::DownEnumerator__5B_SemanticInstructionForGeneration_5D_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionForGeneration DownEnumerator__5B_SemanticInstructionForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SemanticInstructionForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SemanticInstructionForGeneration_5D_::UpEnumerator__5B_SemanticInstructionForGeneration_5D_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionForGeneration UpEnumerator__5B_SemanticInstructionForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @SemanticInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SemanticInstructionForGeneration::objectCompare (const GGS_SemanticInstructionForGeneration & inOperand) const {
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

GGS_SemanticInstructionForGeneration::GGS_SemanticInstructionForGeneration (void) :
AC_GALGAS_reference_class () {
}


void cPtr_SemanticInstructionForGeneration::
SemanticInstructionForGeneration_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionForGeneration::GGS_SemanticInstructionForGeneration (const cPtr_SemanticInstructionForGeneration * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SemanticInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @SemanticInstructionForGeneration class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_SemanticInstructionForGeneration::cPtr_SemanticInstructionForGeneration (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ActualParameterForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_::GGS__5B_ActualParameterForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_::GGS__5B_ActualParameterForGeneration_5D_ (const GGS__5B_ActualParameterForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ & GGS__5B_ActualParameterForGeneration_5D_::operator = (const GGS__5B_ActualParameterForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS__5B_ActualParameterForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ActualParameterForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::plusPlusAssignOperation (const GGS_ActualParameterForGeneration & inValue
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ActualParameterForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ActualParameterForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS__5B_ActualParameterForGeneration_5D_::add_operation (const GGS__5B_ActualParameterForGeneration_5D_ & inOperand,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ActualParameterForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::plusAssignOperation (const GGS__5B_ActualParameterForGeneration_5D_ inOperand,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::setter_append (const GGS_ActualParameterForGeneration inValue,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::setter_insert (const GGS_ActualParameterForGeneration inValue,
                                                              const GGS_U_33__32_ inInsertionIndex,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::setter_remove (GGS_ActualParameterForGeneration & outValue,
                                                              const GGS_U_33__32_ inRemoveIndex,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::setter_removeFirst (GGS_ActualParameterForGeneration & outValue,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::setter_removeLast (GGS_ActualParameterForGeneration & outValue,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS__5B_ActualParameterForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualParameterForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ActualParameterForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ActualParameterForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS__5B_ActualParameterForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualParameterForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ActualParameterForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ActualParameterForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS__5B_ActualParameterForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualParameterForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ActualParameterForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ActualParameterForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterForGeneration GGS__5B_ActualParameterForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_ActualParameterForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterForGeneration GGS__5B_ActualParameterForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_ActualParameterForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterForGeneration GGS__5B_ActualParameterForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_ActualParameterForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualParameterForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                    const GGS_ActualParameterForGeneration inValue,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ActualParameterForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ActualParameterForGeneration_5D_::DownEnumerator__5B_ActualParameterForGeneration_5D_ (const GGS__5B_ActualParameterForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterForGeneration DownEnumerator__5B_ActualParameterForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ActualParameterForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ActualParameterForGeneration_5D_::UpEnumerator__5B_ActualParameterForGeneration_5D_ (const GGS__5B_ActualParameterForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualParameterForGeneration UpEnumerator__5B_ActualParameterForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @UnifiedTypeMapEntry  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_UnifiedTypeMapEntry_element final : public SharedObject {

  public: const GGS_UnifiedTypeMapEntry_5F_element mValue ;

  public: AssociatedValues_UnifiedTypeMapEntry_element (const GGS_UnifiedTypeMapElementClass & inAssociatedValue0
                                                        COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_UnifiedTypeMapEntry_5F_element (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry::GGS_UnifiedTypeMapEntry (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry::GGS_UnifiedTypeMapEntry (const GGS_UnifiedTypeMapEntry & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry& GGS_UnifiedTypeMapEntry::operator = (const GGS_UnifiedTypeMapEntry & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry:: ~ GGS_UnifiedTypeMapEntry (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnifiedTypeMapEntry::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_UnifiedTypeMapEntry::class_func_null (UNUSED_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry result ;
  result.mEnumerationValue = Enumeration::enum_null ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_UnifiedTypeMapEntry::class_func_element (const GGS_UnifiedTypeMapElementClass & inAssociatedValue0
                                                                     COMMA_LOCATION_ARGS) {
  GGS_UnifiedTypeMapEntry result ;
  result.mEnumerationValue = Enumeration::enum_element ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_UnifiedTypeMapEntry_element (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry_5F_element_3F_ GGS_UnifiedTypeMapEntry::getOptional_element (void) const {
  GGS_UnifiedTypeMapEntry_5F_element_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_element) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_UnifiedTypeMapEntry_element *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_UnifiedTypeMapEntry_5F_element_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_UnifiedTypeMapEntry::getAssociatedValuesFor_element (GGS_UnifiedTypeMapElementClass & out_weakElement) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_UnifiedTypeMapEntry_element *) mAssociatedValuesPtr ;
  out_weakElement = ptr->mValue.mProperty_weakElement ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_UnifiedTypeMapEntry::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_UnifiedTypeMapEntry [3] = {
  "<not built>",
  "null",
  "element"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_UnifiedTypeMapEntry::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_UnifiedTypeMapEntry [uint32_t (mEnumerationValue)]) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UnifiedTypeMapEntry::objectCompare (const GGS_UnifiedTypeMapEntry & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      switch (mEnumerationValue) {
      case Enumeration::enum_element: {
        const auto leftPtr = (const AssociatedValues_UnifiedTypeMapEntry_element *) mAssociatedValuesPtr ;
        const auto rightPtr = (const AssociatedValues_UnifiedTypeMapEntry_element *) inOperand.mAssociatedValuesPtr ;
        result = leftPtr->mValue.objectCompare (rightPtr->mValue) ;
        }break ;
      default:
        result = ComparisonResult::operandEqual ;
        break ;
      }
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::operator = (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::plusPlusAssignOperation (const GGS_AbstractSyntaxInstructionForGrammarAnalysis & inValue
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::add_operation (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand,
                                                                                                                                Compiler * /* inCompiler */
                                                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::plusAssignOperation (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inOperand,
                                                                                   Compiler * /* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::setter_append (const GGS_AbstractSyntaxInstructionForGrammarAnalysis inValue,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::setter_insert (const GGS_AbstractSyntaxInstructionForGrammarAnalysis inValue,
                                                                             const GGS_U_33__32_ inInsertionIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::setter_remove (GGS_AbstractSyntaxInstructionForGrammarAnalysis & outValue,
                                                                             const GGS_U_33__32_ inRemoveIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::setter_removeFirst (GGS_AbstractSyntaxInstructionForGrammarAnalysis & outValue,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::setter_removeLast (GGS_AbstractSyntaxInstructionForGrammarAnalysis & outValue,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                      Compiler * inCompiler
                                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractSyntaxInstructionForGrammarAnalysis GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_first (Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_AbstractSyntaxInstructionForGrammarAnalysis result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractSyntaxInstructionForGrammarAnalysis GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::getter_last (Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_AbstractSyntaxInstructionForGrammarAnalysis result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractSyntaxInstructionForGrammarAnalysis GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                             Compiler * inCompiler
                                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_AbstractSyntaxInstructionForGrammarAnalysis result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                   const GGS_AbstractSyntaxInstructionForGrammarAnalysis inValue,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractSyntaxInstructionForGrammarAnalysis DownEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractSyntaxInstructionForGrammarAnalysis UpEnumerator__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @AbstractSyntaxInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractSyntaxInstructionForGrammarAnalysis::objectCompare (const GGS_AbstractSyntaxInstructionForGrammarAnalysis & inOperand) const {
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

GGS_AbstractSyntaxInstructionForGrammarAnalysis::GGS_AbstractSyntaxInstructionForGrammarAnalysis (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractSyntaxInstructionForGrammarAnalysis::
AbstractSyntaxInstructionForGrammarAnalysis_init_21_ (const GGS_Location & in_mStartLocation,
                                                      Compiler * /* inCompiler */) {
  mProperty_mStartLocation = in_mStartLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractSyntaxInstructionForGrammarAnalysis::GGS_AbstractSyntaxInstructionForGrammarAnalysis (const cPtr_AbstractSyntaxInstructionForGrammarAnalysis * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractSyntaxInstructionForGrammarAnalysis) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_AbstractSyntaxInstructionForGrammarAnalysis::readProperty_mStartLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_AbstractSyntaxInstructionForGrammarAnalysis * p = (cPtr_AbstractSyntaxInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AbstractSyntaxInstructionForGrammarAnalysis) ;
    return p->mProperty_mStartLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @AbstractSyntaxInstructionForGrammarAnalysis class
//--------------------------------------------------------------------------------------------------

cPtr_AbstractSyntaxInstructionForGrammarAnalysis::cPtr_AbstractSyntaxInstructionForGrammarAnalysis (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mStartLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_AbstractSyntaxInstructionForGrammarAnalysis::cPtr_AbstractSyntaxInstructionForGrammarAnalysis (const GGS_Location & in_mStartLocation,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mStartLocation () {
  mProperty_mStartLocation = in_mStartLocation ;
}


//--------------------------------------------------------------------------------------------------
// @SyntaxInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SyntaxInstructionAST::objectCompare (const GGS_SyntaxInstructionAST & inOperand) const {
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

GGS_SyntaxInstructionAST::GGS_SyntaxInstructionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_SyntaxInstructionAST::
SyntaxInstructionAST_init_21_ (const GGS_Location & in_mInstructionLocation,
                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionAST::GGS_SyntaxInstructionAST (const cPtr_SyntaxInstructionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SyntaxInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SyntaxInstructionAST::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SyntaxInstructionAST * p = (cPtr_SyntaxInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxInstructionAST) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SyntaxInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_SyntaxInstructionAST::cPtr_SyntaxInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SyntaxInstructionAST::cPtr_SyntaxInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
// @SemanticExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SemanticExpressionAST::objectCompare (const GGS_SemanticExpressionAST & inOperand) const {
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

GGS_SemanticExpressionAST::GGS_SemanticExpressionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_SemanticExpressionAST::
SemanticExpressionAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST::GGS_SemanticExpressionAST (const cPtr_SemanticExpressionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SemanticExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @SemanticExpressionAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_SemanticExpressionAST::cPtr_SemanticExpressionAST (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// @SyntaxInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SyntaxInstructionForGeneration::objectCompare (const GGS_SyntaxInstructionForGeneration & inOperand) const {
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

GGS_SyntaxInstructionForGeneration::GGS_SyntaxInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}


void cPtr_SyntaxInstructionForGeneration::
SyntaxInstructionForGeneration_init_21_ (const GGS_Location & in_mInstructionLocation,
                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionForGeneration::GGS_SyntaxInstructionForGeneration (const cPtr_SyntaxInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SyntaxInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SyntaxInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SyntaxInstructionForGeneration * p = (cPtr_SyntaxInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SyntaxInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SyntaxInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SyntaxInstructionForGeneration::cPtr_SyntaxInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SyntaxInstructionForGeneration::cPtr_SyntaxInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
// @SemanticExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SemanticExpressionForGeneration::objectCompare (const GGS_SemanticExpressionForGeneration & inOperand) const {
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

GGS_SemanticExpressionForGeneration::GGS_SemanticExpressionForGeneration (void) :
AC_GALGAS_reference_class () {
}


void cPtr_SemanticExpressionForGeneration::
SemanticExpressionForGeneration_init_21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                              const GGS_Location & in_mLocation,
                                              Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration::GGS_SemanticExpressionForGeneration (const cPtr_SemanticExpressionForGeneration * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SemanticExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SemanticExpressionForGeneration::readProperty_mResultType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SemanticExpressionForGeneration * p = (cPtr_SemanticExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SemanticExpressionForGeneration) ;
    return p->mProperty_mResultType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SemanticExpressionForGeneration::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SemanticExpressionForGeneration * p = (cPtr_SemanticExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SemanticExpressionForGeneration) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SemanticExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SemanticExpressionForGeneration::cPtr_SemanticExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mResultType (),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SemanticExpressionForGeneration::cPtr_SemanticExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                            const GGS_Location & in_mLocation,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mResultType (),
mProperty_mLocation () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
}


//--------------------------------------------------------------------------------------------------
//  Enum @FixitElementAST  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_FixitElementAST_fixItReplace final : public SharedObject {

  public: const GGS_FixitElementAST_5F_fixItReplace mValue ;

  public: AssociatedValues_FixitElementAST_fixItReplace (const GGS_SemanticExpressionAST & inAssociatedValue0 ,
                                                         const GGS_Location & inAssociatedValue1
                                                         COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_FixitElementAST_5F_fixItReplace (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_FixitElementAST_fixItInsertAfter final : public SharedObject {

  public: const GGS_FixitElementAST_5F_fixItInsertAfter mValue ;

  public: AssociatedValues_FixitElementAST_fixItInsertAfter (const GGS_SemanticExpressionAST & inAssociatedValue0 ,
                                                             const GGS_Location & inAssociatedValue1
                                                             COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_FixitElementAST_5F_fixItInsertAfter (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_FixitElementAST_fixItInsertBefore final : public SharedObject {

  public: const GGS_FixitElementAST_5F_fixItInsertBefore mValue ;

  public: AssociatedValues_FixitElementAST_fixItInsertBefore (const GGS_SemanticExpressionAST & inAssociatedValue0 ,
                                                              const GGS_Location & inAssociatedValue1
                                                              COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_FixitElementAST_5F_fixItInsertBefore (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST::GGS_FixitElementAST (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST::GGS_FixitElementAST (const GGS_FixitElementAST & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST& GGS_FixitElementAST::operator = (const GGS_FixitElementAST & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST:: ~ GGS_FixitElementAST (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS_FixitElementAST::class_func_fixItRemove (UNUSED_LOCATION_ARGS) {
  GGS_FixitElementAST result ;
  result.mEnumerationValue = Enumeration::enum_fixItRemove ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS_FixitElementAST::class_func_fixItReplace (const GGS_SemanticExpressionAST & inAssociatedValue0,
                                                                  const GGS_Location & inAssociatedValue1
                                                                  COMMA_LOCATION_ARGS) {
  GGS_FixitElementAST result ;
  result.mEnumerationValue = Enumeration::enum_fixItReplace ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_FixitElementAST_fixItReplace (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS_FixitElementAST::class_func_fixItInsertAfter (const GGS_SemanticExpressionAST & inAssociatedValue0,
                                                                      const GGS_Location & inAssociatedValue1
                                                                      COMMA_LOCATION_ARGS) {
  GGS_FixitElementAST result ;
  result.mEnumerationValue = Enumeration::enum_fixItInsertAfter ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_FixitElementAST_fixItInsertAfter (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS_FixitElementAST::class_func_fixItInsertBefore (const GGS_SemanticExpressionAST & inAssociatedValue0,
                                                                       const GGS_Location & inAssociatedValue1
                                                                       COMMA_LOCATION_ARGS) {
  GGS_FixitElementAST result ;
  result.mEnumerationValue = Enumeration::enum_fixItInsertBefore ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_FixitElementAST_fixItInsertBefore (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItReplace_3F_ GGS_FixitElementAST::getOptional_fixItReplace (void) const {
  GGS_FixitElementAST_5F_fixItReplace_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fixItReplace) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_FixitElementAST_fixItReplace *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_FixitElementAST_5F_fixItReplace_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST::getAssociatedValuesFor_fixItReplace (GGS_SemanticExpressionAST & out_exp,
                                                               GGS_Location & out_errorLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_FixitElementAST_fixItReplace *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_errorLocation = ptr->mValue.mProperty_errorLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertAfter_3F_ GGS_FixitElementAST::getOptional_fixItInsertAfter (void) const {
  GGS_FixitElementAST_5F_fixItInsertAfter_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fixItInsertAfter) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_FixitElementAST_fixItInsertAfter *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_FixitElementAST_5F_fixItInsertAfter_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST::getAssociatedValuesFor_fixItInsertAfter (GGS_SemanticExpressionAST & out_exp,
                                                                   GGS_Location & out_errorLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_FixitElementAST_fixItInsertAfter *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_errorLocation = ptr->mValue.mProperty_errorLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST_5F_fixItInsertBefore_3F_ GGS_FixitElementAST::getOptional_fixItInsertBefore (void) const {
  GGS_FixitElementAST_5F_fixItInsertBefore_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fixItInsertBefore) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_FixitElementAST_fixItInsertBefore *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_FixitElementAST_5F_fixItInsertBefore_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementAST::getAssociatedValuesFor_fixItInsertBefore (GGS_SemanticExpressionAST & out_exp,
                                                                    GGS_Location & out_errorLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_FixitElementAST_fixItInsertBefore *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_errorLocation = ptr->mValue.mProperty_errorLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FixitElementAST::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_FixitElementAST [5] = {
  "<not built>",
  "fixItRemove",
  "fixItReplace",
  "fixItInsertAfter",
  "fixItInsertBefore"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementAST::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_FixitElementAST [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_FixitElementAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_::GGS__5B_FixitElementAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_::GGS__5B_FixitElementAST_5D_ (const GGS__5B_FixitElementAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ & GGS__5B_FixitElementAST_5D_::operator = (const GGS__5B_FixitElementAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS__5B_FixitElementAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_FixitElementAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::plusPlusAssignOperation (const GGS_FixitElementAST & inValue
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_FixitElementAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_FixitElementAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS__5B_FixitElementAST_5D_::add_operation (const GGS__5B_FixitElementAST_5D_ & inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_FixitElementAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::plusAssignOperation (const GGS__5B_FixitElementAST_5D_ inOperand,
                                                       Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::setter_append (const GGS_FixitElementAST inValue,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::setter_insert (const GGS_FixitElementAST inValue,
                                                 const GGS_U_33__32_ inInsertionIndex,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::setter_remove (GGS_FixitElementAST & outValue,
                                                 const GGS_U_33__32_ inRemoveIndex,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::setter_removeFirst (GGS_FixitElementAST & outValue,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::setter_removeLast (GGS_FixitElementAST & outValue,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS__5B_FixitElementAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_FixitElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_FixitElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_FixitElementAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS__5B_FixitElementAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_FixitElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_FixitElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_FixitElementAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementAST_5D_ GGS__5B_FixitElementAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                         const GGS_U_33__32_ & inLength,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_FixitElementAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_FixitElementAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_FixitElementAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS__5B_FixitElementAST_5D_::getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_FixitElementAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS__5B_FixitElementAST_5D_::getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_FixitElementAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST GGS__5B_FixitElementAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_FixitElementAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                       const GGS_FixitElementAST inValue,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_FixitElementAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_FixitElementAST_5D_::DownEnumerator__5B_FixitElementAST_5D_ (const GGS__5B_FixitElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST DownEnumerator__5B_FixitElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_FixitElementAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_FixitElementAST_5D_::UpEnumerator__5B_FixitElementAST_5D_ (const GGS__5B_FixitElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementAST UpEnumerator__5B_FixitElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @[FixitElementAST].enterFixItListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterFixItListInSemanticContext (const GGS__5B_FixitElementAST_5D_ inObject,
                                                      GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS__5B_FixitElementAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_FixitElementAST_5D_ enumerator_5356 (temp_0) ;
  while (enumerator_5356.hasCurrentObject ()) {
    switch (enumerator_5356.current (HERE).enumValue ()) {
    case GGS_FixitElementAST::Enumeration::invalid:
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItRemove:
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItReplace:
      {
        GGS_SemanticExpressionAST extractedValue_5449_exp_0 ;
        GGS_Location extractedValue_5454__1 ;
        enumerator_5356.current (HERE).getAssociatedValuesFor_fixItReplace (extractedValue_5449_exp_0, extractedValue_5454__1) ;
        callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) extractedValue_5449_exp_0.ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 135)) ;
      }
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItInsertBefore:
      {
        GGS_SemanticExpressionAST extractedValue_5566_exp_0 ;
        GGS_Location extractedValue_5571__1 ;
        enumerator_5356.current (HERE).getAssociatedValuesFor_fixItInsertBefore (extractedValue_5566_exp_0, extractedValue_5571__1) ;
        callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) extractedValue_5566_exp_0.ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 137)) ;
      }
      break ;
    case GGS_FixitElementAST::Enumeration::enum_fixItInsertAfter:
      {
        GGS_SemanticExpressionAST extractedValue_5682_exp_0 ;
        GGS_Location extractedValue_5687__1 ;
        enumerator_5356.current (HERE).getAssociatedValuesFor_fixItInsertAfter (extractedValue_5682_exp_0, extractedValue_5687__1) ;
        callExtensionMethod_enterExpressionInSemanticContext ((cPtr_SemanticExpressionAST *) extractedValue_5682_exp_0.ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 139)) ;
      }
      break ;
    }
    enumerator_5356.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//  Enum @FixitElementForGeneration  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_FixitElementForGeneration_fixItReplace final : public SharedObject {

  public: const GGS_FixitElementForGeneration_5F_fixItReplace mValue ;

  public: AssociatedValues_FixitElementForGeneration_fixItReplace (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                   COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_FixitElementForGeneration_5F_fixItReplace (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_FixitElementForGeneration_fixItInsertBefore final : public SharedObject {

  public: const GGS_FixitElementForGeneration_5F_fixItInsertBefore mValue ;

  public: AssociatedValues_FixitElementForGeneration_fixItInsertBefore (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                        COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_FixitElementForGeneration_5F_fixItInsertBefore (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_FixitElementForGeneration_fixItInsertAfter final : public SharedObject {

  public: const GGS_FixitElementForGeneration_5F_fixItInsertAfter mValue ;

  public: AssociatedValues_FixitElementForGeneration_fixItInsertAfter (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                       COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_FixitElementForGeneration_5F_fixItInsertAfter (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration::GGS_FixitElementForGeneration (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration::GGS_FixitElementForGeneration (const GGS_FixitElementForGeneration & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration& GGS_FixitElementForGeneration::operator = (const GGS_FixitElementForGeneration & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration:: ~ GGS_FixitElementForGeneration (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS_FixitElementForGeneration::class_func_fixItRemove (UNUSED_LOCATION_ARGS) {
  GGS_FixitElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_fixItRemove ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS_FixitElementForGeneration::class_func_fixItReplace (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                                      COMMA_LOCATION_ARGS) {
  GGS_FixitElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_fixItReplace ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_FixitElementForGeneration_fixItReplace (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS_FixitElementForGeneration::class_func_fixItInsertBefore (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                                           COMMA_LOCATION_ARGS) {
  GGS_FixitElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_fixItInsertBefore ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_FixitElementForGeneration_fixItInsertBefore (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS_FixitElementForGeneration::class_func_fixItInsertAfter (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                                          COMMA_LOCATION_ARGS) {
  GGS_FixitElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_fixItInsertAfter ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_FixitElementForGeneration_fixItInsertAfter (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItReplace_3F_ GGS_FixitElementForGeneration::getOptional_fixItReplace (void) const {
  GGS_FixitElementForGeneration_5F_fixItReplace_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fixItReplace) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_FixitElementForGeneration_fixItReplace *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_FixitElementForGeneration_5F_fixItReplace_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration::getAssociatedValuesFor_fixItReplace (GGS_SemanticExpressionForGeneration & out_exp) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_FixitElementForGeneration_fixItReplace *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ GGS_FixitElementForGeneration::getOptional_fixItInsertBefore (void) const {
  GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fixItInsertBefore) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_FixitElementForGeneration_fixItInsertBefore *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_FixitElementForGeneration_5F_fixItInsertBefore_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration::getAssociatedValuesFor_fixItInsertBefore (GGS_SemanticExpressionForGeneration & out_exp) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_FixitElementForGeneration_fixItInsertBefore *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ GGS_FixitElementForGeneration::getOptional_fixItInsertAfter (void) const {
  GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fixItInsertAfter) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_FixitElementForGeneration_fixItInsertAfter *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_FixitElementForGeneration_5F_fixItInsertAfter_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FixitElementForGeneration::getAssociatedValuesFor_fixItInsertAfter (GGS_SemanticExpressionForGeneration & out_exp) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_FixitElementForGeneration_fixItInsertAfter *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FixitElementForGeneration::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_FixitElementForGeneration [5] = {
  "<not built>",
  "fixItRemove",
  "fixItReplace",
  "fixItInsertBefore",
  "fixItInsertAfter"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FixitElementForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_FixitElementForGeneration [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_FixitElementForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_::GGS__5B_FixitElementForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_::GGS__5B_FixitElementForGeneration_5D_ (const GGS__5B_FixitElementForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ & GGS__5B_FixitElementForGeneration_5D_::operator = (const GGS__5B_FixitElementForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS__5B_FixitElementForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_FixitElementForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::plusPlusAssignOperation (const GGS_FixitElementForGeneration & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_FixitElementForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_FixitElementForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS__5B_FixitElementForGeneration_5D_::add_operation (const GGS__5B_FixitElementForGeneration_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_FixitElementForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::plusAssignOperation (const GGS__5B_FixitElementForGeneration_5D_ inOperand,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::setter_append (const GGS_FixitElementForGeneration inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::setter_insert (const GGS_FixitElementForGeneration inValue,
                                                           const GGS_U_33__32_ inInsertionIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::setter_remove (GGS_FixitElementForGeneration & outValue,
                                                           const GGS_U_33__32_ inRemoveIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::setter_removeFirst (GGS_FixitElementForGeneration & outValue,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::setter_removeLast (GGS_FixitElementForGeneration & outValue,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS__5B_FixitElementForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_FixitElementForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_FixitElementForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_FixitElementForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS__5B_FixitElementForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_FixitElementForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_FixitElementForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_FixitElementForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS__5B_FixitElementForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_FixitElementForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_FixitElementForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_FixitElementForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS__5B_FixitElementForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_FixitElementForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS__5B_FixitElementForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_FixitElementForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration GGS__5B_FixitElementForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_FixitElementForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FixitElementForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_FixitElementForGeneration inValue,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_FixitElementForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_FixitElementForGeneration_5D_::DownEnumerator__5B_FixitElementForGeneration_5D_ (const GGS__5B_FixitElementForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration DownEnumerator__5B_FixitElementForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_FixitElementForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_FixitElementForGeneration_5D_::UpEnumerator__5B_FixitElementForGeneration_5D_ (const GGS__5B_FixitElementForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_FixitElementForGeneration UpEnumerator__5B_FixitElementForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @[FixitElementForGeneration].generateFixIt
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateFixIt (const GGS__5B_FixitElementForGeneration_5D_ inObject,
                                    GGS_StringSet & ioArgument_ioInclusionSet,
                                    GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                    GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                    const GGS_Bool /* constinArgument__5F_inGenerateSyntaxDirectedTranslationString */,
                                    GGS_String & ioArgument_ioGeneratedCode,
                                    GGS_String & outArgument_outFixItArrayCppName,
                                    Compiler * inCompiler
                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFixItArrayCppName.drop () ; // Release 'out' argument
  outArgument_outFixItArrayCppName = GGS_String ("fixItArray").add_operation (ioArgument_ioTemporaryVariableIndex.getter_string (SOURCE_FILE ("instruction-error.galgas4", 322)), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 322)) ;
  ioArgument_ioTemporaryVariableIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 323)) ;
  ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("GenericArray <FixItDescription> ").add_operation (outArgument_outFixItArrayCppName, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 324)).add_operation (GGS_String (" ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 324)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 324)) ;
  const GGS__5B_FixitElementForGeneration_5D_ temp_0 = inObject ;
  UpEnumerator__5B_FixitElementForGeneration_5D_ enumerator_13491 (temp_0) ;
  while (enumerator_13491.hasCurrentObject ()) {
    switch (enumerator_13491.current (HERE).enumValue ()) {
    case GGS_FixitElementForGeneration::Enumeration::invalid:
      break ;
    case GGS_FixitElementForGeneration::Enumeration::enum_fixItRemove:
      {
        ioArgument_ioGeneratedCode.plusAssignOperation(outArgument_outFixItArrayCppName.add_operation (GGS_String (".appendObject (FixItDescription (EnumFixItKind::fixItRemove, \"\")) ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 328)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 328)) ;
      }
      break ;
    case GGS_FixitElementForGeneration::Enumeration::enum_fixItReplace:
      {
        GGS_SemanticExpressionForGeneration extractedValue_13718_exp_0 ;
        enumerator_13491.current (HERE).getAssociatedValuesFor_fixItReplace (extractedValue_13718_exp_0) ;
        GGS_String var_receiverCppVarName_13895 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_13718_exp_0.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppVarName_13895, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 330)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("appendFixItActions (").add_operation (outArgument_outFixItArrayCppName, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 337)).add_operation (GGS_String (", EnumFixItKind::fixItReplace, "), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 337)).add_operation (var_receiverCppVarName_13895, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 337)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 337)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 337)) ;
      }
      break ;
    case GGS_FixitElementForGeneration::Enumeration::enum_fixItInsertBefore:
      {
        GGS_SemanticExpressionForGeneration extractedValue_14120_exp_0 ;
        enumerator_13491.current (HERE).getAssociatedValuesFor_fixItInsertBefore (extractedValue_14120_exp_0) ;
        GGS_String var_receiverCppVarName_14297 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_14120_exp_0.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppVarName_14297, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 339)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("appendFixItActions (").add_operation (outArgument_outFixItArrayCppName, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 346)).add_operation (GGS_String (", EnumFixItKind::fixItInsertBefore, "), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 346)).add_operation (var_receiverCppVarName_14297, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 346)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 346)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 346)) ;
      }
      break ;
    case GGS_FixitElementForGeneration::Enumeration::enum_fixItInsertAfter:
      {
        GGS_SemanticExpressionForGeneration extractedValue_14526_exp_0 ;
        enumerator_13491.current (HERE).getAssociatedValuesFor_fixItInsertAfter (extractedValue_14526_exp_0) ;
        GGS_String var_receiverCppVarName_14703 ;
        callExtensionMethod_generateExpression ((cPtr_SemanticExpressionForGeneration *) extractedValue_14526_exp_0.ptr (), ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, var_receiverCppVarName_14703, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 348)) ;
        ioArgument_ioGeneratedCode.plusAssignOperation(GGS_String ("appendFixItActions (").add_operation (outArgument_outFixItArrayCppName, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 355)).add_operation (GGS_String (", EnumFixItKind::fixItInsertAfter, "), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 355)).add_operation (var_receiverCppVarName_14703, inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 355)).add_operation (GGS_String (") ;\n"), inCompiler COMMA_SOURCE_FILE ("instruction-error.galgas4", 355)), inCompiler  COMMA_SOURCE_FILE ("instruction-error.galgas4", 355)) ;
      }
      break ;
    }
    enumerator_13491.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
// @ErrorInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ErrorInstructionForGeneration::objectCompare (const GGS_ErrorInstructionForGeneration & inOperand) const {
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

GGS_ErrorInstructionForGeneration::GGS_ErrorInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ErrorInstructionForGeneration GGS_ErrorInstructionForGeneration::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                          const GGS_SemanticExpressionForGeneration & in_mErrorExpression,
                          const GGS__5B_String_5D_ & in_mBuiltVariableCppNameList,
                          const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_ErrorInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ErrorInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->ErrorInstructionForGeneration_init_21__21__21__21__21_ (in_mInstructionLocation, in_mReceiverExpression, in_mErrorExpression, in_mBuiltVariableCppNameList, in_mFixitListForGeneration, inCompiler) ;
  const GGS_ErrorInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ErrorInstructionForGeneration::
ErrorInstructionForGeneration_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                        const GGS_SemanticExpressionForGeneration & in_mErrorExpression,
                                                        const GGS__5B_String_5D_ & in_mBuiltVariableCppNameList,
                                                        const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mErrorExpression = in_mErrorExpression ;
  mProperty_mBuiltVariableCppNameList = in_mBuiltVariableCppNameList ;
  mProperty_mFixitListForGeneration = in_mFixitListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

GGS_ErrorInstructionForGeneration::GGS_ErrorInstructionForGeneration (const cPtr_ErrorInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ErrorInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ErrorInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ErrorInstructionForGeneration * p = (cPtr_ErrorInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_ErrorInstructionForGeneration::readProperty_mReceiverExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_ErrorInstructionForGeneration * p = (cPtr_ErrorInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionForGeneration) ;
    return p->mProperty_mReceiverExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_ErrorInstructionForGeneration::readProperty_mErrorExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_ErrorInstructionForGeneration * p = (cPtr_ErrorInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionForGeneration) ;
    return p->mProperty_mErrorExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_ErrorInstructionForGeneration::readProperty_mBuiltVariableCppNameList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_String_5D_ () ;
  }else{
    cPtr_ErrorInstructionForGeneration * p = (cPtr_ErrorInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionForGeneration) ;
    return p->mProperty_mBuiltVariableCppNameList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS_ErrorInstructionForGeneration::readProperty_mFixitListForGeneration (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_FixitElementForGeneration_5D_ () ;
  }else{
    cPtr_ErrorInstructionForGeneration * p = (cPtr_ErrorInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ErrorInstructionForGeneration) ;
    return p->mProperty_mFixitListForGeneration ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ErrorInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ErrorInstructionForGeneration::cPtr_ErrorInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverExpression (),
mProperty_mErrorExpression (),
mProperty_mBuiltVariableCppNameList (),
mProperty_mFixitListForGeneration () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ErrorInstructionForGeneration::cPtr_ErrorInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                                        const GGS_SemanticExpressionForGeneration & in_mErrorExpression,
                                                                        const GGS__5B_String_5D_ & in_mBuiltVariableCppNameList,
                                                                        const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverExpression (),
mProperty_mErrorExpression (),
mProperty_mBuiltVariableCppNameList (),
mProperty_mFixitListForGeneration () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mErrorExpression = in_mErrorExpression ;
  mProperty_mBuiltVariableCppNameList = in_mBuiltVariableCppNameList ;
  mProperty_mFixitListForGeneration = in_mFixitListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ErrorInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ErrorInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mReceiverExpression, mProperty_mErrorExpression, mProperty_mBuiltVariableCppNameList, mProperty_mFixitListForGeneration, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_FormalParameterSignatureElement_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_::GGS__5B_FormalParameterSignatureElement_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_::GGS__5B_FormalParameterSignatureElement_5D_ (const GGS__5B_FormalParameterSignatureElement_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ & GGS__5B_FormalParameterSignatureElement_5D_::operator = (const GGS__5B_FormalParameterSignatureElement_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ GGS__5B_FormalParameterSignatureElement_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_FormalParameterSignatureElement_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::plusPlusAssignOperation (const GGS_FormalParameterSignatureElement & inValue
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_FormalParameterSignatureElement_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_FormalParameterSignatureElement_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ GGS__5B_FormalParameterSignatureElement_5D_::add_operation (const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand,
                                                                                                        Compiler * /* inCompiler */
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_FormalParameterSignatureElement_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::plusAssignOperation (const GGS__5B_FormalParameterSignatureElement_5D_ inOperand,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::setter_append (const GGS_FormalParameterSignatureElement inValue,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::setter_insert (const GGS_FormalParameterSignatureElement inValue,
                                                                 const GGS_U_33__32_ inInsertionIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::setter_remove (GGS_FormalParameterSignatureElement & outValue,
                                                                 const GGS_U_33__32_ inRemoveIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::setter_removeFirst (GGS_FormalParameterSignatureElement & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::setter_removeLast (GGS_FormalParameterSignatureElement & outValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ GGS__5B_FormalParameterSignatureElement_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_FormalParameterSignatureElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_FormalParameterSignatureElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_FormalParameterSignatureElement_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ GGS__5B_FormalParameterSignatureElement_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_FormalParameterSignatureElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_FormalParameterSignatureElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_FormalParameterSignatureElement_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ GGS__5B_FormalParameterSignatureElement_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                         const GGS_U_33__32_ & inLength,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_FormalParameterSignatureElement_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_FormalParameterSignatureElement_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_FormalParameterSignatureElement_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement GGS__5B_FormalParameterSignatureElement_5D_::getter_first (Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_FormalParameterSignatureElement result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement GGS__5B_FormalParameterSignatureElement_5D_::getter_last (Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS_FormalParameterSignatureElement result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement GGS__5B_FormalParameterSignatureElement_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_FormalParameterSignatureElement result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_FormalParameterSignatureElement_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                       const GGS_FormalParameterSignatureElement inValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_FormalParameterSignatureElement_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_FormalParameterSignatureElement_5D_::DownEnumerator__5B_FormalParameterSignatureElement_5D_ (const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement DownEnumerator__5B_FormalParameterSignatureElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_FormalParameterSignatureElement_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_FormalParameterSignatureElement_5D_::UpEnumerator__5B_FormalParameterSignatureElement_5D_ (const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_FormalParameterSignatureElement UpEnumerator__5B_FormalParameterSignatureElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @ProcCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ProcCallInstructionForGeneration::objectCompare (const GGS_ProcCallInstructionForGeneration & inOperand) const {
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

GGS_ProcCallInstructionForGeneration::GGS_ProcCallInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ProcCallInstructionForGeneration GGS_ProcCallInstructionForGeneration::
init_21_routineMangledName_21_ (const GGS_LocatedString & in_routineMangledName,
                                const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                Compiler * inCompiler
                                COMMA_LOCATION_ARGS) {
  cPtr_ProcCallInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ProcCallInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->ProcCallInstructionForGeneration_init_21_routineMangledName_21_ (in_routineMangledName, in_mActualParameterList, inCompiler) ;
  const GGS_ProcCallInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ProcCallInstructionForGeneration::
ProcCallInstructionForGeneration_init_21_routineMangledName_21_ (const GGS_LocatedString & in_routineMangledName,
                                                                 const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                 Compiler * /* inCompiler */) {
  mProperty_routineMangledName = in_routineMangledName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProcCallInstructionForGeneration::GGS_ProcCallInstructionForGeneration (const cPtr_ProcCallInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ProcCallInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_ProcCallInstructionForGeneration::readProperty_routineMangledName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_ProcCallInstructionForGeneration * p = (cPtr_ProcCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ProcCallInstructionForGeneration) ;
    return p->mProperty_routineMangledName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_ProcCallInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_ProcCallInstructionForGeneration * p = (cPtr_ProcCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ProcCallInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ProcCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ProcCallInstructionForGeneration::cPtr_ProcCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_routineMangledName (),
mProperty_mActualParameterList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ProcCallInstructionForGeneration::cPtr_ProcCallInstructionForGeneration (const GGS_LocatedString & in_routineMangledName,
                                                                              const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_routineMangledName (),
mProperty_mActualParameterList () {
  mProperty_routineMangledName = in_routineMangledName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ProcCallInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ProcCallInstructionForGeneration (mProperty_routineMangledName, mProperty_mActualParameterList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @OpAssignmentOperator (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator::GGS_OpAssignmentOperator (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_andAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_andAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_orAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_orAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_xorAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_xorAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_plusAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_plusAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_minusAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_minusAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_mulAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_mulAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignmentOperator GGS_OpAssignmentOperator::class_func_divAssign (UNUSED_LOCATION_ARGS) {
  GGS_OpAssignmentOperator result ;
  result.mEnumerationValue = Enumeration::enum_divAssign ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_OpAssignmentOperator [8] = {
  "(not built)",
  "andAssign",
  "orAssign",
  "xorAssign",
  "plusAssign",
  "minusAssign",
  "mulAssign",
  "divAssign"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_OpAssignmentOperator::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OpAssignmentOperator::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_OpAssignmentOperator [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @OpAssignmentOperator.string
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_string (const GGS_OpAssignmentOperator & inObject,
                                   Compiler * /* inCompiler */
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_OpAssignmentOperator temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_OpAssignmentOperator::Enumeration::invalid:
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_orAssign:
    {
      result = GGS_String ("|=") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_xorAssign:
    {
      result = GGS_String ("^=") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_andAssign:
    {
      result = GGS_String ("&=") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_plusAssign:
    {
      result = GGS_String ("+=") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_minusAssign:
    {
      result = GGS_String ("-=") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_mulAssign:
    {
      result = GGS_String ("*=") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_divAssign:
    {
      result = GGS_String ("/=") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @OpAssignmentOperator.cppFunctionName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cppFunctionName (const GGS_OpAssignmentOperator & inObject,
                                            Compiler * /* inCompiler */
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_OpAssignmentOperator temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_OpAssignmentOperator::Enumeration::invalid:
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_orAssign:
    {
      result = GGS_String ("orAssignOperation") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_xorAssign:
    {
      result = GGS_String ("xorAssignOperation") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_andAssign:
    {
      result = GGS_String ("andAssignOperation") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_plusAssign:
    {
      result = GGS_String ("plusAssignOperation") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_minusAssign:
    {
      result = GGS_String ("minusAssignOperation") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_mulAssign:
    {
      result = GGS_String ("mulAssignOperation") ;
    }
    break ;
  case GGS_OpAssignmentOperator::Enumeration::enum_divAssign:
    {
      result = GGS_String ("divAssignOperation") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
// @OpAssignInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_OpAssignInstructionForGeneration::objectCompare (const GGS_OpAssignInstructionForGeneration & inOperand) const {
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

GGS_OpAssignInstructionForGeneration::GGS_OpAssignInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_OpAssignInstructionForGeneration GGS_OpAssignInstructionForGeneration::
init_21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                  const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                  const GGS_String & in_mTargetVariableCppName,
                                  const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                  const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                  const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                  const GGS_String & in_mGeneratedMethod,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  cPtr_OpAssignInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_OpAssignInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->OpAssignInstructionForGeneration_init_21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mTargetType, in_mTargetVariableCppName, in_mNameForCheckingFormalParameterUsing, in_mStructAttributeList, in_mSourceExpression, in_mGeneratedMethod, inCompiler) ;
  const GGS_OpAssignInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_OpAssignInstructionForGeneration::
OpAssignInstructionForGeneration_init_21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                   const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                   const GGS_String & in_mTargetVariableCppName,
                                                                   const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                   const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                                   const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                   const GGS_String & in_mGeneratedMethod,
                                                                   Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mTargetVariableCppName = in_mTargetVariableCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mGeneratedMethod = in_mGeneratedMethod ;
}

//--------------------------------------------------------------------------------------------------

GGS_OpAssignInstructionForGeneration::GGS_OpAssignInstructionForGeneration (const cPtr_OpAssignInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_OpAssignInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_OpAssignInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_OpAssignInstructionForGeneration::readProperty_mTargetType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mTargetType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OpAssignInstructionForGeneration::readProperty_mTargetVariableCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mTargetVariableCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OpAssignInstructionForGeneration::readProperty_mNameForCheckingFormalParameterUsing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mNameForCheckingFormalParameterUsing ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_OpAssignInstructionForGeneration::readProperty_mStructAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mStructAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_OpAssignInstructionForGeneration::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OpAssignInstructionForGeneration::readProperty_mGeneratedMethod (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_OpAssignInstructionForGeneration * p = (cPtr_OpAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_OpAssignInstructionForGeneration) ;
    return p->mProperty_mGeneratedMethod ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @OpAssignInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_OpAssignInstructionForGeneration::cPtr_OpAssignInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mTargetType (),
mProperty_mTargetVariableCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mStructAttributeList (),
mProperty_mSourceExpression (),
mProperty_mGeneratedMethod () {
}

//--------------------------------------------------------------------------------------------------

cPtr_OpAssignInstructionForGeneration::cPtr_OpAssignInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                              const GGS_String & in_mTargetVariableCppName,
                                                                              const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                              const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                                              const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                              const GGS_String & in_mGeneratedMethod,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mTargetType (),
mProperty_mTargetVariableCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mStructAttributeList (),
mProperty_mSourceExpression (),
mProperty_mGeneratedMethod () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mTargetVariableCppName = in_mTargetVariableCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mGeneratedMethod = in_mGeneratedMethod ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_OpAssignInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_OpAssignInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mTargetType, mProperty_mTargetVariableCppName, mProperty_mNameForCheckingFormalParameterUsing, mProperty_mStructAttributeList, mProperty_mSourceExpression, mProperty_mGeneratedMethod, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @PlusPlusAssignInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_PlusPlusAssignInstructionForGeneration::objectCompare (const GGS_PlusPlusAssignInstructionForGeneration & inOperand) const {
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

GGS_PlusPlusAssignInstructionForGeneration::GGS_PlusPlusAssignInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_PlusPlusAssignInstructionForGeneration GGS_PlusPlusAssignInstructionForGeneration::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_UnifiedTypeMapEntry & in_mTargetType,
                              const GGS_String & in_mTargetVariableCppName,
                              const GGS_String & in_mNameForCheckingFormalParameterUsing,
                              const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                              const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_PlusPlusAssignInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_PlusPlusAssignInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->PlusPlusAssignInstructionForGeneration_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mTargetType, in_mTargetVariableCppName, in_mNameForCheckingFormalParameterUsing, in_mStructAttributeList, in_mSourceExpression, inCompiler) ;
  const GGS_PlusPlusAssignInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_PlusPlusAssignInstructionForGeneration::
PlusPlusAssignInstructionForGeneration_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                     const GGS_String & in_mTargetVariableCppName,
                                                                     const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                     const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                                     const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mTargetVariableCppName = in_mTargetVariableCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_PlusPlusAssignInstructionForGeneration::GGS_PlusPlusAssignInstructionForGeneration (const cPtr_PlusPlusAssignInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_PlusPlusAssignInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_PlusPlusAssignInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_PlusPlusAssignInstructionForGeneration * p = (cPtr_PlusPlusAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusAssignInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_PlusPlusAssignInstructionForGeneration::readProperty_mTargetType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_PlusPlusAssignInstructionForGeneration * p = (cPtr_PlusPlusAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusAssignInstructionForGeneration) ;
    return p->mProperty_mTargetType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PlusPlusAssignInstructionForGeneration::readProperty_mTargetVariableCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_PlusPlusAssignInstructionForGeneration * p = (cPtr_PlusPlusAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusAssignInstructionForGeneration) ;
    return p->mProperty_mTargetVariableCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PlusPlusAssignInstructionForGeneration::readProperty_mNameForCheckingFormalParameterUsing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_PlusPlusAssignInstructionForGeneration * p = (cPtr_PlusPlusAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusAssignInstructionForGeneration) ;
    return p->mProperty_mNameForCheckingFormalParameterUsing ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_PlusPlusAssignInstructionForGeneration::readProperty_mStructAttributeList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_PlusPlusAssignInstructionForGeneration * p = (cPtr_PlusPlusAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusAssignInstructionForGeneration) ;
    return p->mProperty_mStructAttributeList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_PlusPlusAssignInstructionForGeneration::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_PlusPlusAssignInstructionForGeneration * p = (cPtr_PlusPlusAssignInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_PlusPlusAssignInstructionForGeneration) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @PlusPlusAssignInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_PlusPlusAssignInstructionForGeneration::cPtr_PlusPlusAssignInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mTargetType (),
mProperty_mTargetVariableCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mStructAttributeList (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_PlusPlusAssignInstructionForGeneration::cPtr_PlusPlusAssignInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                          const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                                          const GGS_String & in_mTargetVariableCppName,
                                                                                          const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                                          const GGS__5B_LocatedString_5D_ & in_mStructAttributeList,
                                                                                          const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mTargetType (),
mProperty_mTargetVariableCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mStructAttributeList (),
mProperty_mSourceExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mTargetVariableCppName = in_mTargetVariableCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  mProperty_mStructAttributeList = in_mStructAttributeList ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_PlusPlusAssignInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_PlusPlusAssignInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mTargetType, mProperty_mTargetVariableCppName, mProperty_mNameForCheckingFormalParameterUsing, mProperty_mStructAttributeList, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @WarningInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_WarningInstructionForGeneration::objectCompare (const GGS_WarningInstructionForGeneration & inOperand) const {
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

GGS_WarningInstructionForGeneration::GGS_WarningInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_WarningInstructionForGeneration GGS_WarningInstructionForGeneration::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                      const GGS_SemanticExpressionForGeneration & in_mWarningExpression,
                      const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_WarningInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_WarningInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->WarningInstructionForGeneration_init_21__21__21__21_ (in_mInstructionLocation, in_mReceiverExpression, in_mWarningExpression, in_mFixitListForGeneration, inCompiler) ;
  const GGS_WarningInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_WarningInstructionForGeneration::
WarningInstructionForGeneration_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                      const GGS_SemanticExpressionForGeneration & in_mWarningExpression,
                                                      const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mWarningExpression = in_mWarningExpression ;
  mProperty_mFixitListForGeneration = in_mFixitListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

GGS_WarningInstructionForGeneration::GGS_WarningInstructionForGeneration (const cPtr_WarningInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_WarningInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_WarningInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_WarningInstructionForGeneration * p = (cPtr_WarningInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_WarningInstructionForGeneration::readProperty_mReceiverExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_WarningInstructionForGeneration * p = (cPtr_WarningInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionForGeneration) ;
    return p->mProperty_mReceiverExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_WarningInstructionForGeneration::readProperty_mWarningExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_WarningInstructionForGeneration * p = (cPtr_WarningInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionForGeneration) ;
    return p->mProperty_mWarningExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FixitElementForGeneration_5D_ GGS_WarningInstructionForGeneration::readProperty_mFixitListForGeneration (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_FixitElementForGeneration_5D_ () ;
  }else{
    cPtr_WarningInstructionForGeneration * p = (cPtr_WarningInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_WarningInstructionForGeneration) ;
    return p->mProperty_mFixitListForGeneration ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @WarningInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_WarningInstructionForGeneration::cPtr_WarningInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverExpression (),
mProperty_mWarningExpression (),
mProperty_mFixitListForGeneration () {
}

//--------------------------------------------------------------------------------------------------

cPtr_WarningInstructionForGeneration::cPtr_WarningInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_SemanticExpressionForGeneration & in_mReceiverExpression,
                                                                            const GGS_SemanticExpressionForGeneration & in_mWarningExpression,
                                                                            const GGS__5B_FixitElementForGeneration_5D_ & in_mFixitListForGeneration,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverExpression (),
mProperty_mWarningExpression (),
mProperty_mFixitListForGeneration () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverExpression = in_mReceiverExpression ;
  mProperty_mWarningExpression = in_mWarningExpression ;
  mProperty_mFixitListForGeneration = in_mFixitListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_WarningInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_WarningInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mReceiverExpression, mProperty_mWarningExpression, mProperty_mFixitListForGeneration, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @AbstractGrammarInstructionSyntaxDirectedTranslationResult reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult::objectCompare (const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & inOperand) const {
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

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult::GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult::
AbstractGrammarInstructionSyntaxDirectedTranslationResult_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult::GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (const cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @AbstractGrammarInstructionSyntaxDirectedTranslationResult class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult::cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (Compiler * inCompiler
                                                                                                                                COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractGrammarInstructionSyntaxDirectedTranslationResult.analyzeSDT
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeSDT (cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                     const GGS_AnalysisContext constin_inAnalysisContext,
                                     GGS_UnifiedTypeMap & io__5F_ioTypeMap,
                                     const GGS_Bool constin_inHasTranslateFeature,
                                     GGS_LocalVarManager & io_ioVariableMap,
                                     Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult) ;
    inObject->method_analyzeSDT (constin_inAnalysisContext, io__5F_ioTypeMap, constin_inHasTranslateFeature, io_ioVariableMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractGrammarInstructionSyntaxDirectedTranslationResult.analyzeGrammarInstructionSDT
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeGrammarInstructionSDT (cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult * inObject,
                                                       const GGS_AnalysisContext constin_inAnalysisContext,
                                                       GGS_UnifiedTypeMap & io_ioTypeMap,
                                                       const GGS_Bool constin_inHasTranslateFeature,
                                                       const GGS_String constin_inSyntaxDirectedTranslationResultVarName,
                                                       GGS__5B_String_5D_ & io_ioAssignementList,
                                                       GGS_LocalVarManager & io_ioVariableMap,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult) ;
    inObject->method_analyzeGrammarInstructionSDT (constin_inAnalysisContext, io_ioTypeMap, constin_inHasTranslateFeature, constin_inSyntaxDirectedTranslationResultVarName, io_ioAssignementList, io_ioVariableMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionSyntaxDirectedTranslationResultNone reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultNone & inOperand) const {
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

GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::GGS_GrammarInstructionSyntaxDirectedTranslationResultNone (void) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultNone GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionSyntaxDirectedTranslationResultNone_init (inCompiler) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultNone result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone::
GrammarInstructionSyntaxDirectedTranslationResultNone_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultNone::GGS_GrammarInstructionSyntaxDirectedTranslationResultNone (const cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone * inSourcePtr) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionSyntaxDirectedTranslationResultNone class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone::cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone (Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultNone (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionSyntaxDirectedTranslationDropResult reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionSyntaxDirectedTranslationDropResult::objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationDropResult & inOperand) const {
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

GGS_GrammarInstructionSyntaxDirectedTranslationDropResult::GGS_GrammarInstructionSyntaxDirectedTranslationDropResult (void) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationDropResult GGS_GrammarInstructionSyntaxDirectedTranslationDropResult::
init_21_ (const GGS_Location & in_mLocation,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionSyntaxDirectedTranslationDropResult_init_21_ (in_mLocation, inCompiler) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationDropResult result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::
GrammarInstructionSyntaxDirectedTranslationDropResult_init_21_ (const GGS_Location & in_mLocation,
                                                                Compiler * /* inCompiler */) {
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationDropResult::GGS_GrammarInstructionSyntaxDirectedTranslationDropResult (const cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult * inSourcePtr) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarInstructionSyntaxDirectedTranslationDropResult::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult * p = (cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionSyntaxDirectedTranslationDropResult class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult (const GGS_Location & in_mLocation,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mLocation () {
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionSyntaxDirectedTranslationDropResult (mProperty_mLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionSyntaxDirectedTranslationResultInVar reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar::objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar & inOperand) const {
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

GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar::GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar (void) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar::
init_21_ (const GGS_LocatedString & in_mActualParameterName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionSyntaxDirectedTranslationResultInVar_init_21_ (in_mActualParameterName, inCompiler) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::
GrammarInstructionSyntaxDirectedTranslationResultInVar_init_21_ (const GGS_LocatedString & in_mActualParameterName,
                                                                 Compiler * /* inCompiler */) {
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar::GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar (const cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar * inSourcePtr) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInstructionSyntaxDirectedTranslationResultInVar::readProperty_mActualParameterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar * p = (cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar) ;
    return p->mProperty_mActualParameterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionSyntaxDirectedTranslationResultInVar class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mActualParameterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar (const GGS_LocatedString & in_mActualParameterName,
                                                                                                                          Compiler * inCompiler
                                                                                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mActualParameterName () {
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInVar (mProperty_mActualParameterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar & inOperand) const {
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

GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (void) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::
init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
              const GGS_LocatedString & in_mActualParameterName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar_init_21__21_ (in_mActualParameterTypeName, in_mActualParameterName, inCompiler) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::
GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar_init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                             const GGS_LocatedString & in_mActualParameterName,
                                                                             Compiler * /* inCompiler */) {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (const cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar * inSourcePtr) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::readProperty_mActualParameterTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar * p = (cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar) ;
    return p->mProperty_mActualParameterTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::readProperty_mActualParameterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar * p = (cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar) ;
    return p->mProperty_mActualParameterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                                                                                          const GGS_LocatedString & in_mActualParameterName,
                                                                                                                                          Compiler * inCompiler
                                                                                                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredVar (mProperty_mActualParameterTypeName, mProperty_mActualParameterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::objectCompare (const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst & inOperand) const {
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

GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (void) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::
init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
              const GGS_LocatedString & in_mActualParameterName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst_init_21__21_ (in_mActualParameterTypeName, in_mActualParameterName, inCompiler) ;
  const GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::
GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst_init_21__21_ (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                               const GGS_LocatedString & in_mActualParameterName,
                                                                               Compiler * /* inCompiler */) {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (const cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst * inSourcePtr) :
GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::readProperty_mActualParameterTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst * p = (cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst) ;
    return p->mProperty_mActualParameterTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::readProperty_mActualParameterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst * p = (cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst) ;
    return p->mProperty_mActualParameterName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (const GGS_LocatedString & in_mActualParameterTypeName,
                                                                                                                                              const GGS_LocatedString & in_mActualParameterName,
                                                                                                                                              Compiler * inCompiler
                                                                                                                                              COMMA_LOCATION_ARGS) :
cPtr_AbstractGrammarInstructionSyntaxDirectedTranslationResult (inCompiler COMMA_THERE),
mProperty_mActualParameterTypeName (),
mProperty_mActualParameterName () {
  mProperty_mActualParameterTypeName = in_mActualParameterTypeName ;
  mProperty_mActualParameterName = in_mActualParameterName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionSyntaxDirectedTranslationResultInDeclaredConst (mProperty_mActualParameterTypeName, mProperty_mActualParameterName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionWithSourceFileForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionWithSourceFileForGeneration::objectCompare (const GGS_GrammarInstructionWithSourceFileForGeneration & inOperand) const {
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

GGS_GrammarInstructionWithSourceFileForGeneration::GGS_GrammarInstructionWithSourceFileForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionWithSourceFileForGeneration GGS_GrammarInstructionWithSourceFileForGeneration::
init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS_String & in_mGrammarName,
                                      const GGS_String & in_mLabelName,
                                      const GGS_SemanticExpressionForGeneration & in_mSourceFileExpression,
                                      const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                      const GGS_Bool & in_mGrammarHasTranslateFeature,
                                      const GGS__5B_String_5D_ & in_mAssignementList,
                                      const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionWithSourceFileForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionWithSourceFileForGeneration (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionWithSourceFileForGeneration_init_21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mGrammarName, in_mLabelName, in_mSourceFileExpression, in_mActualParameterList, in_mGrammarHasTranslateFeature, in_mAssignementList, in_mSyntaxDirectedTranslationResultVarName, inCompiler) ;
  const GGS_GrammarInstructionWithSourceFileForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionWithSourceFileForGeneration::
GrammarInstructionWithSourceFileForGeneration_init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS_String & in_mGrammarName,
                                                                                    const GGS_String & in_mLabelName,
                                                                                    const GGS_SemanticExpressionForGeneration & in_mSourceFileExpression,
                                                                                    const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                    const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                                    const GGS__5B_String_5D_ & in_mAssignementList,
                                                                                    const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarName = in_mGrammarName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceFileExpression = in_mSourceFileExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarHasTranslateFeature = in_mGrammarHasTranslateFeature ;
  mProperty_mAssignementList = in_mAssignementList ;
  mProperty_mSyntaxDirectedTranslationResultVarName = in_mSyntaxDirectedTranslationResultVarName ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionWithSourceFileForGeneration::GGS_GrammarInstructionWithSourceFileForGeneration (const cPtr_GrammarInstructionWithSourceFileForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mGrammarName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mGrammarName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mLabelName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mLabelName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mSourceFileExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mSourceFileExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mGrammarHasTranslateFeature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mGrammarHasTranslateFeature ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mAssignementList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_String_5D_ () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mAssignementList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarInstructionWithSourceFileForGeneration::readProperty_mSyntaxDirectedTranslationResultVarName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_GrammarInstructionWithSourceFileForGeneration * p = (cPtr_GrammarInstructionWithSourceFileForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceFileForGeneration) ;
    return p->mProperty_mSyntaxDirectedTranslationResultVarName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionWithSourceFileForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionWithSourceFileForGeneration::cPtr_GrammarInstructionWithSourceFileForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mGrammarName (),
mProperty_mLabelName (),
mProperty_mSourceFileExpression (),
mProperty_mActualParameterList (),
mProperty_mGrammarHasTranslateFeature (),
mProperty_mAssignementList (),
mProperty_mSyntaxDirectedTranslationResultVarName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionWithSourceFileForGeneration::cPtr_GrammarInstructionWithSourceFileForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                                        const GGS_String & in_mGrammarName,
                                                                                                        const GGS_String & in_mLabelName,
                                                                                                        const GGS_SemanticExpressionForGeneration & in_mSourceFileExpression,
                                                                                                        const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                                        const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                                                        const GGS__5B_String_5D_ & in_mAssignementList,
                                                                                                        const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mGrammarName (),
mProperty_mLabelName (),
mProperty_mSourceFileExpression (),
mProperty_mActualParameterList (),
mProperty_mGrammarHasTranslateFeature (),
mProperty_mAssignementList (),
mProperty_mSyntaxDirectedTranslationResultVarName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarName = in_mGrammarName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceFileExpression = in_mSourceFileExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarHasTranslateFeature = in_mGrammarHasTranslateFeature ;
  mProperty_mAssignementList = in_mAssignementList ;
  mProperty_mSyntaxDirectedTranslationResultVarName = in_mSyntaxDirectedTranslationResultVarName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionWithSourceFileForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionWithSourceFileForGeneration (mProperty_mInstructionLocation, mProperty_mGrammarName, mProperty_mLabelName, mProperty_mSourceFileExpression, mProperty_mActualParameterList, mProperty_mGrammarHasTranslateFeature, mProperty_mAssignementList, mProperty_mSyntaxDirectedTranslationResultVarName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @GrammarInstructionWithSourceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GrammarInstructionWithSourceExpressionForGeneration::objectCompare (const GGS_GrammarInstructionWithSourceExpressionForGeneration & inOperand) const {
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

GGS_GrammarInstructionWithSourceExpressionForGeneration::GGS_GrammarInstructionWithSourceExpressionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GrammarInstructionWithSourceExpressionForGeneration GGS_GrammarInstructionWithSourceExpressionForGeneration::
init_21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                          const GGS_String & in_mGrammarName,
                                          const GGS_String & in_mLabelName,
                                          const GGS_SemanticExpressionForGeneration & in_mSourceStringExpression,
                                          const GGS_SemanticExpressionForGeneration & in_mNameStringExpression,
                                          const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                          const GGS_Bool & in_mGrammarHasTranslateFeature,
                                          const GGS__5B_String_5D_ & in_mAssignementList,
                                          const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  cPtr_GrammarInstructionWithSourceExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_GrammarInstructionWithSourceExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->GrammarInstructionWithSourceExpressionForGeneration_init_21__21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mGrammarName, in_mLabelName, in_mSourceStringExpression, in_mNameStringExpression, in_mActualParameterList, in_mGrammarHasTranslateFeature, in_mAssignementList, in_mSyntaxDirectedTranslationResultVarName, inCompiler) ;
  const GGS_GrammarInstructionWithSourceExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GrammarInstructionWithSourceExpressionForGeneration::
GrammarInstructionWithSourceExpressionForGeneration_init_21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                              const GGS_String & in_mGrammarName,
                                                                                              const GGS_String & in_mLabelName,
                                                                                              const GGS_SemanticExpressionForGeneration & in_mSourceStringExpression,
                                                                                              const GGS_SemanticExpressionForGeneration & in_mNameStringExpression,
                                                                                              const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                              const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                                              const GGS__5B_String_5D_ & in_mAssignementList,
                                                                                              const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarName = in_mGrammarName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceStringExpression = in_mSourceStringExpression ;
  mProperty_mNameStringExpression = in_mNameStringExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarHasTranslateFeature = in_mGrammarHasTranslateFeature ;
  mProperty_mAssignementList = in_mAssignementList ;
  mProperty_mSyntaxDirectedTranslationResultVarName = in_mSyntaxDirectedTranslationResultVarName ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarInstructionWithSourceExpressionForGeneration::GGS_GrammarInstructionWithSourceExpressionForGeneration (const cPtr_GrammarInstructionWithSourceExpressionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mGrammarName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mGrammarName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mLabelName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mLabelName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mSourceStringExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mSourceStringExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mNameStringExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mNameStringExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mGrammarHasTranslateFeature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mGrammarHasTranslateFeature ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mAssignementList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_String_5D_ () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mAssignementList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarInstructionWithSourceExpressionForGeneration::readProperty_mSyntaxDirectedTranslationResultVarName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_GrammarInstructionWithSourceExpressionForGeneration * p = (cPtr_GrammarInstructionWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GrammarInstructionWithSourceExpressionForGeneration) ;
    return p->mProperty_mSyntaxDirectedTranslationResultVarName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @GrammarInstructionWithSourceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionWithSourceExpressionForGeneration::cPtr_GrammarInstructionWithSourceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mGrammarName (),
mProperty_mLabelName (),
mProperty_mSourceStringExpression (),
mProperty_mNameStringExpression (),
mProperty_mActualParameterList (),
mProperty_mGrammarHasTranslateFeature (),
mProperty_mAssignementList (),
mProperty_mSyntaxDirectedTranslationResultVarName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GrammarInstructionWithSourceExpressionForGeneration::cPtr_GrammarInstructionWithSourceExpressionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                                                    const GGS_String & in_mGrammarName,
                                                                                                                    const GGS_String & in_mLabelName,
                                                                                                                    const GGS_SemanticExpressionForGeneration & in_mSourceStringExpression,
                                                                                                                    const GGS_SemanticExpressionForGeneration & in_mNameStringExpression,
                                                                                                                    const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                                                    const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                                                                    const GGS__5B_String_5D_ & in_mAssignementList,
                                                                                                                    const GGS_String & in_mSyntaxDirectedTranslationResultVarName,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mGrammarName (),
mProperty_mLabelName (),
mProperty_mSourceStringExpression (),
mProperty_mNameStringExpression (),
mProperty_mActualParameterList (),
mProperty_mGrammarHasTranslateFeature (),
mProperty_mAssignementList (),
mProperty_mSyntaxDirectedTranslationResultVarName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mGrammarName = in_mGrammarName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mSourceStringExpression = in_mSourceStringExpression ;
  mProperty_mNameStringExpression = in_mNameStringExpression ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarHasTranslateFeature = in_mGrammarHasTranslateFeature ;
  mProperty_mAssignementList = in_mAssignementList ;
  mProperty_mSyntaxDirectedTranslationResultVarName = in_mSyntaxDirectedTranslationResultVarName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GrammarInstructionWithSourceExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GrammarInstructionWithSourceExpressionForGeneration (mProperty_mInstructionLocation, mProperty_mGrammarName, mProperty_mLabelName, mProperty_mSourceStringExpression, mProperty_mNameStringExpression, mProperty_mActualParameterList, mProperty_mGrammarHasTranslateFeature, mProperty_mAssignementList, mProperty_mSyntaxDirectedTranslationResultVarName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @MethodKind (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_MethodKind::GGS_MethodKind (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_MethodKind GGS_MethodKind::class_func_definedAsMember (UNUSED_LOCATION_ARGS) {
  GGS_MethodKind result ;
  result.mEnumerationValue = Enumeration::enum_definedAsMember ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodKind GGS_MethodKind::class_func_definedAsExtension (UNUSED_LOCATION_ARGS) {
  GGS_MethodKind result ;
  result.mEnumerationValue = Enumeration::enum_definedAsExtension ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_MethodKind [3] = {
  "(not built)",
  "definedAsMember",
  "definedAsExtension"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MethodKind::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_MethodKind::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_MethodKind [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MethodKind::objectCompare (const GGS_MethodKind & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SemanticInstructionAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_::GGS__5B_SemanticInstructionAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_::GGS__5B_SemanticInstructionAST_5D_ (const GGS__5B_SemanticInstructionAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ & GGS__5B_SemanticInstructionAST_5D_::operator = (const GGS__5B_SemanticInstructionAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS__5B_SemanticInstructionAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SemanticInstructionAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::plusPlusAssignOperation (const GGS_SemanticInstructionAST & inValue
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SemanticInstructionAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SemanticInstructionAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS__5B_SemanticInstructionAST_5D_::add_operation (const GGS__5B_SemanticInstructionAST_5D_ & inOperand,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::plusAssignOperation (const GGS__5B_SemanticInstructionAST_5D_ inOperand,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::setter_append (const GGS_SemanticInstructionAST inValue,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::setter_insert (const GGS_SemanticInstructionAST inValue,
                                                        const GGS_U_33__32_ inInsertionIndex,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::setter_remove (GGS_SemanticInstructionAST & outValue,
                                                        const GGS_U_33__32_ inRemoveIndex,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::setter_removeFirst (GGS_SemanticInstructionAST & outValue,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::setter_removeLast (GGS_SemanticInstructionAST & outValue,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS__5B_SemanticInstructionAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticInstructionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SemanticInstructionAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS__5B_SemanticInstructionAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticInstructionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SemanticInstructionAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionAST_5D_ GGS__5B_SemanticInstructionAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                       const GGS_U_33__32_ & inLength,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SemanticInstructionAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SemanticInstructionAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionAST GGS__5B_SemanticInstructionAST_5D_::getter_first (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionAST GGS__5B_SemanticInstructionAST_5D_::getter_last (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionAST GGS__5B_SemanticInstructionAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                              const GGS_SemanticInstructionAST inValue,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SemanticInstructionAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SemanticInstructionAST_5D_::DownEnumerator__5B_SemanticInstructionAST_5D_ (const GGS__5B_SemanticInstructionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionAST DownEnumerator__5B_SemanticInstructionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SemanticInstructionAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SemanticInstructionAST_5D_::UpEnumerator__5B_SemanticInstructionAST_5D_ (const GGS__5B_SemanticInstructionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionAST UpEnumerator__5B_SemanticInstructionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_CommaSeparatedExpressionElement_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_::GGS__5B_CommaSeparatedExpressionElement_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_::GGS__5B_CommaSeparatedExpressionElement_5D_ (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ & GGS__5B_CommaSeparatedExpressionElement_5D_::operator = (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS__5B_CommaSeparatedExpressionElement_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_CommaSeparatedExpressionElement_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::plusPlusAssignOperation (const GGS_CommaSeparatedExpressionElement & inValue
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_CommaSeparatedExpressionElement_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_CommaSeparatedExpressionElement_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS__5B_CommaSeparatedExpressionElement_5D_::add_operation (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand,
                                                                                                        Compiler * /* inCompiler */
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElement_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::plusAssignOperation (const GGS__5B_CommaSeparatedExpressionElement_5D_ inOperand,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::setter_append (const GGS_CommaSeparatedExpressionElement inValue,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::setter_insert (const GGS_CommaSeparatedExpressionElement inValue,
                                                                 const GGS_U_33__32_ inInsertionIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::setter_remove (GGS_CommaSeparatedExpressionElement & outValue,
                                                                 const GGS_U_33__32_ inRemoveIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::setter_removeFirst (GGS_CommaSeparatedExpressionElement & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::setter_removeLast (GGS_CommaSeparatedExpressionElement & outValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS__5B_CommaSeparatedExpressionElement_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CommaSeparatedExpressionElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_CommaSeparatedExpressionElement_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS__5B_CommaSeparatedExpressionElement_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CommaSeparatedExpressionElement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_CommaSeparatedExpressionElement_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS__5B_CommaSeparatedExpressionElement_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                         const GGS_U_33__32_ & inLength,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElement_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_CommaSeparatedExpressionElement_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_CommaSeparatedExpressionElement_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement GGS__5B_CommaSeparatedExpressionElement_5D_::getter_first (Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_CommaSeparatedExpressionElement result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement GGS__5B_CommaSeparatedExpressionElement_5D_::getter_last (Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS_CommaSeparatedExpressionElement result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement GGS__5B_CommaSeparatedExpressionElement_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_CommaSeparatedExpressionElement result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElement_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                       const GGS_CommaSeparatedExpressionElement inValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_CommaSeparatedExpressionElement_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_CommaSeparatedExpressionElement_5D_::DownEnumerator__5B_CommaSeparatedExpressionElement_5D_ (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement DownEnumerator__5B_CommaSeparatedExpressionElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_CommaSeparatedExpressionElement_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_CommaSeparatedExpressionElement_5D_::UpEnumerator__5B_CommaSeparatedExpressionElement_5D_ (const GGS__5B_CommaSeparatedExpressionElement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement UpEnumerator__5B_CommaSeparatedExpressionElement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @CommaSeparatedExpressionElement  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElement_regularExpression final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElement_5F_regularExpression mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElement_regularExpression (const GGS_SemanticExpressionAST & inAssociatedValue0 ,
                                                                              const GGS_Location & inAssociatedValue1
                                                                              COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElement_5F_regularExpression (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElement_letVarExpClassCast final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElement_letVarExpClassCast (const GGS_LocatedString & inAssociatedValue0 ,
                                                                               const GGS_Bool & inAssociatedValue1 ,
                                                                               const GGS_SemanticExpressionAST & inAssociatedValue2 ,
                                                                               const GGS_Location & inAssociatedValue3 ,
                                                                               const GGS_LocatedString & inAssociatedValue4
                                                                               COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3, inAssociatedValue4)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElement_letVarExpEnumCast final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElement_letVarExpEnumCast (const GGS_LocatedString & inAssociatedValue0 ,
                                                                              const GGS_Bool & inAssociatedValue1 ,
                                                                              const GGS_SemanticExpressionAST & inAssociatedValue2 ,
                                                                              const GGS_Location & inAssociatedValue3 ,
                                                                              const GGS_LocatedString & inAssociatedValue4
                                                                              COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3, inAssociatedValue4)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement::GGS_CommaSeparatedExpressionElement (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement::GGS_CommaSeparatedExpressionElement (const GGS_CommaSeparatedExpressionElement & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement& GGS_CommaSeparatedExpressionElement::operator = (const GGS_CommaSeparatedExpressionElement & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement:: ~ GGS_CommaSeparatedExpressionElement (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement GGS_CommaSeparatedExpressionElement::class_func_regularExpression (const GGS_SemanticExpressionAST & inAssociatedValue0,
                                                                                                       const GGS_Location & inAssociatedValue1
                                                                                                       COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElement result ;
  result.mEnumerationValue = Enumeration::enum_regularExpression ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElement_regularExpression (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement GGS_CommaSeparatedExpressionElement::class_func_letVarExpClassCast (const GGS_LocatedString & inAssociatedValue0,
                                                                                                        const GGS_Bool & inAssociatedValue1,
                                                                                                        const GGS_SemanticExpressionAST & inAssociatedValue2,
                                                                                                        const GGS_Location & inAssociatedValue3,
                                                                                                        const GGS_LocatedString & inAssociatedValue4
                                                                                                        COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElement result ;
  result.mEnumerationValue = Enumeration::enum_letVarExpClassCast ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElement_letVarExpClassCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3, inAssociatedValue4 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement GGS_CommaSeparatedExpressionElement::class_func_letVarExpEnumCast (const GGS_LocatedString & inAssociatedValue0,
                                                                                                       const GGS_Bool & inAssociatedValue1,
                                                                                                       const GGS_SemanticExpressionAST & inAssociatedValue2,
                                                                                                       const GGS_Location & inAssociatedValue3,
                                                                                                       const GGS_LocatedString & inAssociatedValue4
                                                                                                       COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElement result ;
  result.mEnumerationValue = Enumeration::enum_letVarExpEnumCast ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElement_letVarExpEnumCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3, inAssociatedValue4 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ GGS_CommaSeparatedExpressionElement::getOptional_regularExpression (void) const {
  GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_regularExpression) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElement_regularExpression *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElement_5F_regularExpression_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement::getAssociatedValuesFor_regularExpression (GGS_SemanticExpressionAST & out_exp,
                                                                                    GGS_Location & out_endOfExp) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElement_regularExpression *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_endOfExp = ptr->mValue.mProperty_endOfExp ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ GGS_CommaSeparatedExpressionElement::getOptional_letVarExpClassCast (void) const {
  GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_letVarExpClassCast) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElement_letVarExpClassCast *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElement_5F_letVarExpClassCast_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement::getAssociatedValuesFor_letVarExpClassCast (GGS_LocatedString & out_varName,
                                                                                     GGS_Bool & out_isConstant,
                                                                                     GGS_SemanticExpressionAST & out_exp,
                                                                                     GGS_Location & out_endOfExp,
                                                                                     GGS_LocatedString & out_typeName) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElement_letVarExpClassCast *) mAssociatedValuesPtr ;
  out_varName = ptr->mValue.mProperty_varName ;
  out_isConstant = ptr->mValue.mProperty_isConstant ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_endOfExp = ptr->mValue.mProperty_endOfExp ;
  out_typeName = ptr->mValue.mProperty_typeName ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ GGS_CommaSeparatedExpressionElement::getOptional_letVarExpEnumCast (void) const {
  GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_letVarExpEnumCast) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElement_letVarExpEnumCast *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElement_5F_letVarExpEnumCast_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElement::getAssociatedValuesFor_letVarExpEnumCast (GGS_LocatedString & out_varName,
                                                                                    GGS_Bool & out_isConstant,
                                                                                    GGS_SemanticExpressionAST & out_expression,
                                                                                    GGS_Location & out_endOfExpression,
                                                                                    GGS_LocatedString & out_enumConstantName) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElement_letVarExpEnumCast *) mAssociatedValuesPtr ;
  out_varName = ptr->mValue.mProperty_varName ;
  out_isConstant = ptr->mValue.mProperty_isConstant ;
  out_expression = ptr->mValue.mProperty_expression ;
  out_endOfExpression = ptr->mValue.mProperty_endOfExpression ;
  out_enumConstantName = ptr->mValue.mProperty_enumConstantName ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_CommaSeparatedExpressionElement::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_CommaSeparatedExpressionElement [4] = {
  "<not built>",
  "regularExpression",
  "letVarExpClassCast",
  "letVarExpEnumCast"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElement::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_CommaSeparatedExpressionElement [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_CommaSeparatedExpressionElementForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::operator = (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::plusPlusAssignOperation (const GGS_CommaSeparatedExpressionElementForGeneration & inValue
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::add_operation (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand,
                                                                                                                                  Compiler * /* inCompiler */
                                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::plusAssignOperation (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ inOperand,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::setter_append (const GGS_CommaSeparatedExpressionElementForGeneration inValue,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::setter_insert (const GGS_CommaSeparatedExpressionElementForGeneration inValue,
                                                                              const GGS_U_33__32_ inInsertionIndex,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::setter_remove (GGS_CommaSeparatedExpressionElementForGeneration & outValue,
                                                                              const GGS_U_33__32_ inRemoveIndex,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::setter_removeFirst (GGS_CommaSeparatedExpressionElementForGeneration & outValue,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::setter_removeLast (GGS_CommaSeparatedExpressionElementForGeneration & outValue,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                         Compiler * inCompiler
                                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                        Compiler * inCompiler
                                                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                                                   Compiler * inCompiler
                                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                    const GGS_CommaSeparatedExpressionElementForGeneration inValue,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_CommaSeparatedExpressionElementForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_::DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration DownEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_CommaSeparatedExpressionElementForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_::UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_ (const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration UpEnumerator__5B_CommaSeparatedExpressionElementForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @CommaSeparatedExpressionElementForGeneration  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElementForGeneration_regular final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElementForGeneration_5F_regular mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElementForGeneration_regular (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                                 COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElementForGeneration_5F_regular (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpClassCast final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpClassCast (const GGS_String & inAssociatedValue0 ,
                                                                                            const GGS_SemanticExpressionForGeneration & inAssociatedValue1 ,
                                                                                            const GGS_UnifiedTypeMapEntry & inAssociatedValue2 ,
                                                                                            const GGS_UnifiedTypeMapEntry & inAssociatedValue3
                                                                                            COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElementForGeneration_optionalExp final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElementForGeneration_optionalExp (const GGS_String & inAssociatedValue0 ,
                                                                                     const GGS_Bool & inAssociatedValue1 ,
                                                                                     const GGS_SemanticExpressionForGeneration & inAssociatedValue2 ,
                                                                                     const GGS_UnifiedTypeMapEntry & inAssociatedValue3
                                                                                     COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast final : public SharedObject {

  public: const GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast mValue ;

  public: AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast (const GGS_String & inAssociatedValue0 ,
                                                                                           const GGS_Bool & inAssociatedValue1 ,
                                                                                           const GGS_String & inAssociatedValue2 ,
                                                                                           const GGS_UnifiedTypeMapEntry & inAssociatedValue3 ,
                                                                                           const GGS_UnifiedTypeMapEntry & inAssociatedValue4 ,
                                                                                           const GGS_SemanticExpressionForGeneration & inAssociatedValue5 ,
                                                                                           const GGS_String & inAssociatedValue6
                                                                                           COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3, inAssociatedValue4, inAssociatedValue5, inAssociatedValue6)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration::GGS_CommaSeparatedExpressionElementForGeneration (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration::GGS_CommaSeparatedExpressionElementForGeneration (const GGS_CommaSeparatedExpressionElementForGeneration & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration& GGS_CommaSeparatedExpressionElementForGeneration::operator = (const GGS_CommaSeparatedExpressionElementForGeneration & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration:: ~ GGS_CommaSeparatedExpressionElementForGeneration (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS_CommaSeparatedExpressionElementForGeneration::class_func_regular (const GGS_SemanticExpressionForGeneration & inAssociatedValue0
                                                                                                                       COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_regular ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElementForGeneration_regular (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS_CommaSeparatedExpressionElementForGeneration::class_func_letVarExpClassCast (const GGS_String & inAssociatedValue0,
                                                                                                                                  const GGS_SemanticExpressionForGeneration & inAssociatedValue1,
                                                                                                                                  const GGS_UnifiedTypeMapEntry & inAssociatedValue2,
                                                                                                                                  const GGS_UnifiedTypeMapEntry & inAssociatedValue3
                                                                                                                                  COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_letVarExpClassCast ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpClassCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS_CommaSeparatedExpressionElementForGeneration::class_func_optionalExp (const GGS_String & inAssociatedValue0,
                                                                                                                           const GGS_Bool & inAssociatedValue1,
                                                                                                                           const GGS_SemanticExpressionForGeneration & inAssociatedValue2,
                                                                                                                           const GGS_UnifiedTypeMapEntry & inAssociatedValue3
                                                                                                                           COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_optionalExp ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElementForGeneration_optionalExp (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration GGS_CommaSeparatedExpressionElementForGeneration::class_func_letVarExpEnumCast (const GGS_String & inAssociatedValue0,
                                                                                                                                 const GGS_Bool & inAssociatedValue1,
                                                                                                                                 const GGS_String & inAssociatedValue2,
                                                                                                                                 const GGS_UnifiedTypeMapEntry & inAssociatedValue3,
                                                                                                                                 const GGS_UnifiedTypeMapEntry & inAssociatedValue4,
                                                                                                                                 const GGS_SemanticExpressionForGeneration & inAssociatedValue5,
                                                                                                                                 const GGS_String & inAssociatedValue6
                                                                                                                                 COMMA_LOCATION_ARGS) {
  GGS_CommaSeparatedExpressionElementForGeneration result ;
  result.mEnumerationValue = Enumeration::enum_letVarExpEnumCast ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast (inAssociatedValue0, inAssociatedValue1, inAssociatedValue2, inAssociatedValue3, inAssociatedValue4, inAssociatedValue5, inAssociatedValue6 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ GGS_CommaSeparatedExpressionElementForGeneration::getOptional_regular (void) const {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_regular) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_regular *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElementForGeneration_5F_regular_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration::getAssociatedValuesFor_regular (GGS_SemanticExpressionForGeneration & out_exp) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_regular *) mAssociatedValuesPtr ;
  out_exp = ptr->mValue.mProperty_exp ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ GGS_CommaSeparatedExpressionElementForGeneration::getOptional_letVarExpClassCast (void) const {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_letVarExpClassCast) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpClassCast *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpClassCast_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration::getAssociatedValuesFor_letVarExpClassCast (GGS_String & out_targetVarCppName,
                                                                                                  GGS_SemanticExpressionForGeneration & out_exp,
                                                                                                  GGS_UnifiedTypeMapEntry & out_targetType,
                                                                                                  GGS_UnifiedTypeMapEntry & out_testType) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpClassCast *) mAssociatedValuesPtr ;
  out_targetVarCppName = ptr->mValue.mProperty_targetVarCppName ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_targetType = ptr->mValue.mProperty_targetType ;
  out_testType = ptr->mValue.mProperty_testType ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ GGS_CommaSeparatedExpressionElementForGeneration::getOptional_optionalExp (void) const {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_optionalExp) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_optionalExp *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElementForGeneration_5F_optionalExp_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration::getAssociatedValuesFor_optionalExp (GGS_String & out_targetVarCppName,
                                                                                           GGS_Bool & out_isConstant,
                                                                                           GGS_SemanticExpressionForGeneration & out_exp,
                                                                                           GGS_UnifiedTypeMapEntry & out_targetType) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_optionalExp *) mAssociatedValuesPtr ;
  out_targetVarCppName = ptr->mValue.mProperty_targetVarCppName ;
  out_isConstant = ptr->mValue.mProperty_isConstant ;
  out_exp = ptr->mValue.mProperty_exp ;
  out_targetType = ptr->mValue.mProperty_targetType ;
}

//--------------------------------------------------------------------------------------------------

GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ GGS_CommaSeparatedExpressionElementForGeneration::getOptional_letVarExpEnumCast (void) const {
  GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_letVarExpEnumCast) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_CommaSeparatedExpressionElementForGeneration_5F_letVarExpEnumCast_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CommaSeparatedExpressionElementForGeneration::getAssociatedValuesFor_letVarExpEnumCast (GGS_String & out_unwrappedTargetVariableCppName,
                                                                                                 GGS_Bool & out_isConstant,
                                                                                                 GGS_String & out_wrappedTargetVariableCppName,
                                                                                                 GGS_UnifiedTypeMapEntry & out_wrappedType,
                                                                                                 GGS_UnifiedTypeMapEntry & out_unwrappedType,
                                                                                                 GGS_SemanticExpressionForGeneration & out_expression,
                                                                                                 GGS_String & out_enumConstantName) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_CommaSeparatedExpressionElementForGeneration_letVarExpEnumCast *) mAssociatedValuesPtr ;
  out_unwrappedTargetVariableCppName = ptr->mValue.mProperty_unwrappedTargetVariableCppName ;
  out_isConstant = ptr->mValue.mProperty_isConstant ;
  out_wrappedTargetVariableCppName = ptr->mValue.mProperty_wrappedTargetVariableCppName ;
  out_wrappedType = ptr->mValue.mProperty_wrappedType ;
  out_unwrappedType = ptr->mValue.mProperty_unwrappedType ;
  out_expression = ptr->mValue.mProperty_expression ;
  out_enumConstantName = ptr->mValue.mProperty_enumConstantName ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_CommaSeparatedExpressionElementForGeneration::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_CommaSeparatedExpressionElementForGeneration [5] = {
  "<not built>",
  "regular",
  "letVarExpClassCast",
  "optionalExp",
  "letVarExpEnumCast"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CommaSeparatedExpressionElementForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_CommaSeparatedExpressionElementForGeneration [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
// @IfInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_IfInstructionForGeneration::objectCompare (const GGS_IfInstructionForGeneration & inOperand) const {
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

GGS_IfInstructionForGeneration::GGS_IfInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_IfInstructionForGeneration GGS_IfInstructionForGeneration::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_IfInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_IfInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->IfInstructionForGeneration_init_21__21__21__21_ (in_mInstructionLocation, in_mExpressions, in_m_5F_then_5F_instructionList, in_m_5F_else_5F_instructionList, inCompiler) ;
  const GGS_IfInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_IfInstructionForGeneration::
IfInstructionForGeneration_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                 const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                                 const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                                 const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_IfInstructionForGeneration::GGS_IfInstructionForGeneration (const cPtr_IfInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_IfInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_IfInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_IfInstructionForGeneration * p = (cPtr_IfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS_IfInstructionForGeneration::readProperty_mExpressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ () ;
  }else{
    cPtr_IfInstructionForGeneration * p = (cPtr_IfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionForGeneration) ;
    return p->mProperty_mExpressions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_IfInstructionForGeneration::readProperty_m_5F_then_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_IfInstructionForGeneration * p = (cPtr_IfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionForGeneration) ;
    return p->mProperty_m_5F_then_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_IfInstructionForGeneration::readProperty_m_5F_else_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_IfInstructionForGeneration * p = (cPtr_IfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_IfInstructionForGeneration) ;
    return p->mProperty_m_5F_else_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @IfInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_IfInstructionForGeneration::cPtr_IfInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_m_5F_else_5F_instructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_IfInstructionForGeneration::cPtr_IfInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_m_5F_else_5F_instructionList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_IfInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_IfInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mExpressions, mProperty_m_5F_then_5F_instructionList, mProperty_m_5F_else_5F_instructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LoopInstructionWithoutVariantForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LoopInstructionWithoutVariantForGeneration::objectCompare (const GGS_LoopInstructionWithoutVariantForGeneration & inOperand) const {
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

GGS_LoopInstructionWithoutVariantForGeneration::GGS_LoopInstructionWithoutVariantForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LoopInstructionWithoutVariantForGeneration GGS_LoopInstructionWithoutVariantForGeneration::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mFirstInstructions,
                      const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mLoopExpression,
                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSecondInstructions,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_LoopInstructionWithoutVariantForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LoopInstructionWithoutVariantForGeneration (inCompiler COMMA_THERE)) ;
  object->LoopInstructionWithoutVariantForGeneration_init_21__21__21__21_ (in_mInstructionLocation, in_mFirstInstructions, in_mLoopExpression, in_mSecondInstructions, inCompiler) ;
  const GGS_LoopInstructionWithoutVariantForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LoopInstructionWithoutVariantForGeneration::
LoopInstructionWithoutVariantForGeneration_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                 const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mFirstInstructions,
                                                                 const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mLoopExpression,
                                                                 const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSecondInstructions,
                                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFirstInstructions = in_mFirstInstructions ;
  mProperty_mLoopExpression = in_mLoopExpression ;
  mProperty_mSecondInstructions = in_mSecondInstructions ;
}

//--------------------------------------------------------------------------------------------------

GGS_LoopInstructionWithoutVariantForGeneration::GGS_LoopInstructionWithoutVariantForGeneration (const cPtr_LoopInstructionWithoutVariantForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LoopInstructionWithoutVariantForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LoopInstructionWithoutVariantForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LoopInstructionWithoutVariantForGeneration * p = (cPtr_LoopInstructionWithoutVariantForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_LoopInstructionWithoutVariantForGeneration::readProperty_mFirstInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_LoopInstructionWithoutVariantForGeneration * p = (cPtr_LoopInstructionWithoutVariantForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantForGeneration) ;
    return p->mProperty_mFirstInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS_LoopInstructionWithoutVariantForGeneration::readProperty_mLoopExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ () ;
  }else{
    cPtr_LoopInstructionWithoutVariantForGeneration * p = (cPtr_LoopInstructionWithoutVariantForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantForGeneration) ;
    return p->mProperty_mLoopExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_LoopInstructionWithoutVariantForGeneration::readProperty_mSecondInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_LoopInstructionWithoutVariantForGeneration * p = (cPtr_LoopInstructionWithoutVariantForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LoopInstructionWithoutVariantForGeneration) ;
    return p->mProperty_mSecondInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LoopInstructionWithoutVariantForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LoopInstructionWithoutVariantForGeneration::cPtr_LoopInstructionWithoutVariantForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mFirstInstructions (),
mProperty_mLoopExpression (),
mProperty_mSecondInstructions () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LoopInstructionWithoutVariantForGeneration::cPtr_LoopInstructionWithoutVariantForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mFirstInstructions,
                                                                                                  const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mLoopExpression,
                                                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mSecondInstructions,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mFirstInstructions (),
mProperty_mLoopExpression (),
mProperty_mSecondInstructions () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFirstInstructions = in_mFirstInstructions ;
  mProperty_mLoopExpression = in_mLoopExpression ;
  mProperty_mSecondInstructions = in_mSecondInstructions ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LoopInstructionWithoutVariantForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LoopInstructionWithoutVariantForGeneration (mProperty_mInstructionLocation, mProperty_mFirstInstructions, mProperty_mLoopExpression, mProperty_mSecondInstructions, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ForInstructionEnumeratedObjectElementAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::operator = (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::plusPlusAssignOperation (const GGS_ForInstructionEnumeratedObjectElementAST & inValue
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::add_operation (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand,
                                                                                                                          Compiler * /* inCompiler */
                                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::plusAssignOperation (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ inOperand,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::setter_append (const GGS_ForInstructionEnumeratedObjectElementAST inValue,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::setter_insert (const GGS_ForInstructionEnumeratedObjectElementAST inValue,
                                                                          const GGS_U_33__32_ inInsertionIndex,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::setter_remove (GGS_ForInstructionEnumeratedObjectElementAST & outValue,
                                                                          const GGS_U_33__32_ inRemoveIndex,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::setter_removeFirst (GGS_ForInstructionEnumeratedObjectElementAST & outValue,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::setter_removeLast (GGS_ForInstructionEnumeratedObjectElementAST & outValue,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                Compiler * inCompiler
                                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_first (Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectElementAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::getter_last (Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectElementAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectElementAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                const GGS_ForInstructionEnumeratedObjectElementAST inValue,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ForInstructionEnumeratedObjectElementAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_::DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST DownEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ForInstructionEnumeratedObjectElementAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_::UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST UpEnumerator__5B_ForInstructionEnumeratedObjectElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST::GGS_ForInstructionEnumeratedObjectElementAST (void) :
mProperty_mOptionalTypeName (),
mProperty_mDeclaredAsUnused (),
mProperty_mOptionalConstantName () {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST::GGS_ForInstructionEnumeratedObjectElementAST (const GGS_ForInstructionEnumeratedObjectElementAST & inSource) :
mProperty_mOptionalTypeName (inSource.mProperty_mOptionalTypeName),
mProperty_mDeclaredAsUnused (inSource.mProperty_mDeclaredAsUnused),
mProperty_mOptionalConstantName (inSource.mProperty_mOptionalConstantName) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST & GGS_ForInstructionEnumeratedObjectElementAST::operator = (const GGS_ForInstructionEnumeratedObjectElementAST & inSource) {
  mProperty_mOptionalTypeName = inSource.mProperty_mOptionalTypeName ;
  mProperty_mDeclaredAsUnused = inSource.mProperty_mDeclaredAsUnused ;
  mProperty_mOptionalConstantName = inSource.mProperty_mOptionalConstantName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST GGS_ForInstructionEnumeratedObjectElementAST::init_21__21__21_ (const GGS_LocatedString & in_mOptionalTypeName,
                                                                                                             const GGS_Bool & in_mDeclaredAsUnused,
                                                                                                             const GGS_LocatedString & in_mOptionalConstantName,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ForInstructionEnumeratedObjectElementAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mOptionalTypeName = in_mOptionalTypeName ;
  result.mProperty_mDeclaredAsUnused = in_mDeclaredAsUnused ;
  result.mProperty_mOptionalConstantName = in_mOptionalConstantName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ForInstructionEnumeratedObjectElementAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectElementAST::GGS_ForInstructionEnumeratedObjectElementAST (const GGS_LocatedString & inOperand0,
                                                                                            const GGS_Bool & inOperand1,
                                                                                            const GGS_LocatedString & inOperand2) :
mProperty_mOptionalTypeName (inOperand0),
mProperty_mDeclaredAsUnused (inOperand1),
mProperty_mOptionalConstantName (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ForInstructionEnumeratedObjectElementAST::isValid (void) const {
  return mProperty_mOptionalTypeName.isValid () && mProperty_mDeclaredAsUnused.isValid () && mProperty_mOptionalConstantName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ForInstructionEnumeratedObjectElementAST::drop (void) {
  mProperty_mOptionalTypeName.drop () ;
  mProperty_mDeclaredAsUnused.drop () ;
  mProperty_mOptionalConstantName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ForInstructionEnumeratedObjectElementAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ForInstructionEnumeratedObjectElementAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ForInstructionEnumeratedObjectAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_::GGS__5B_ForInstructionEnumeratedObjectAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_::GGS__5B_ForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & GGS__5B_ForInstructionEnumeratedObjectAST_5D_::operator = (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ForInstructionEnumeratedObjectAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::plusPlusAssignOperation (const GGS_ForInstructionEnumeratedObjectAST & inValue
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ GGS__5B_ForInstructionEnumeratedObjectAST_5D_::add_operation (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand,
                                                                                                            Compiler * /* inCompiler */
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::plusAssignOperation (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ inOperand,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::setter_append (const GGS_ForInstructionEnumeratedObjectAST inValue,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::setter_insert (const GGS_ForInstructionEnumeratedObjectAST inValue,
                                                                   const GGS_U_33__32_ inInsertionIndex,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::setter_remove (GGS_ForInstructionEnumeratedObjectAST & outValue,
                                                                   const GGS_U_33__32_ inRemoveIndex,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::setter_removeFirst (GGS_ForInstructionEnumeratedObjectAST & outValue,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::setter_removeLast (GGS_ForInstructionEnumeratedObjectAST & outValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                  Compiler * inCompiler
                                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectAST_5D_ GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                             const GGS_U_33__32_ & inLength,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_first (Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST GGS__5B_ForInstructionEnumeratedObjectAST_5D_::getter_last (Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST GGS__5B_ForInstructionEnumeratedObjectAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                         const GGS_ForInstructionEnumeratedObjectAST inValue,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ForInstructionEnumeratedObjectAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_::DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST DownEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ForInstructionEnumeratedObjectAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_::UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_ForInstructionEnumeratedObjectAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectAST UpEnumerator__5B_ForInstructionEnumeratedObjectAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @AbstractEnumeratedCollectionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractEnumeratedCollectionAST::objectCompare (const GGS_AbstractEnumeratedCollectionAST & inOperand) const {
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

GGS_AbstractEnumeratedCollectionAST::GGS_AbstractEnumeratedCollectionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractEnumeratedCollectionAST::
AbstractEnumeratedCollectionAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractEnumeratedCollectionAST::GGS_AbstractEnumeratedCollectionAST (const cPtr_AbstractEnumeratedCollectionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractEnumeratedCollectionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @AbstractEnumeratedCollectionAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AbstractEnumeratedCollectionAST::cPtr_AbstractEnumeratedCollectionAST (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LocalConstant_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_::GGS__5B_LocalConstant_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_::GGS__5B_LocalConstant_5D_ (const GGS__5B_LocalConstant_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_ & GGS__5B_LocalConstant_5D_::operator = (const GGS__5B_LocalConstant_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_ GGS__5B_LocalConstant_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LocalConstant_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::plusPlusAssignOperation (const GGS_LocalConstant & inValue
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LocalConstant_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_LocalConstant_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_ GGS__5B_LocalConstant_5D_::add_operation (const GGS__5B_LocalConstant_5D_ & inOperand,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LocalConstant_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::plusAssignOperation (const GGS__5B_LocalConstant_5D_ inOperand,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::setter_append (const GGS_LocalConstant inValue,
                                               Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::setter_insert (const GGS_LocalConstant inValue,
                                               const GGS_U_33__32_ inInsertionIndex,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::setter_remove (GGS_LocalConstant & outValue,
                                               const GGS_U_33__32_ inRemoveIndex,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::setter_removeFirst (GGS_LocalConstant & outValue,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::setter_removeLast (GGS_LocalConstant & outValue,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_ GGS__5B_LocalConstant_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_LocalConstant_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LocalConstant_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LocalConstant_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_ GGS__5B_LocalConstant_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_LocalConstant_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LocalConstant_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LocalConstant_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocalConstant_5D_ GGS__5B_LocalConstant_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                     const GGS_U_33__32_ & inLength,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_LocalConstant_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LocalConstant_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_LocalConstant_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant GGS__5B_LocalConstant_5D_::getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_LocalConstant result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant GGS__5B_LocalConstant_5D_::getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_LocalConstant result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant GGS__5B_LocalConstant_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_LocalConstant result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocalConstant_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                     const GGS_LocalConstant inValue,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_LocalConstant_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LocalConstant_5D_::DownEnumerator__5B_LocalConstant_5D_ (const GGS__5B_LocalConstant_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant DownEnumerator__5B_LocalConstant_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LocalConstant_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LocalConstant_5D_::UpEnumerator__5B_LocalConstant_5D_ (const GGS__5B_LocalConstant_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant UpEnumerator__5B_LocalConstant_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant::GGS_LocalConstant (void) :
mProperty_mType (),
mProperty_mName (),
mProperty_mNoWarningIfUnused (),
mProperty_mCppName () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant::GGS_LocalConstant (const GGS_LocalConstant & inSource) :
mProperty_mType (inSource.mProperty_mType),
mProperty_mName (inSource.mProperty_mName),
mProperty_mNoWarningIfUnused (inSource.mProperty_mNoWarningIfUnused),
mProperty_mCppName (inSource.mProperty_mCppName) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant & GGS_LocalConstant::operator = (const GGS_LocalConstant & inSource) {
  mProperty_mType = inSource.mProperty_mType ;
  mProperty_mName = inSource.mProperty_mName ;
  mProperty_mNoWarningIfUnused = inSource.mProperty_mNoWarningIfUnused ;
  mProperty_mCppName = inSource.mProperty_mCppName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocalConstant GGS_LocalConstant::init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mType,
                                                           const GGS_LocatedString & in_mName,
                                                           const GGS_Bool & in_mNoWarningIfUnused,
                                                           const GGS_String & in_mCppName,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocalConstant result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mType = in_mType ;
  result.mProperty_mName = in_mName ;
  result.mProperty_mNoWarningIfUnused = in_mNoWarningIfUnused ;
  result.mProperty_mCppName = in_mCppName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalConstant::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocalConstant::GGS_LocalConstant (const GGS_UnifiedTypeMapEntry & inOperand0,
                                      const GGS_LocatedString & inOperand1,
                                      const GGS_Bool & inOperand2,
                                      const GGS_String & inOperand3) :
mProperty_mType (inOperand0),
mProperty_mName (inOperand1),
mProperty_mNoWarningIfUnused (inOperand2),
mProperty_mCppName (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocalConstant::isValid (void) const {
  return mProperty_mType.isValid () && mProperty_mName.isValid () && mProperty_mNoWarningIfUnused.isValid () && mProperty_mCppName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocalConstant::drop (void) {
  mProperty_mType.drop () ;
  mProperty_mName.drop () ;
  mProperty_mNoWarningIfUnused.drop () ;
  mProperty_mCppName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalConstant::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocalConstant" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractEnumeratedCollectionAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeEnumeration (cPtr_AbstractEnumeratedCollectionAST * inObject,
                                             const GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                             GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                             const GGS_AnalysisContext constin_inAnalysisContext,
                                             GGS_UnifiedTypeMap & io_ioTypeMap,
                                             GGS_LocalVarManager & io_ioVariableMap,
                                             GGS__5B_LocalConstant_5D_ & io_ioLocalConstantListForDoBranch,
                                             GGS_String & out_outEnumeratorCppName,
                                             GGS_SemanticExpressionForGeneration & out_outEnumerationExpression,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outEnumeratorCppName.drop () ;
  out_outEnumerationExpression.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractEnumeratedCollectionAST) ;
    inObject->method_analyzeEnumeration (constin_inUsefulnessCallerEntityName, io_ioUsefulEntitiesGraph, constin_inAnalysisContext, io_ioTypeMap, io_ioVariableMap, io_ioLocalConstantListForDoBranch, out_outEnumeratorCppName, out_outEnumerationExpression, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @EnumeratedCollectionVarInExpAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_EnumeratedCollectionVarInExpAST::objectCompare (const GGS_EnumeratedCollectionVarInExpAST & inOperand) const {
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

GGS_EnumeratedCollectionVarInExpAST::GGS_EnumeratedCollectionVarInExpAST (void) :
GGS_AbstractEnumeratedCollectionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_EnumeratedCollectionVarInExpAST GGS_EnumeratedCollectionVarInExpAST::
init_21__21__21__21_ (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                      const GGS_LocatedString & in_mEnumerationVariable,
                      const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                      const GGS_Location & in_mEndOfEnumerationExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_EnumeratedCollectionVarInExpAST * object = nullptr ;
  macroMyNew (object, cPtr_EnumeratedCollectionVarInExpAST (inCompiler COMMA_THERE)) ;
  object->EnumeratedCollectionVarInExpAST_init_21__21__21__21_ (in_mEnumerationOptionalTypeName, in_mEnumerationVariable, in_mEnumeratedExpression, in_mEndOfEnumerationExpression, inCompiler) ;
  const GGS_EnumeratedCollectionVarInExpAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_EnumeratedCollectionVarInExpAST::
EnumeratedCollectionVarInExpAST_init_21__21__21__21_ (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                                                      const GGS_LocatedString & in_mEnumerationVariable,
                                                      const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                      const GGS_Location & in_mEndOfEnumerationExpression,
                                                      Compiler * /* inCompiler */) {
  mProperty_mEnumerationOptionalTypeName = in_mEnumerationOptionalTypeName ;
  mProperty_mEnumerationVariable = in_mEnumerationVariable ;
  mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  mProperty_mEndOfEnumerationExpression = in_mEndOfEnumerationExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumeratedCollectionVarInExpAST::GGS_EnumeratedCollectionVarInExpAST (const cPtr_EnumeratedCollectionVarInExpAST * inSourcePtr) :
GGS_AbstractEnumeratedCollectionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_EnumeratedCollectionVarInExpAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_EnumeratedCollectionVarInExpAST::readProperty_mEnumerationOptionalTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_EnumeratedCollectionVarInExpAST * p = (cPtr_EnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEnumerationOptionalTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_EnumeratedCollectionVarInExpAST::readProperty_mEnumerationVariable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_EnumeratedCollectionVarInExpAST * p = (cPtr_EnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEnumerationVariable ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_EnumeratedCollectionVarInExpAST::readProperty_mEnumeratedExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_EnumeratedCollectionVarInExpAST * p = (cPtr_EnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEnumeratedExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_EnumeratedCollectionVarInExpAST::readProperty_mEndOfEnumerationExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_EnumeratedCollectionVarInExpAST * p = (cPtr_EnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEndOfEnumerationExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @EnumeratedCollectionVarInExpAST class
//--------------------------------------------------------------------------------------------------

cPtr_EnumeratedCollectionVarInExpAST::cPtr_EnumeratedCollectionVarInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mEnumerationOptionalTypeName (),
mProperty_mEnumerationVariable (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_EnumeratedCollectionVarInExpAST::cPtr_EnumeratedCollectionVarInExpAST (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                                                                            const GGS_LocatedString & in_mEnumerationVariable,
                                                                            const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                                            const GGS_Location & in_mEndOfEnumerationExpression,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_AbstractEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mEnumerationOptionalTypeName (),
mProperty_mEnumerationVariable (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
  mProperty_mEnumerationOptionalTypeName = in_mEnumerationOptionalTypeName ;
  mProperty_mEnumerationVariable = in_mEnumerationVariable ;
  mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  mProperty_mEndOfEnumerationExpression = in_mEndOfEnumerationExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_EnumeratedCollectionVarInExpAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_EnumeratedCollectionVarInExpAST (mProperty_mEnumerationOptionalTypeName, mProperty_mEnumerationVariable, mProperty_mEnumeratedExpression, mProperty_mEndOfEnumerationExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @EnumeratedCollectionCstListInExpAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_EnumeratedCollectionCstListInExpAST::objectCompare (const GGS_EnumeratedCollectionCstListInExpAST & inOperand) const {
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

GGS_EnumeratedCollectionCstListInExpAST::GGS_EnumeratedCollectionCstListInExpAST (void) :
GGS_AbstractEnumeratedCollectionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_EnumeratedCollectionCstListInExpAST GGS_EnumeratedCollectionCstListInExpAST::
init_21__21__21_ (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & in_mElementList,
                  const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                  const GGS_Location & in_mEndOfEnumerationExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_EnumeratedCollectionCstListInExpAST * object = nullptr ;
  macroMyNew (object, cPtr_EnumeratedCollectionCstListInExpAST (inCompiler COMMA_THERE)) ;
  object->EnumeratedCollectionCstListInExpAST_init_21__21__21_ (in_mElementList, in_mEnumeratedExpression, in_mEndOfEnumerationExpression, inCompiler) ;
  const GGS_EnumeratedCollectionCstListInExpAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_EnumeratedCollectionCstListInExpAST::
EnumeratedCollectionCstListInExpAST_init_21__21__21_ (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & in_mElementList,
                                                      const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                      const GGS_Location & in_mEndOfEnumerationExpression,
                                                      Compiler * /* inCompiler */) {
  mProperty_mElementList = in_mElementList ;
  mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  mProperty_mEndOfEnumerationExpression = in_mEndOfEnumerationExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_EnumeratedCollectionCstListInExpAST::GGS_EnumeratedCollectionCstListInExpAST (const cPtr_EnumeratedCollectionCstListInExpAST * inSourcePtr) :
GGS_AbstractEnumeratedCollectionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_EnumeratedCollectionCstListInExpAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ GGS_EnumeratedCollectionCstListInExpAST::readProperty_mElementList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ () ;
  }else{
    cPtr_EnumeratedCollectionCstListInExpAST * p = (cPtr_EnumeratedCollectionCstListInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionCstListInExpAST) ;
    return p->mProperty_mElementList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_EnumeratedCollectionCstListInExpAST::readProperty_mEnumeratedExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_EnumeratedCollectionCstListInExpAST * p = (cPtr_EnumeratedCollectionCstListInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionCstListInExpAST) ;
    return p->mProperty_mEnumeratedExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_EnumeratedCollectionCstListInExpAST::readProperty_mEndOfEnumerationExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_EnumeratedCollectionCstListInExpAST * p = (cPtr_EnumeratedCollectionCstListInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_EnumeratedCollectionCstListInExpAST) ;
    return p->mProperty_mEndOfEnumerationExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @EnumeratedCollectionCstListInExpAST class
//--------------------------------------------------------------------------------------------------

cPtr_EnumeratedCollectionCstListInExpAST::cPtr_EnumeratedCollectionCstListInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mElementList (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_EnumeratedCollectionCstListInExpAST::cPtr_EnumeratedCollectionCstListInExpAST (const GGS__5B_ForInstructionEnumeratedObjectElementAST_5D_ & in_mElementList,
                                                                                    const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                                                    const GGS_Location & in_mEndOfEnumerationExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_AbstractEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mElementList (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
  mProperty_mElementList = in_mElementList ;
  mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  mProperty_mEndOfEnumerationExpression = in_mEndOfEnumerationExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_EnumeratedCollectionCstListInExpAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_EnumeratedCollectionCstListInExpAST (mProperty_mElementList, mProperty_mEnumeratedExpression, mProperty_mEndOfEnumerationExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ForInstructionEnumeratedObjectForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::operator = (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::plusPlusAssignOperation (const GGS_ForInstructionEnumeratedObjectForGeneration & inValue
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::add_operation (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand,
                                                                                                                                Compiler * /* inCompiler */
                                                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::plusAssignOperation (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ inOperand,
                                                                                   Compiler * /* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::setter_append (const GGS_ForInstructionEnumeratedObjectForGeneration inValue,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::setter_insert (const GGS_ForInstructionEnumeratedObjectForGeneration inValue,
                                                                             const GGS_U_33__32_ inInsertionIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::setter_remove (GGS_ForInstructionEnumeratedObjectForGeneration & outValue,
                                                                             const GGS_U_33__32_ inRemoveIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::setter_removeFirst (GGS_ForInstructionEnumeratedObjectForGeneration & outValue,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::setter_removeLast (GGS_ForInstructionEnumeratedObjectForGeneration & outValue,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                      Compiler * inCompiler
                                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                             Compiler * inCompiler
                                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_ForInstructionEnumeratedObjectForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                   const GGS_ForInstructionEnumeratedObjectForGeneration inValue,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ForInstructionEnumeratedObjectForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_::DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration DownEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ForInstructionEnumeratedObjectForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_::UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration UpEnumerator__5B_ForInstructionEnumeratedObjectForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration::GGS_ForInstructionEnumeratedObjectForGeneration (void) :
mProperty_mEnumerationOrder (),
mProperty_mEnumeratedExpression (),
mProperty_mEnumeratorCppName () {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration::GGS_ForInstructionEnumeratedObjectForGeneration (const GGS_ForInstructionEnumeratedObjectForGeneration & inSource) :
mProperty_mEnumerationOrder (inSource.mProperty_mEnumerationOrder),
mProperty_mEnumeratedExpression (inSource.mProperty_mEnumeratedExpression),
mProperty_mEnumeratorCppName (inSource.mProperty_mEnumeratorCppName) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration & GGS_ForInstructionEnumeratedObjectForGeneration::operator = (const GGS_ForInstructionEnumeratedObjectForGeneration & inSource) {
  mProperty_mEnumerationOrder = inSource.mProperty_mEnumerationOrder ;
  mProperty_mEnumeratedExpression = inSource.mProperty_mEnumeratedExpression ;
  mProperty_mEnumeratorCppName = inSource.mProperty_mEnumeratorCppName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration GGS_ForInstructionEnumeratedObjectForGeneration::init_21__21__21_ (const GGS_String & in_mEnumerationOrder,
                                                                                                                   const GGS_SemanticExpressionForGeneration & in_mEnumeratedExpression,
                                                                                                                   const GGS_String & in_mEnumeratorCppName,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ForInstructionEnumeratedObjectForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mEnumerationOrder = in_mEnumerationOrder ;
  result.mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  result.mProperty_mEnumeratorCppName = in_mEnumeratorCppName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ForInstructionEnumeratedObjectForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionEnumeratedObjectForGeneration::GGS_ForInstructionEnumeratedObjectForGeneration (const GGS_String & inOperand0,
                                                                                                  const GGS_SemanticExpressionForGeneration & inOperand1,
                                                                                                  const GGS_String & inOperand2) :
mProperty_mEnumerationOrder (inOperand0),
mProperty_mEnumeratedExpression (inOperand1),
mProperty_mEnumeratorCppName (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ForInstructionEnumeratedObjectForGeneration::isValid (void) const {
  return mProperty_mEnumerationOrder.isValid () && mProperty_mEnumeratedExpression.isValid () && mProperty_mEnumeratorCppName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ForInstructionEnumeratedObjectForGeneration::drop (void) {
  mProperty_mEnumerationOrder.drop () ;
  mProperty_mEnumeratedExpression.drop () ;
  mProperty_mEnumeratorCppName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ForInstructionEnumeratedObjectForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ForInstructionEnumeratedObjectForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @ForInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ForInstructionForGeneration::objectCompare (const GGS_ForInstructionForGeneration & inOperand) const {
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

GGS_ForInstructionForGeneration::GGS_ForInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ForInstructionForGeneration GGS_ForInstructionForGeneration::
init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                      const GGS_String & in_mIndexVariableCppName,
                                      const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mDoInstructionList,
                                      const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  cPtr_ForInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_ForInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->ForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mEnumeratedObjectList, in_mIndexVariableCppName, in_mWhileExpression, in_mBeforeInstructionList, in_mBetweenInstructionList, in_mDoInstructionList, in_mAfterInstructionList, inCompiler) ;
  const GGS_ForInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ForInstructionForGeneration::
ForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                                                  const GGS_String & in_mIndexVariableCppName,
                                                                  const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mDoInstructionList,
                                                                  const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEnumeratedObjectList = in_mEnumeratedObjectList ;
  mProperty_mIndexVariableCppName = in_mIndexVariableCppName ;
  mProperty_mWhileExpression = in_mWhileExpression ;
  mProperty_mBeforeInstructionList = in_mBeforeInstructionList ;
  mProperty_mBetweenInstructionList = in_mBetweenInstructionList ;
  mProperty_mDoInstructionList = in_mDoInstructionList ;
  mProperty_mAfterInstructionList = in_mAfterInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_ForInstructionForGeneration::GGS_ForInstructionForGeneration (const cPtr_ForInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ForInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ForInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ GGS_ForInstructionForGeneration::readProperty_mEnumeratedObjectList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mEnumeratedObjectList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ForInstructionForGeneration::readProperty_mIndexVariableCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mIndexVariableCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_ForInstructionForGeneration::readProperty_mWhileExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mWhileExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_ForInstructionForGeneration::readProperty_mBeforeInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mBeforeInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_ForInstructionForGeneration::readProperty_mBetweenInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mBetweenInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_ForInstructionForGeneration::readProperty_mDoInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mDoInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_ForInstructionForGeneration::readProperty_mAfterInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_ForInstructionForGeneration * p = (cPtr_ForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ForInstructionForGeneration) ;
    return p->mProperty_mAfterInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @ForInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_ForInstructionForGeneration::cPtr_ForInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mEnumeratedObjectList (),
mProperty_mIndexVariableCppName (),
mProperty_mWhileExpression (),
mProperty_mBeforeInstructionList (),
mProperty_mBetweenInstructionList (),
mProperty_mDoInstructionList (),
mProperty_mAfterInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ForInstructionForGeneration::cPtr_ForInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS__5B_ForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                                                    const GGS_String & in_mIndexVariableCppName,
                                                                    const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                                                    const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                                                    const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                                                    const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mDoInstructionList,
                                                                    const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mEnumeratedObjectList (),
mProperty_mIndexVariableCppName (),
mProperty_mWhileExpression (),
mProperty_mBeforeInstructionList (),
mProperty_mBetweenInstructionList (),
mProperty_mDoInstructionList (),
mProperty_mAfterInstructionList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEnumeratedObjectList = in_mEnumeratedObjectList ;
  mProperty_mIndexVariableCppName = in_mIndexVariableCppName ;
  mProperty_mWhileExpression = in_mWhileExpression ;
  mProperty_mBeforeInstructionList = in_mBeforeInstructionList ;
  mProperty_mBetweenInstructionList = in_mBetweenInstructionList ;
  mProperty_mDoInstructionList = in_mDoInstructionList ;
  mProperty_mAfterInstructionList = in_mAfterInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ForInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ForInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mEnumeratedObjectList, mProperty_mIndexVariableCppName, mProperty_mWhileExpression, mProperty_mBeforeInstructionList, mProperty_mBetweenInstructionList, mProperty_mDoInstructionList, mProperty_mAfterInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SwitchBranchAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_::GGS__5B_SwitchBranchAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_::GGS__5B_SwitchBranchAST_5D_ (const GGS__5B_SwitchBranchAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ & GGS__5B_SwitchBranchAST_5D_::operator = (const GGS__5B_SwitchBranchAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ GGS__5B_SwitchBranchAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SwitchBranchAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::plusPlusAssignOperation (const GGS_SwitchBranchAST & inValue
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SwitchBranchAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SwitchBranchAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ GGS__5B_SwitchBranchAST_5D_::add_operation (const GGS__5B_SwitchBranchAST_5D_ & inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::plusAssignOperation (const GGS__5B_SwitchBranchAST_5D_ inOperand,
                                                       Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::setter_append (const GGS_SwitchBranchAST inValue,
                                                 Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::setter_insert (const GGS_SwitchBranchAST inValue,
                                                 const GGS_U_33__32_ inInsertionIndex,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::setter_remove (GGS_SwitchBranchAST & outValue,
                                                 const GGS_U_33__32_ inRemoveIndex,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::setter_removeFirst (GGS_SwitchBranchAST & outValue,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::setter_removeLast (GGS_SwitchBranchAST & outValue,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ GGS__5B_SwitchBranchAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SwitchBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SwitchBranchAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ GGS__5B_SwitchBranchAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SwitchBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SwitchBranchAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchAST_5D_ GGS__5B_SwitchBranchAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                         const GGS_U_33__32_ & inLength,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SwitchBranchAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SwitchBranchAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST GGS__5B_SwitchBranchAST_5D_::getter_first (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_SwitchBranchAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST GGS__5B_SwitchBranchAST_5D_::getter_last (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const {
  GGS_SwitchBranchAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST GGS__5B_SwitchBranchAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_SwitchBranchAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                       const GGS_SwitchBranchAST inValue,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SwitchBranchAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SwitchBranchAST_5D_::DownEnumerator__5B_SwitchBranchAST_5D_ (const GGS__5B_SwitchBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST DownEnumerator__5B_SwitchBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SwitchBranchAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SwitchBranchAST_5D_::UpEnumerator__5B_SwitchBranchAST_5D_ (const GGS__5B_SwitchBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchAST UpEnumerator__5B_SwitchBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SwitchExtractedValuesAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_::GGS__5B_SwitchExtractedValuesAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_::GGS__5B_SwitchExtractedValuesAST_5D_ (const GGS__5B_SwitchExtractedValuesAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_ & GGS__5B_SwitchExtractedValuesAST_5D_::operator = (const GGS__5B_SwitchExtractedValuesAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_ GGS__5B_SwitchExtractedValuesAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SwitchExtractedValuesAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::plusPlusAssignOperation (const GGS_SwitchExtractedValuesAST & inValue
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SwitchExtractedValuesAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SwitchExtractedValuesAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_ GGS__5B_SwitchExtractedValuesAST_5D_::add_operation (const GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SwitchExtractedValuesAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::plusAssignOperation (const GGS__5B_SwitchExtractedValuesAST_5D_ inOperand,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::setter_append (const GGS_SwitchExtractedValuesAST inValue,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::setter_insert (const GGS_SwitchExtractedValuesAST inValue,
                                                          const GGS_U_33__32_ inInsertionIndex,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::setter_remove (GGS_SwitchExtractedValuesAST & outValue,
                                                          const GGS_U_33__32_ inRemoveIndex,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::setter_removeFirst (GGS_SwitchExtractedValuesAST & outValue,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::setter_removeLast (GGS_SwitchExtractedValuesAST & outValue,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_ GGS__5B_SwitchExtractedValuesAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchExtractedValuesAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SwitchExtractedValuesAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SwitchExtractedValuesAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_ GGS__5B_SwitchExtractedValuesAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchExtractedValuesAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SwitchExtractedValuesAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SwitchExtractedValuesAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchExtractedValuesAST_5D_ GGS__5B_SwitchExtractedValuesAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                           const GGS_U_33__32_ & inLength,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchExtractedValuesAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SwitchExtractedValuesAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SwitchExtractedValuesAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST GGS__5B_SwitchExtractedValuesAST_5D_::getter_first (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_SwitchExtractedValuesAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST GGS__5B_SwitchExtractedValuesAST_5D_::getter_last (Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS_SwitchExtractedValuesAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST GGS__5B_SwitchExtractedValuesAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_SwitchExtractedValuesAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchExtractedValuesAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                const GGS_SwitchExtractedValuesAST inValue,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SwitchExtractedValuesAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SwitchExtractedValuesAST_5D_::DownEnumerator__5B_SwitchExtractedValuesAST_5D_ (const GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST DownEnumerator__5B_SwitchExtractedValuesAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SwitchExtractedValuesAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SwitchExtractedValuesAST_5D_::UpEnumerator__5B_SwitchExtractedValuesAST_5D_ (const GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST UpEnumerator__5B_SwitchExtractedValuesAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST::GGS_SwitchExtractedValuesAST (void) :
mProperty_mExtractedValueTypeName (),
mProperty_mExtractedValueName (),
mProperty_mMarkedAsUnused () {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST::GGS_SwitchExtractedValuesAST (const GGS_SwitchExtractedValuesAST & inSource) :
mProperty_mExtractedValueTypeName (inSource.mProperty_mExtractedValueTypeName),
mProperty_mExtractedValueName (inSource.mProperty_mExtractedValueName),
mProperty_mMarkedAsUnused (inSource.mProperty_mMarkedAsUnused) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST & GGS_SwitchExtractedValuesAST::operator = (const GGS_SwitchExtractedValuesAST & inSource) {
  mProperty_mExtractedValueTypeName = inSource.mProperty_mExtractedValueTypeName ;
  mProperty_mExtractedValueName = inSource.mProperty_mExtractedValueName ;
  mProperty_mMarkedAsUnused = inSource.mProperty_mMarkedAsUnused ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SwitchExtractedValuesAST GGS_SwitchExtractedValuesAST::init_21__21__21_ (const GGS_LocatedString & in_mExtractedValueTypeName,
                                                                             const GGS_LocatedString & in_mExtractedValueName,
                                                                             const GGS_Bool & in_mMarkedAsUnused,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SwitchExtractedValuesAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mExtractedValueTypeName = in_mExtractedValueTypeName ;
  result.mProperty_mExtractedValueName = in_mExtractedValueName ;
  result.mProperty_mMarkedAsUnused = in_mMarkedAsUnused ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SwitchExtractedValuesAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchExtractedValuesAST::GGS_SwitchExtractedValuesAST (const GGS_LocatedString & inOperand0,
                                                            const GGS_LocatedString & inOperand1,
                                                            const GGS_Bool & inOperand2) :
mProperty_mExtractedValueTypeName (inOperand0),
mProperty_mExtractedValueName (inOperand1),
mProperty_mMarkedAsUnused (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SwitchExtractedValuesAST::isValid (void) const {
  return mProperty_mExtractedValueTypeName.isValid () && mProperty_mExtractedValueName.isValid () && mProperty_mMarkedAsUnused.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SwitchExtractedValuesAST::drop (void) {
  mProperty_mExtractedValueTypeName.drop () ;
  mProperty_mExtractedValueName.drop () ;
  mProperty_mMarkedAsUnused.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SwitchExtractedValuesAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SwitchExtractedValuesAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SwitchBranchForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_::GGS__5B_SwitchBranchForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_::GGS__5B_SwitchBranchForGeneration_5D_ (const GGS__5B_SwitchBranchForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ & GGS__5B_SwitchBranchForGeneration_5D_::operator = (const GGS__5B_SwitchBranchForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ GGS__5B_SwitchBranchForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SwitchBranchForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::plusPlusAssignOperation (const GGS_SwitchBranchForGeneration & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SwitchBranchForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SwitchBranchForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ GGS__5B_SwitchBranchForGeneration_5D_::add_operation (const GGS__5B_SwitchBranchForGeneration_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::plusAssignOperation (const GGS__5B_SwitchBranchForGeneration_5D_ inOperand,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::setter_append (const GGS_SwitchBranchForGeneration inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::setter_insert (const GGS_SwitchBranchForGeneration inValue,
                                                           const GGS_U_33__32_ inInsertionIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::setter_remove (GGS_SwitchBranchForGeneration & outValue,
                                                           const GGS_U_33__32_ inRemoveIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::setter_removeFirst (GGS_SwitchBranchForGeneration & outValue,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::setter_removeLast (GGS_SwitchBranchForGeneration & outValue,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ GGS__5B_SwitchBranchForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SwitchBranchForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SwitchBranchForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ GGS__5B_SwitchBranchForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SwitchBranchForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SwitchBranchForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ GGS__5B_SwitchBranchForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_SwitchBranchForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SwitchBranchForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SwitchBranchForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration GGS__5B_SwitchBranchForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_SwitchBranchForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration GGS__5B_SwitchBranchForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_SwitchBranchForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration GGS__5B_SwitchBranchForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_SwitchBranchForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SwitchBranchForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_SwitchBranchForGeneration inValue,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SwitchBranchForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SwitchBranchForGeneration_5D_::DownEnumerator__5B_SwitchBranchForGeneration_5D_ (const GGS__5B_SwitchBranchForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration DownEnumerator__5B_SwitchBranchForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SwitchBranchForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SwitchBranchForGeneration_5D_::UpEnumerator__5B_SwitchBranchForGeneration_5D_ (const GGS__5B_SwitchBranchForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchBranchForGeneration UpEnumerator__5B_SwitchBranchForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ExtractedAssociatedValueForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_::GGS__5B_ExtractedAssociatedValueForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_::GGS__5B_ExtractedAssociatedValueForGeneration_5D_ (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & GGS__5B_ExtractedAssociatedValueForGeneration_5D_::operator = (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_ GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ExtractedAssociatedValueForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::plusPlusAssignOperation (const GGS_ExtractedAssociatedValueForGeneration & inValue
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_ GGS__5B_ExtractedAssociatedValueForGeneration_5D_::add_operation (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand,
                                                                                                                    Compiler * /* inCompiler */
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ExtractedAssociatedValueForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::plusAssignOperation (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ inOperand,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::setter_append (const GGS_ExtractedAssociatedValueForGeneration inValue,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::setter_insert (const GGS_ExtractedAssociatedValueForGeneration inValue,
                                                                       const GGS_U_33__32_ inInsertionIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::setter_remove (GGS_ExtractedAssociatedValueForGeneration & outValue,
                                                                       const GGS_U_33__32_ inRemoveIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::setter_removeFirst (GGS_ExtractedAssociatedValueForGeneration & outValue,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::setter_removeLast (GGS_ExtractedAssociatedValueForGeneration & outValue,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_ GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ExtractedAssociatedValueForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_ GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                          Compiler * inCompiler
                                                                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_ExtractedAssociatedValueForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ExtractedAssociatedValueForGeneration_5D_ GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                     const GGS_U_33__32_ & inLength,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_ExtractedAssociatedValueForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ExtractedAssociatedValueForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_ExtractedAssociatedValueForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration GGS__5B_ExtractedAssociatedValueForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                          COMMA_LOCATION_ARGS) const {
  GGS_ExtractedAssociatedValueForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration GGS__5B_ExtractedAssociatedValueForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ExtractedAssociatedValueForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ExtractedAssociatedValueForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                             const GGS_ExtractedAssociatedValueForGeneration inValue,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ExtractedAssociatedValueForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_::DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration DownEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ExtractedAssociatedValueForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_::UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_ (const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration UpEnumerator__5B_ExtractedAssociatedValueForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration::GGS_ExtractedAssociatedValueForGeneration (void) :
mProperty_mType (),
mProperty_mCppName (),
mProperty_name () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration::GGS_ExtractedAssociatedValueForGeneration (const GGS_ExtractedAssociatedValueForGeneration & inSource) :
mProperty_mType (inSource.mProperty_mType),
mProperty_mCppName (inSource.mProperty_mCppName),
mProperty_name (inSource.mProperty_name) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration & GGS_ExtractedAssociatedValueForGeneration::operator = (const GGS_ExtractedAssociatedValueForGeneration & inSource) {
  mProperty_mType = inSource.mProperty_mType ;
  mProperty_mCppName = inSource.mProperty_mCppName ;
  mProperty_name = inSource.mProperty_name ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration GGS_ExtractedAssociatedValueForGeneration::init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mType,
                                                                                                       const GGS_String & in_mCppName,
                                                                                                       const GGS_String & in_name,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ExtractedAssociatedValueForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mType = in_mType ;
  result.mProperty_mCppName = in_mCppName ;
  result.mProperty_name = in_name ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtractedAssociatedValueForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtractedAssociatedValueForGeneration::GGS_ExtractedAssociatedValueForGeneration (const GGS_UnifiedTypeMapEntry & inOperand0,
                                                                                      const GGS_String & inOperand1,
                                                                                      const GGS_String & inOperand2) :
mProperty_mType (inOperand0),
mProperty_mCppName (inOperand1),
mProperty_name (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtractedAssociatedValueForGeneration::isValid (void) const {
  return mProperty_mType.isValid () && mProperty_mCppName.isValid () && mProperty_name.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtractedAssociatedValueForGeneration::drop (void) {
  mProperty_mType.drop () ;
  mProperty_mCppName.drop () ;
  mProperty_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtractedAssociatedValueForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ExtractedAssociatedValueForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @SwitchInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SwitchInstructionForGeneration::objectCompare (const GGS_SwitchInstructionForGeneration & inOperand) const {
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

GGS_SwitchInstructionForGeneration::GGS_SwitchInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SwitchInstructionForGeneration GGS_SwitchInstructionForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mEnumType,
                  const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                  const GGS__5B_SwitchBranchForGeneration_5D_ & in_mBranches,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_SwitchInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SwitchInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SwitchInstructionForGeneration_init_21__21__21_ (in_mEnumType, in_mSwitchExpression, in_mBranches, inCompiler) ;
  const GGS_SwitchInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SwitchInstructionForGeneration::
SwitchInstructionForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mEnumType,
                                                 const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                                                 const GGS__5B_SwitchBranchForGeneration_5D_ & in_mBranches,
                                                 Compiler * /* inCompiler */) {
  mProperty_mEnumType = in_mEnumType ;
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_mBranches = in_mBranches ;
}

//--------------------------------------------------------------------------------------------------

GGS_SwitchInstructionForGeneration::GGS_SwitchInstructionForGeneration (const cPtr_SwitchInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SwitchInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SwitchInstructionForGeneration::readProperty_mEnumType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SwitchInstructionForGeneration * p = (cPtr_SwitchInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionForGeneration) ;
    return p->mProperty_mEnumType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_SwitchInstructionForGeneration::readProperty_mSwitchExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_SwitchInstructionForGeneration * p = (cPtr_SwitchInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionForGeneration) ;
    return p->mProperty_mSwitchExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SwitchBranchForGeneration_5D_ GGS_SwitchInstructionForGeneration::readProperty_mBranches (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SwitchBranchForGeneration_5D_ () ;
  }else{
    cPtr_SwitchInstructionForGeneration * p = (cPtr_SwitchInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SwitchInstructionForGeneration) ;
    return p->mProperty_mBranches ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SwitchInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SwitchInstructionForGeneration::cPtr_SwitchInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mEnumType (),
mProperty_mSwitchExpression (),
mProperty_mBranches () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SwitchInstructionForGeneration::cPtr_SwitchInstructionForGeneration (const GGS_UnifiedTypeMapEntry & in_mEnumType,
                                                                          const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                                                                          const GGS__5B_SwitchBranchForGeneration_5D_ & in_mBranches,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mEnumType (),
mProperty_mSwitchExpression (),
mProperty_mBranches () {
  mProperty_mEnumType = in_mEnumType ;
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_mBranches = in_mBranches ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SwitchInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SwitchInstructionForGeneration (mProperty_mEnumType, mProperty_mSwitchExpression, mProperty_mBranches, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SetterCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SetterCallInstructionForGeneration::objectCompare (const GGS_SetterCallInstructionForGeneration & inOperand) const {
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

GGS_SetterCallInstructionForGeneration::GGS_SetterCallInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SetterCallInstructionForGeneration GGS_SetterCallInstructionForGeneration::
init_21__21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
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
                                              COMMA_LOCATION_ARGS) {
  cPtr_SetterCallInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SetterCallInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SetterCallInstructionForGeneration_init_21__21__21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mReceiverCppName, in_mReceiverBaseName, in_mReceiverStructAttributes, in_mReceiverType, in_mSetterName, in_mKind, in_mActualParameterList, in_mHasCompilerArgument, in_mMethodBaseType, inCompiler) ;
  const GGS_SetterCallInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SetterCallInstructionForGeneration::
SetterCallInstructionForGeneration_init_21__21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                 const GGS_String & in_mReceiverCppName,
                                                                                 const GGS_String & in_mReceiverBaseName,
                                                                                 const GGS__5B_LocatedString_5D_ & in_mReceiverStructAttributes,
                                                                                 const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                                 const GGS_LocatedString & in_mSetterName,
                                                                                 const GGS_MethodKind & in_mKind,
                                                                                 const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                 const GGS_Bool & in_mHasCompilerArgument,
                                                                                 const GGS_UnifiedTypeMapEntry & in_mMethodBaseType,
                                                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverCppName = in_mReceiverCppName ;
  mProperty_mReceiverBaseName = in_mReceiverBaseName ;
  mProperty_mReceiverStructAttributes = in_mReceiverStructAttributes ;
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mKind = in_mKind ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_mMethodBaseType = in_mMethodBaseType ;
}

//--------------------------------------------------------------------------------------------------

GGS_SetterCallInstructionForGeneration::GGS_SetterCallInstructionForGeneration (const cPtr_SetterCallInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SetterCallInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SetterCallInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SetterCallInstructionForGeneration::readProperty_mReceiverCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mReceiverCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SetterCallInstructionForGeneration::readProperty_mReceiverBaseName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mReceiverBaseName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SetterCallInstructionForGeneration::readProperty_mReceiverStructAttributes (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mReceiverStructAttributes ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SetterCallInstructionForGeneration::readProperty_mReceiverType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mReceiverType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SetterCallInstructionForGeneration::readProperty_mSetterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mSetterName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_MethodKind GGS_SetterCallInstructionForGeneration::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_MethodKind () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_SetterCallInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SetterCallInstructionForGeneration::readProperty_mHasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mHasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SetterCallInstructionForGeneration::readProperty_mMethodBaseType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SetterCallInstructionForGeneration * p = (cPtr_SetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SetterCallInstructionForGeneration) ;
    return p->mProperty_mMethodBaseType ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SetterCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SetterCallInstructionForGeneration::cPtr_SetterCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverCppName (),
mProperty_mReceiverBaseName (),
mProperty_mReceiverStructAttributes (),
mProperty_mReceiverType (),
mProperty_mSetterName (),
mProperty_mKind (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mMethodBaseType () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SetterCallInstructionForGeneration::cPtr_SetterCallInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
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
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mReceiverCppName (),
mProperty_mReceiverBaseName (),
mProperty_mReceiverStructAttributes (),
mProperty_mReceiverType (),
mProperty_mSetterName (),
mProperty_mKind (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument (),
mProperty_mMethodBaseType () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mReceiverCppName = in_mReceiverCppName ;
  mProperty_mReceiverBaseName = in_mReceiverBaseName ;
  mProperty_mReceiverStructAttributes = in_mReceiverStructAttributes ;
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mKind = in_mKind ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
  mProperty_mMethodBaseType = in_mMethodBaseType ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SetterCallInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SetterCallInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mReceiverCppName, mProperty_mReceiverBaseName, mProperty_mReceiverStructAttributes, mProperty_mReceiverType, mProperty_mSetterName, mProperty_mKind, mProperty_mActualParameterList, mProperty_mHasCompilerArgument, mProperty_mMethodBaseType, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @SelfSetterCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfSetterCallInstructionForGeneration::objectCompare (const GGS_SelfSetterCallInstructionForGeneration & inOperand) const {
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

GGS_SelfSetterCallInstructionForGeneration::GGS_SelfSetterCallInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelfSetterCallInstructionForGeneration GGS_SelfSetterCallInstructionForGeneration::
init_21__21__21__21__21__21_ (const GGS_String & in_mSelfCppName,
                              const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                              const GGS_LocatedString & in_mSetterName,
                              const GGS_MethodKind & in_mKind,
                              const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                              const GGS_Bool & in_mHasCompilerArgument,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_SelfSetterCallInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SelfSetterCallInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SelfSetterCallInstructionForGeneration_init_21__21__21__21__21__21_ (in_mSelfCppName, in_mReceiverType, in_mSetterName, in_mKind, in_mActualParameterList, in_mHasCompilerArgument, inCompiler) ;
  const GGS_SelfSetterCallInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelfSetterCallInstructionForGeneration::
SelfSetterCallInstructionForGeneration_init_21__21__21__21__21__21_ (const GGS_String & in_mSelfCppName,
                                                                     const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                     const GGS_LocatedString & in_mSetterName,
                                                                     const GGS_MethodKind & in_mKind,
                                                                     const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                     const GGS_Bool & in_mHasCompilerArgument,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mSelfCppName = in_mSelfCppName ;
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mKind = in_mKind ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfSetterCallInstructionForGeneration::GGS_SelfSetterCallInstructionForGeneration (const cPtr_SelfSetterCallInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelfSetterCallInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_SelfSetterCallInstructionForGeneration::readProperty_mSelfCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SelfSetterCallInstructionForGeneration * p = (cPtr_SelfSetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionForGeneration) ;
    return p->mProperty_mSelfCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_SelfSetterCallInstructionForGeneration::readProperty_mReceiverType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_SelfSetterCallInstructionForGeneration * p = (cPtr_SelfSetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionForGeneration) ;
    return p->mProperty_mReceiverType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_SelfSetterCallInstructionForGeneration::readProperty_mSetterName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_SelfSetterCallInstructionForGeneration * p = (cPtr_SelfSetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionForGeneration) ;
    return p->mProperty_mSetterName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_MethodKind GGS_SelfSetterCallInstructionForGeneration::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_MethodKind () ;
  }else{
    cPtr_SelfSetterCallInstructionForGeneration * p = (cPtr_SelfSetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionForGeneration) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_SelfSetterCallInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_SelfSetterCallInstructionForGeneration * p = (cPtr_SelfSetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SelfSetterCallInstructionForGeneration::readProperty_mHasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_SelfSetterCallInstructionForGeneration * p = (cPtr_SelfSetterCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelfSetterCallInstructionForGeneration) ;
    return p->mProperty_mHasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelfSetterCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SelfSetterCallInstructionForGeneration::cPtr_SelfSetterCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mSelfCppName (),
mProperty_mReceiverType (),
mProperty_mSetterName (),
mProperty_mKind (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelfSetterCallInstructionForGeneration::cPtr_SelfSetterCallInstructionForGeneration (const GGS_String & in_mSelfCppName,
                                                                                          const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                                          const GGS_LocatedString & in_mSetterName,
                                                                                          const GGS_MethodKind & in_mKind,
                                                                                          const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                          const GGS_Bool & in_mHasCompilerArgument,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mSelfCppName (),
mProperty_mReceiverType (),
mProperty_mSetterName (),
mProperty_mKind (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument () {
  mProperty_mSelfCppName = in_mSelfCppName ;
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mSetterName = in_mSetterName ;
  mProperty_mKind = in_mKind ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelfSetterCallInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelfSetterCallInstructionForGeneration (mProperty_mSelfCppName, mProperty_mReceiverType, mProperty_mSetterName, mProperty_mKind, mProperty_mActualParameterList, mProperty_mHasCompilerArgument, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @UndefinedLocalConstantDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_UndefinedLocalConstantDeclarationForGeneration::objectCompare (const GGS_UndefinedLocalConstantDeclarationForGeneration & inOperand) const {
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

GGS_UndefinedLocalConstantDeclarationForGeneration::GGS_UndefinedLocalConstantDeclarationForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_UndefinedLocalConstantDeclarationForGeneration GGS_UndefinedLocalConstantDeclarationForGeneration::
init_21__21_ (const GGS_UnifiedTypeMapEntry & in_mTargetType,
              const GGS_String & in_mCppVariableName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_UndefinedLocalConstantDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_UndefinedLocalConstantDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->UndefinedLocalConstantDeclarationForGeneration_init_21__21_ (in_mTargetType, in_mCppVariableName, inCompiler) ;
  const GGS_UndefinedLocalConstantDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_UndefinedLocalConstantDeclarationForGeneration::
UndefinedLocalConstantDeclarationForGeneration_init_21__21_ (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                             const GGS_String & in_mCppVariableName,
                                                             Compiler * /* inCompiler */) {
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mCppVariableName = in_mCppVariableName ;
}

//--------------------------------------------------------------------------------------------------

GGS_UndefinedLocalConstantDeclarationForGeneration::GGS_UndefinedLocalConstantDeclarationForGeneration (const cPtr_UndefinedLocalConstantDeclarationForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_UndefinedLocalConstantDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_UndefinedLocalConstantDeclarationForGeneration::readProperty_mTargetType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_UndefinedLocalConstantDeclarationForGeneration * p = (cPtr_UndefinedLocalConstantDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UndefinedLocalConstantDeclarationForGeneration) ;
    return p->mProperty_mTargetType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_UndefinedLocalConstantDeclarationForGeneration::readProperty_mCppVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_UndefinedLocalConstantDeclarationForGeneration * p = (cPtr_UndefinedLocalConstantDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_UndefinedLocalConstantDeclarationForGeneration) ;
    return p->mProperty_mCppVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @UndefinedLocalConstantDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_UndefinedLocalConstantDeclarationForGeneration::cPtr_UndefinedLocalConstantDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTargetType (),
mProperty_mCppVariableName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_UndefinedLocalConstantDeclarationForGeneration::cPtr_UndefinedLocalConstantDeclarationForGeneration (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                                                          const GGS_String & in_mCppVariableName,
                                                                                                          Compiler * inCompiler
                                                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTargetType (),
mProperty_mCppVariableName () {
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mCppVariableName = in_mCppVariableName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_UndefinedLocalConstantDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_UndefinedLocalConstantDeclarationForGeneration (mProperty_mTargetType, mProperty_mCppVariableName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::objectCompare (const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration & inOperand) const {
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

GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::
init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                      const GGS_Bool & in_mIsConstant,
                      const GGS_String & in_mCppVariableName,
                      const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration_init_21__21__21__21_ (in_mTargetType, in_mIsConstant, in_mCppVariableName, in_mSourceExpression, inCompiler) ;
  const GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::
LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration_init_21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                                          const GGS_Bool & in_mIsConstant,
                                                                                          const GGS_String & in_mCppVariableName,
                                                                                          const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                                          Compiler * /* inCompiler */) {
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mIsConstant = in_mIsConstant ;
  mProperty_mCppVariableName = in_mCppVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (const cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::readProperty_mTargetType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * p = (cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration) ;
    return p->mProperty_mTargetType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::readProperty_mIsConstant (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * p = (cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration) ;
    return p->mProperty_mIsConstant ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::readProperty_mCppVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * p = (cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration) ;
    return p->mProperty_mCppVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration * p = (cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTargetType (),
mProperty_mIsConstant (),
mProperty_mCppVariableName (),
mProperty_mSourceExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                                                                                                    const GGS_Bool & in_mIsConstant,
                                                                                                                                                    const GGS_String & in_mCppVariableName,
                                                                                                                                                    const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                                                                                                    Compiler * inCompiler
                                                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTargetType (),
mProperty_mIsConstant (),
mProperty_mCppVariableName (),
mProperty_mSourceExpression () {
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mIsConstant = in_mIsConstant ;
  mProperty_mCppVariableName = in_mCppVariableName ;
  mProperty_mSourceExpression = in_mSourceExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocalVariableOrConstantDeclarationWithSourceExpressionForGeneration (mProperty_mTargetType, mProperty_mIsConstant, mProperty_mCppVariableName, mProperty_mSourceExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LocalVariableDeclarationForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocalVariableDeclarationForGeneration::objectCompare (const GGS_LocalVariableDeclarationForGeneration & inOperand) const {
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

GGS_LocalVariableDeclarationForGeneration::GGS_LocalVariableDeclarationForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocalVariableDeclarationForGeneration GGS_LocalVariableDeclarationForGeneration::
init_21__21_ (const GGS_UnifiedTypeMapEntry & in_mVariableType,
              const GGS_String & in_mCppVariableName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LocalVariableDeclarationForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_LocalVariableDeclarationForGeneration (inCompiler COMMA_THERE)) ;
  object->LocalVariableDeclarationForGeneration_init_21__21_ (in_mVariableType, in_mCppVariableName, inCompiler) ;
  const GGS_LocalVariableDeclarationForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocalVariableDeclarationForGeneration::
LocalVariableDeclarationForGeneration_init_21__21_ (const GGS_UnifiedTypeMapEntry & in_mVariableType,
                                                    const GGS_String & in_mCppVariableName,
                                                    Compiler * /* inCompiler */) {
  mProperty_mVariableType = in_mVariableType ;
  mProperty_mCppVariableName = in_mCppVariableName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocalVariableDeclarationForGeneration::GGS_LocalVariableDeclarationForGeneration (const cPtr_LocalVariableDeclarationForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocalVariableDeclarationForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_LocalVariableDeclarationForGeneration::readProperty_mVariableType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_LocalVariableDeclarationForGeneration * p = (cPtr_LocalVariableDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableDeclarationForGeneration) ;
    return p->mProperty_mVariableType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocalVariableDeclarationForGeneration::readProperty_mCppVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_LocalVariableDeclarationForGeneration * p = (cPtr_LocalVariableDeclarationForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LocalVariableDeclarationForGeneration) ;
    return p->mProperty_mCppVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LocalVariableDeclarationForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableDeclarationForGeneration::cPtr_LocalVariableDeclarationForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mVariableType (),
mProperty_mCppVariableName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocalVariableDeclarationForGeneration::cPtr_LocalVariableDeclarationForGeneration (const GGS_UnifiedTypeMapEntry & in_mVariableType,
                                                                                        const GGS_String & in_mCppVariableName,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mVariableType (),
mProperty_mCppVariableName () {
  mProperty_mVariableType = in_mVariableType ;
  mProperty_mCppVariableName = in_mCppVariableName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocalVariableDeclarationForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocalVariableDeclarationForGeneration (mProperty_mVariableType, mProperty_mCppVariableName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @AssignmentSupplementAST  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_AssignmentSupplementAST_property final : public SharedObject {

  public: const GGS_AssignmentSupplementAST_5F_property mValue ;

  public: AssociatedValues_AssignmentSupplementAST_property (const GGS_LocatedString & inAssociatedValue0
                                                             COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AssignmentSupplementAST_5F_property (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AssignmentSupplementAST_subcript final : public SharedObject {

  public: const GGS_AssignmentSupplementAST_5F_subcript mValue ;

  public: AssociatedValues_AssignmentSupplementAST_subcript (const GGS__5B_ActualOutputArgumentAST_5D_ & inAssociatedValue0 ,
                                                             const GGS_Location & inAssociatedValue1
                                                             COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AssignmentSupplementAST_5F_subcript (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST::GGS_AssignmentSupplementAST (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST::GGS_AssignmentSupplementAST (const GGS_AssignmentSupplementAST & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST& GGS_AssignmentSupplementAST::operator = (const GGS_AssignmentSupplementAST & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST:: ~ GGS_AssignmentSupplementAST (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST GGS_AssignmentSupplementAST::class_func_none (UNUSED_LOCATION_ARGS) {
  GGS_AssignmentSupplementAST result ;
  result.mEnumerationValue = Enumeration::enum_none ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST GGS_AssignmentSupplementAST::class_func_property (const GGS_LocatedString & inAssociatedValue0
                                                                              COMMA_LOCATION_ARGS) {
  GGS_AssignmentSupplementAST result ;
  result.mEnumerationValue = Enumeration::enum_property ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AssignmentSupplementAST_property (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST GGS_AssignmentSupplementAST::class_func_subcript (const GGS__5B_ActualOutputArgumentAST_5D_ & inAssociatedValue0,
                                                                              const GGS_Location & inAssociatedValue1
                                                                              COMMA_LOCATION_ARGS) {
  GGS_AssignmentSupplementAST result ;
  result.mEnumerationValue = Enumeration::enum_subcript ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AssignmentSupplementAST_subcript (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_property_3F_ GGS_AssignmentSupplementAST::getOptional_property (void) const {
  GGS_AssignmentSupplementAST_5F_property_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_property) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AssignmentSupplementAST_property *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AssignmentSupplementAST_5F_property_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST::getAssociatedValuesFor_property (GGS_LocatedString & out_name) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AssignmentSupplementAST_property *) mAssociatedValuesPtr ;
  out_name = ptr->mValue.mProperty_name ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementAST_5F_subcript_3F_ GGS_AssignmentSupplementAST::getOptional_subcript (void) const {
  GGS_AssignmentSupplementAST_5F_subcript_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_subcript) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AssignmentSupplementAST_subcript *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AssignmentSupplementAST_5F_subcript_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementAST::getAssociatedValuesFor_subcript (GGS__5B_ActualOutputArgumentAST_5D_ & out_subscriptArgs,
                                                                   GGS_Location & out_errorLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AssignmentSupplementAST_subcript *) mAssociatedValuesPtr ;
  out_subscriptArgs = ptr->mValue.mProperty_subscriptArgs ;
  out_errorLocation = ptr->mValue.mProperty_errorLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_AssignmentSupplementAST::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_AssignmentSupplementAST [4] = {
  "<not built>",
  "none",
  "property",
  "subcript"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementAST::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_AssignmentSupplementAST [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ActualOutputArgumentAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_::GGS__5B_ActualOutputArgumentAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_::GGS__5B_ActualOutputArgumentAST_5D_ (const GGS__5B_ActualOutputArgumentAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ & GGS__5B_ActualOutputArgumentAST_5D_::operator = (const GGS__5B_ActualOutputArgumentAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS__5B_ActualOutputArgumentAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ActualOutputArgumentAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::plusPlusAssignOperation (const GGS_ActualOutputArgumentAST & inValue
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ActualOutputArgumentAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ActualOutputArgumentAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS__5B_ActualOutputArgumentAST_5D_::add_operation (const GGS__5B_ActualOutputArgumentAST_5D_ & inOperand,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ActualOutputArgumentAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::plusAssignOperation (const GGS__5B_ActualOutputArgumentAST_5D_ inOperand,
                                                               Compiler * /* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::setter_append (const GGS_ActualOutputArgumentAST inValue,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::setter_insert (const GGS_ActualOutputArgumentAST inValue,
                                                         const GGS_U_33__32_ inInsertionIndex,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::setter_remove (GGS_ActualOutputArgumentAST & outValue,
                                                         const GGS_U_33__32_ inRemoveIndex,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::setter_removeFirst (GGS_ActualOutputArgumentAST & outValue,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::setter_removeLast (GGS_ActualOutputArgumentAST & outValue,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS__5B_ActualOutputArgumentAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualOutputArgumentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ActualOutputArgumentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ActualOutputArgumentAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS__5B_ActualOutputArgumentAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualOutputArgumentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ActualOutputArgumentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ActualOutputArgumentAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualOutputArgumentAST_5D_ GGS__5B_ActualOutputArgumentAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                         const GGS_U_33__32_ & inLength,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_ActualOutputArgumentAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ActualOutputArgumentAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ActualOutputArgumentAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST GGS__5B_ActualOutputArgumentAST_5D_::getter_first (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS_ActualOutputArgumentAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST GGS__5B_ActualOutputArgumentAST_5D_::getter_last (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_ActualOutputArgumentAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST GGS__5B_ActualOutputArgumentAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_ActualOutputArgumentAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ActualOutputArgumentAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                               const GGS_ActualOutputArgumentAST inValue,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_ActualOutputArgumentAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ActualOutputArgumentAST_5D_::DownEnumerator__5B_ActualOutputArgumentAST_5D_ (const GGS__5B_ActualOutputArgumentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST DownEnumerator__5B_ActualOutputArgumentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ActualOutputArgumentAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ActualOutputArgumentAST_5D_::UpEnumerator__5B_ActualOutputArgumentAST_5D_ (const GGS__5B_ActualOutputArgumentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST UpEnumerator__5B_ActualOutputArgumentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST::GGS_ActualOutputArgumentAST (void) :
mProperty_mActualSelector (),
mProperty_mExpression (),
mProperty_mEndOfExpressionLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST::GGS_ActualOutputArgumentAST (const GGS_ActualOutputArgumentAST & inSource) :
mProperty_mActualSelector (inSource.mProperty_mActualSelector),
mProperty_mExpression (inSource.mProperty_mExpression),
mProperty_mEndOfExpressionLocation (inSource.mProperty_mEndOfExpressionLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST & GGS_ActualOutputArgumentAST::operator = (const GGS_ActualOutputArgumentAST & inSource) {
  mProperty_mActualSelector = inSource.mProperty_mActualSelector ;
  mProperty_mExpression = inSource.mProperty_mExpression ;
  mProperty_mEndOfExpressionLocation = inSource.mProperty_mEndOfExpressionLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ActualOutputArgumentAST GGS_ActualOutputArgumentAST::init_21__21__21_ (const GGS_LocatedString & in_mActualSelector,
                                                                           const GGS_SemanticExpressionAST & in_mExpression,
                                                                           const GGS_Location & in_mEndOfExpressionLocation,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ActualOutputArgumentAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mActualSelector = in_mActualSelector ;
  result.mProperty_mExpression = in_mExpression ;
  result.mProperty_mEndOfExpressionLocation = in_mEndOfExpressionLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualOutputArgumentAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ActualOutputArgumentAST::GGS_ActualOutputArgumentAST (const GGS_LocatedString & inOperand0,
                                                          const GGS_SemanticExpressionAST & inOperand1,
                                                          const GGS_Location & inOperand2) :
mProperty_mActualSelector (inOperand0),
mProperty_mExpression (inOperand1),
mProperty_mEndOfExpressionLocation (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ActualOutputArgumentAST::isValid (void) const {
  return mProperty_mActualSelector.isValid () && mProperty_mExpression.isValid () && mProperty_mEndOfExpressionLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ActualOutputArgumentAST::drop (void) {
  mProperty_mActualSelector.drop () ;
  mProperty_mExpression.drop () ;
  mProperty_mEndOfExpressionLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ActualOutputArgumentAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ActualOutputArgumentAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_CollectionValueElementForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_::GGS__5B_CollectionValueElementForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_::GGS__5B_CollectionValueElementForGeneration_5D_ (const GGS__5B_CollectionValueElementForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ & GGS__5B_CollectionValueElementForGeneration_5D_::operator = (const GGS__5B_CollectionValueElementForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ GGS__5B_CollectionValueElementForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_CollectionValueElementForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::plusPlusAssignOperation (const GGS_CollectionValueElementForGeneration & inValue
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_CollectionValueElementForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_CollectionValueElementForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ GGS__5B_CollectionValueElementForGeneration_5D_::add_operation (const GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand,
                                                                                                                Compiler * /* inCompiler */
                                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::plusAssignOperation (const GGS__5B_CollectionValueElementForGeneration_5D_ inOperand,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::setter_append (const GGS_CollectionValueElementForGeneration inValue,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::setter_insert (const GGS_CollectionValueElementForGeneration inValue,
                                                                     const GGS_U_33__32_ inInsertionIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::setter_remove (GGS_CollectionValueElementForGeneration & outValue,
                                                                     const GGS_U_33__32_ inRemoveIndex,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::setter_removeFirst (GGS_CollectionValueElementForGeneration & outValue,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::setter_removeLast (GGS_CollectionValueElementForGeneration & outValue,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ GGS__5B_CollectionValueElementForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CollectionValueElementForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_CollectionValueElementForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ GGS__5B_CollectionValueElementForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_CollectionValueElementForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_CollectionValueElementForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CollectionValueElementForGeneration_5D_ GGS__5B_CollectionValueElementForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_CollectionValueElementForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_CollectionValueElementForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_CollectionValueElementForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration GGS__5B_CollectionValueElementForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_CollectionValueElementForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration GGS__5B_CollectionValueElementForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS_CollectionValueElementForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration GGS__5B_CollectionValueElementForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_CollectionValueElementForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_CollectionValueElementForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                           const GGS_CollectionValueElementForGeneration inValue,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_CollectionValueElementForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_CollectionValueElementForGeneration_5D_::DownEnumerator__5B_CollectionValueElementForGeneration_5D_ (const GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration DownEnumerator__5B_CollectionValueElementForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_CollectionValueElementForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_CollectionValueElementForGeneration_5D_::UpEnumerator__5B_CollectionValueElementForGeneration_5D_ (const GGS__5B_CollectionValueElementForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration UpEnumerator__5B_CollectionValueElementForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration::GGS_CollectionValueElementForGeneration (void) :
mProperty_expression (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration::GGS_CollectionValueElementForGeneration (const GGS_CollectionValueElementForGeneration & inSource) :
mProperty_expression (inSource.mProperty_expression),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration & GGS_CollectionValueElementForGeneration::operator = (const GGS_CollectionValueElementForGeneration & inSource) {
  mProperty_expression = inSource.mProperty_expression ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_CollectionValueElementForGeneration GGS_CollectionValueElementForGeneration::init_21__21_ (const GGS_SemanticExpressionForGeneration & in_expression,
                                                                                               const GGS_Location & in_location,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_CollectionValueElementForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_expression = in_expression ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CollectionValueElementForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_CollectionValueElementForGeneration::GGS_CollectionValueElementForGeneration (const GGS_SemanticExpressionForGeneration & inOperand0,
                                                                                  const GGS_Location & inOperand1) :
mProperty_expression (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_CollectionValueElementForGeneration::isValid (void) const {
  return mProperty_expression.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_CollectionValueElementForGeneration::drop (void) {
  mProperty_expression.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_CollectionValueElementForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@CollectionValueElementForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SemanticExpressionForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_::GGS__5B_SemanticExpressionForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_::GGS__5B_SemanticExpressionForGeneration_5D_ (const GGS__5B_SemanticExpressionForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ & GGS__5B_SemanticExpressionForGeneration_5D_::operator = (const GGS__5B_SemanticExpressionForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS__5B_SemanticExpressionForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SemanticExpressionForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::plusPlusAssignOperation (const GGS_SemanticExpressionForGeneration & inValue
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SemanticExpressionForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_SemanticExpressionForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS__5B_SemanticExpressionForGeneration_5D_::add_operation (const GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand,
                                                                                                        Compiler * /* inCompiler */
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SemanticExpressionForGeneration_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::plusAssignOperation (const GGS__5B_SemanticExpressionForGeneration_5D_ inOperand,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::setter_append (const GGS_SemanticExpressionForGeneration inValue,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::setter_insert (const GGS_SemanticExpressionForGeneration inValue,
                                                                 const GGS_U_33__32_ inInsertionIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::setter_remove (GGS_SemanticExpressionForGeneration & outValue,
                                                                 const GGS_U_33__32_ inRemoveIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::setter_removeFirst (GGS_SemanticExpressionForGeneration & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::setter_removeLast (GGS_SemanticExpressionForGeneration & outValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS__5B_SemanticExpressionForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticExpressionForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticExpressionForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SemanticExpressionForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS__5B_SemanticExpressionForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticExpressionForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticExpressionForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SemanticExpressionForGeneration_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS__5B_SemanticExpressionForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                         const GGS_U_33__32_ & inLength,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticExpressionForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SemanticExpressionForGeneration_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_SemanticExpressionForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS__5B_SemanticExpressionForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_SemanticExpressionForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS__5B_SemanticExpressionForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS_SemanticExpressionForGeneration result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS__5B_SemanticExpressionForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_SemanticExpressionForGeneration result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticExpressionForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                       const GGS_SemanticExpressionForGeneration inValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_SemanticExpressionForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SemanticExpressionForGeneration_5D_::DownEnumerator__5B_SemanticExpressionForGeneration_5D_ (const GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration DownEnumerator__5B_SemanticExpressionForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SemanticExpressionForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SemanticExpressionForGeneration_5D_::UpEnumerator__5B_SemanticExpressionForGeneration_5D_ (const GGS__5B_SemanticExpressionForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration UpEnumerator__5B_SemanticExpressionForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @SuperInitInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SuperInitInstructionForGeneration::objectCompare (const GGS_SuperInitInstructionForGeneration & inOperand) const {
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

GGS_SuperInitInstructionForGeneration::GGS_SuperInitInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SuperInitInstructionForGeneration GGS_SuperInitInstructionForGeneration::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_String & in_mSuperInitializerSignature,
                      const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mActualParameterList,
                      const GGS_String & in_mSuperTypeName,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_SuperInitInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SuperInitInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SuperInitInstructionForGeneration_init_21__21__21__21_ (in_mInstructionLocation, in_mSuperInitializerSignature, in_mActualParameterList, in_mSuperTypeName, inCompiler) ;
  const GGS_SuperInitInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SuperInitInstructionForGeneration::
SuperInitInstructionForGeneration_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                        const GGS_String & in_mSuperInitializerSignature,
                                                        const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mActualParameterList,
                                                        const GGS_String & in_mSuperTypeName,
                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSuperInitializerSignature = in_mSuperInitializerSignature ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mSuperTypeName = in_mSuperTypeName ;
}

//--------------------------------------------------------------------------------------------------

GGS_SuperInitInstructionForGeneration::GGS_SuperInitInstructionForGeneration (const cPtr_SuperInitInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SuperInitInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SuperInitInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SuperInitInstructionForGeneration * p = (cPtr_SuperInitInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperInitInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SuperInitInstructionForGeneration::readProperty_mSuperInitializerSignature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SuperInitInstructionForGeneration * p = (cPtr_SuperInitInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperInitInstructionForGeneration) ;
    return p->mProperty_mSuperInitializerSignature ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticExpressionForGeneration_5D_ GGS_SuperInitInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticExpressionForGeneration_5D_ () ;
  }else{
    cPtr_SuperInitInstructionForGeneration * p = (cPtr_SuperInitInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperInitInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SuperInitInstructionForGeneration::readProperty_mSuperTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SuperInitInstructionForGeneration * p = (cPtr_SuperInitInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SuperInitInstructionForGeneration) ;
    return p->mProperty_mSuperTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SuperInitInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SuperInitInstructionForGeneration::cPtr_SuperInitInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mSuperInitializerSignature (),
mProperty_mActualParameterList (),
mProperty_mSuperTypeName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SuperInitInstructionForGeneration::cPtr_SuperInitInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS_String & in_mSuperInitializerSignature,
                                                                                const GGS__5B_SemanticExpressionForGeneration_5D_ & in_mActualParameterList,
                                                                                const GGS_String & in_mSuperTypeName,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mSuperInitializerSignature (),
mProperty_mActualParameterList (),
mProperty_mSuperTypeName () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSuperInitializerSignature = in_mSuperInitializerSignature ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mSuperTypeName = in_mSuperTypeName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SuperInitInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SuperInitInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mSuperInitializerSignature, mProperty_mActualParameterList, mProperty_mSuperTypeName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TypeMethodCallInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TypeMethodCallInstructionForGeneration::objectCompare (const GGS_TypeMethodCallInstructionForGeneration & inOperand) const {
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

GGS_TypeMethodCallInstructionForGeneration::GGS_TypeMethodCallInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TypeMethodCallInstructionForGeneration GGS_TypeMethodCallInstructionForGeneration::
init_21__21__21__21_ (const GGS_LocatedString & in_mTypeName,
                      const GGS_LocatedString & in_mMethodName,
                      const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                      const GGS_Bool & in_mHasCompilerArgument,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_TypeMethodCallInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TypeMethodCallInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->TypeMethodCallInstructionForGeneration_init_21__21__21__21_ (in_mTypeName, in_mMethodName, in_mActualParameterList, in_mHasCompilerArgument, inCompiler) ;
  const GGS_TypeMethodCallInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TypeMethodCallInstructionForGeneration::
TypeMethodCallInstructionForGeneration_init_21__21__21__21_ (const GGS_LocatedString & in_mTypeName,
                                                             const GGS_LocatedString & in_mMethodName,
                                                             const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                             const GGS_Bool & in_mHasCompilerArgument,
                                                             Compiler * /* inCompiler */) {
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
}

//--------------------------------------------------------------------------------------------------

GGS_TypeMethodCallInstructionForGeneration::GGS_TypeMethodCallInstructionForGeneration (const cPtr_TypeMethodCallInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TypeMethodCallInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TypeMethodCallInstructionForGeneration::readProperty_mTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TypeMethodCallInstructionForGeneration * p = (cPtr_TypeMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionForGeneration) ;
    return p->mProperty_mTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TypeMethodCallInstructionForGeneration::readProperty_mMethodName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TypeMethodCallInstructionForGeneration * p = (cPtr_TypeMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionForGeneration) ;
    return p->mProperty_mMethodName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_TypeMethodCallInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_TypeMethodCallInstructionForGeneration * p = (cPtr_TypeMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_TypeMethodCallInstructionForGeneration::readProperty_mHasCompilerArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_TypeMethodCallInstructionForGeneration * p = (cPtr_TypeMethodCallInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TypeMethodCallInstructionForGeneration) ;
    return p->mProperty_mHasCompilerArgument ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TypeMethodCallInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TypeMethodCallInstructionForGeneration::cPtr_TypeMethodCallInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mMethodName (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TypeMethodCallInstructionForGeneration::cPtr_TypeMethodCallInstructionForGeneration (const GGS_LocatedString & in_mTypeName,
                                                                                          const GGS_LocatedString & in_mMethodName,
                                                                                          const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                          const GGS_Bool & in_mHasCompilerArgument,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTypeName (),
mProperty_mMethodName (),
mProperty_mActualParameterList (),
mProperty_mHasCompilerArgument () {
  mProperty_mTypeName = in_mTypeName ;
  mProperty_mMethodName = in_mMethodName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mHasCompilerArgument = in_mHasCompilerArgument ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TypeMethodCallInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TypeMethodCallInstructionForGeneration (mProperty_mTypeName, mProperty_mMethodName, mProperty_mActualParameterList, mProperty_mHasCompilerArgument, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @AssignmentSupplementIR  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_AssignmentSupplementIR_property final : public SharedObject {

  public: const GGS_AssignmentSupplementIR_5F_property mValue ;

  public: AssociatedValues_AssignmentSupplementIR_property (const GGS_String & inAssociatedValue0
                                                            COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AssignmentSupplementIR_5F_property (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AssignmentSupplementIR_subcript final : public SharedObject {

  public: const GGS_AssignmentSupplementIR_5F_subcript mValue ;

  public: AssociatedValues_AssignmentSupplementIR_subcript (const GGS__5B_CollectionValueElementForGeneration_5D_ & inAssociatedValue0 ,
                                                            const GGS_String & inAssociatedValue1
                                                            COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AssignmentSupplementIR_5F_subcript (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR::GGS_AssignmentSupplementIR (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR::GGS_AssignmentSupplementIR (const GGS_AssignmentSupplementIR & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR& GGS_AssignmentSupplementIR::operator = (const GGS_AssignmentSupplementIR & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR:: ~ GGS_AssignmentSupplementIR (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR GGS_AssignmentSupplementIR::class_func_none (UNUSED_LOCATION_ARGS) {
  GGS_AssignmentSupplementIR result ;
  result.mEnumerationValue = Enumeration::enum_none ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR GGS_AssignmentSupplementIR::class_func_property (const GGS_String & inAssociatedValue0
                                                                            COMMA_LOCATION_ARGS) {
  GGS_AssignmentSupplementIR result ;
  result.mEnumerationValue = Enumeration::enum_property ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AssignmentSupplementIR_property (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR GGS_AssignmentSupplementIR::class_func_subcript (const GGS__5B_CollectionValueElementForGeneration_5D_ & inAssociatedValue0,
                                                                            const GGS_String & inAssociatedValue1
                                                                            COMMA_LOCATION_ARGS) {
  GGS_AssignmentSupplementIR result ;
  result.mEnumerationValue = Enumeration::enum_subcript ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AssignmentSupplementIR_subcript (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_property_3F_ GGS_AssignmentSupplementIR::getOptional_property (void) const {
  GGS_AssignmentSupplementIR_5F_property_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_property) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AssignmentSupplementIR_property *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AssignmentSupplementIR_5F_property_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR::getAssociatedValuesFor_property (GGS_String & out_name) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AssignmentSupplementIR_property *) mAssociatedValuesPtr ;
  out_name = ptr->mValue.mProperty_name ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR_5F_subcript_3F_ GGS_AssignmentSupplementIR::getOptional_subcript (void) const {
  GGS_AssignmentSupplementIR_5F_subcript_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_subcript) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AssignmentSupplementIR_subcript *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AssignmentSupplementIR_5F_subcript_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssignmentSupplementIR::getAssociatedValuesFor_subcript (GGS__5B_CollectionValueElementForGeneration_5D_ & out_expressions,
                                                                  GGS_String & out_subcriptSignature) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AssignmentSupplementIR_subcript *) mAssociatedValuesPtr ;
  out_expressions = ptr->mValue.mProperty_expressions ;
  out_subcriptSignature = ptr->mValue.mProperty_subcriptSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_AssignmentSupplementIR::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_AssignmentSupplementIR [4] = {
  "<not built>",
  "none",
  "property",
  "subcript"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentSupplementIR::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_AssignmentSupplementIR [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------
// @AssignmentInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AssignmentInstructionForGeneration::objectCompare (const GGS_AssignmentInstructionForGeneration & inOperand) const {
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

GGS_AssignmentInstructionForGeneration::GGS_AssignmentInstructionForGeneration (void) :
GGS_SemanticInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_AssignmentInstructionForGeneration GGS_AssignmentInstructionForGeneration::
init_21__21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                  const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                  const GGS_String & in_mTargetCppName,
                                  const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                  const GGS_AssignmentSupplementIR & in_mSupplement,
                                  const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                  const GGS_Location & in_mSourceLocation,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  cPtr_AssignmentInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_AssignmentInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->AssignmentInstructionForGeneration_init_21__21__21__21__21__21__21_ (in_mReceiverType, in_mTargetType, in_mTargetCppName, in_mNameForCheckingFormalParameterUsing, in_mSupplement, in_mSourceExpression, in_mSourceLocation, inCompiler) ;
  const GGS_AssignmentInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_AssignmentInstructionForGeneration::
AssignmentInstructionForGeneration_init_21__21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                     const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                     const GGS_String & in_mTargetCppName,
                                                                     const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                     const GGS_AssignmentSupplementIR & in_mSupplement,
                                                                     const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                     const GGS_Location & in_mSourceLocation,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mTargetCppName = in_mTargetCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mSourceLocation = in_mSourceLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentInstructionForGeneration::GGS_AssignmentInstructionForGeneration (const cPtr_AssignmentInstructionForGeneration * inSourcePtr) :
GGS_SemanticInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AssignmentInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_AssignmentInstructionForGeneration::readProperty_mReceiverType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mReceiverType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_AssignmentInstructionForGeneration::readProperty_mTargetType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mTargetType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentInstructionForGeneration::readProperty_mTargetCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mTargetCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssignmentInstructionForGeneration::readProperty_mNameForCheckingFormalParameterUsing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mNameForCheckingFormalParameterUsing ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AssignmentSupplementIR GGS_AssignmentInstructionForGeneration::readProperty_mSupplement (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AssignmentSupplementIR () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mSupplement ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_AssignmentInstructionForGeneration::readProperty_mSourceExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mSourceExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_AssignmentInstructionForGeneration::readProperty_mSourceLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_AssignmentInstructionForGeneration * p = (cPtr_AssignmentInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AssignmentInstructionForGeneration) ;
    return p->mProperty_mSourceLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @AssignmentInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_AssignmentInstructionForGeneration::cPtr_AssignmentInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mReceiverType (),
mProperty_mTargetType (),
mProperty_mTargetCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mSupplement (),
mProperty_mSourceExpression (),
mProperty_mSourceLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_AssignmentInstructionForGeneration::cPtr_AssignmentInstructionForGeneration (const GGS_UnifiedTypeMapEntry & in_mReceiverType,
                                                                                  const GGS_UnifiedTypeMapEntry & in_mTargetType,
                                                                                  const GGS_String & in_mTargetCppName,
                                                                                  const GGS_String & in_mNameForCheckingFormalParameterUsing,
                                                                                  const GGS_AssignmentSupplementIR & in_mSupplement,
                                                                                  const GGS_SemanticExpressionForGeneration & in_mSourceExpression,
                                                                                  const GGS_Location & in_mSourceLocation,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mReceiverType (),
mProperty_mTargetType (),
mProperty_mTargetCppName (),
mProperty_mNameForCheckingFormalParameterUsing (),
mProperty_mSupplement (),
mProperty_mSourceExpression (),
mProperty_mSourceLocation () {
  mProperty_mReceiverType = in_mReceiverType ;
  mProperty_mTargetType = in_mTargetType ;
  mProperty_mTargetCppName = in_mTargetCppName ;
  mProperty_mNameForCheckingFormalParameterUsing = in_mNameForCheckingFormalParameterUsing ;
  mProperty_mSupplement = in_mSupplement ;
  mProperty_mSourceExpression = in_mSourceExpression ;
  mProperty_mSourceLocation = in_mSourceLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_AssignmentInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_AssignmentInstructionForGeneration (mProperty_mReceiverType, mProperty_mTargetType, mProperty_mTargetCppName, mProperty_mNameForCheckingFormalParameterUsing, mProperty_mSupplement, mProperty_mSourceExpression, mProperty_mSourceLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LexicalAttributeAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_::GGS__5B_LexicalAttributeAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_::GGS__5B_LexicalAttributeAST_5D_ (const GGS__5B_LexicalAttributeAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ & GGS__5B_LexicalAttributeAST_5D_::operator = (const GGS__5B_LexicalAttributeAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ GGS__5B_LexicalAttributeAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalAttributeAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::plusPlusAssignOperation (const GGS_LexicalAttributeAST & inValue
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LexicalAttributeAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_LexicalAttributeAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ GGS__5B_LexicalAttributeAST_5D_::add_operation (const GGS__5B_LexicalAttributeAST_5D_ & inOperand,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LexicalAttributeAST_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::plusAssignOperation (const GGS__5B_LexicalAttributeAST_5D_ inOperand,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::setter_append (const GGS_LexicalAttributeAST inValue,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::setter_insert (const GGS_LexicalAttributeAST inValue,
                                                     const GGS_U_33__32_ inInsertionIndex,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::setter_remove (GGS_LexicalAttributeAST & outValue,
                                                     const GGS_U_33__32_ inRemoveIndex,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::setter_removeFirst (GGS_LexicalAttributeAST & outValue,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::setter_removeLast (GGS_LexicalAttributeAST & outValue,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ GGS__5B_LexicalAttributeAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalAttributeAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalAttributeAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LexicalAttributeAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ GGS__5B_LexicalAttributeAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalAttributeAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalAttributeAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LexicalAttributeAST_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ GGS__5B_LexicalAttributeAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                 const GGS_U_33__32_ & inLength,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalAttributeAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LexicalAttributeAST_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_LexicalAttributeAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeAST GGS__5B_LexicalAttributeAST_5D_::getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_LexicalAttributeAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeAST GGS__5B_LexicalAttributeAST_5D_::getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS_LexicalAttributeAST result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeAST GGS__5B_LexicalAttributeAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_LexicalAttributeAST result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalAttributeAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                           const GGS_LexicalAttributeAST inValue,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_LexicalAttributeAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LexicalAttributeAST_5D_::DownEnumerator__5B_LexicalAttributeAST_5D_ (const GGS__5B_LexicalAttributeAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeAST DownEnumerator__5B_LexicalAttributeAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LexicalAttributeAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LexicalAttributeAST_5D_::UpEnumerator__5B_LexicalAttributeAST_5D_ (const GGS__5B_LexicalAttributeAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeAST UpEnumerator__5B_LexicalAttributeAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

