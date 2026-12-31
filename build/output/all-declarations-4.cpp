#include "all-declarations-4.h"
//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringForInstructionEnumeratedObjectAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::operator = (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::plusPlusAssignOperation (const GGS_TemplateStringForInstructionEnumeratedObjectAST & inValue
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::add_operation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand,
                                                                                                                                        Compiler * /* inCompiler */
                                                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ result ;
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::plusAssignOperation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ inOperand,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::setter_append (const GGS_TemplateStringForInstructionEnumeratedObjectAST inValue,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::setter_insert (const GGS_TemplateStringForInstructionEnumeratedObjectAST inValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::setter_remove (GGS_TemplateStringForInstructionEnumeratedObjectAST & outValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::setter_removeFirst (GGS_TemplateStringForInstructionEnumeratedObjectAST & outValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::setter_removeLast (GGS_TemplateStringForInstructionEnumeratedObjectAST & outValue,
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

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                              Compiler * inCompiler
                                                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                         const GGS_U_33__32_ & inLength,
                                                                                                                                         Compiler * inCompiler
                                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectAST GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_first (Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedObjectAST result ;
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

GGS_TemplateStringForInstructionEnumeratedObjectAST GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::getter_last (Compiler * inCompiler
                                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedObjectAST result ;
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

GGS_TemplateStringForInstructionEnumeratedObjectAST GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                                     Compiler * inCompiler
                                                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedObjectAST result ;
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                       const GGS_TemplateStringForInstructionEnumeratedObjectAST inValue,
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
// Down Enumerator for @_5B_TemplateStringForInstructionEnumeratedObjectAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectAST DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringForInstructionEnumeratedObjectAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectAST UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringForInstructionEnumeratedElementAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::operator = (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::plusPlusAssignOperation (const GGS_TemplateStringForInstructionEnumeratedElementAST & inValue
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::add_operation (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand,
                                                                                                                                          Compiler * /* inCompiler */
                                                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ result ;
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

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::plusAssignOperation (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ inOperand,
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

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::setter_append (const GGS_TemplateStringForInstructionEnumeratedElementAST inValue,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::setter_insert (const GGS_TemplateStringForInstructionEnumeratedElementAST inValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::setter_remove (GGS_TemplateStringForInstructionEnumeratedElementAST & outValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::setter_removeFirst (GGS_TemplateStringForInstructionEnumeratedElementAST & outValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::setter_removeLast (GGS_TemplateStringForInstructionEnumeratedElementAST & outValue,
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

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                                 Compiler * inCompiler
                                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                                Compiler * inCompiler
                                                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                                                           Compiler * inCompiler
                                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_first (Compiler * inCompiler
                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedElementAST result ;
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

GGS_TemplateStringForInstructionEnumeratedElementAST GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::getter_last (Compiler * inCompiler
                                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedElementAST result ;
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

GGS_TemplateStringForInstructionEnumeratedElementAST GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedElementAST result ;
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

void GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                        const GGS_TemplateStringForInstructionEnumeratedElementAST inValue,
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
// Down Enumerator for @_5B_TemplateStringForInstructionEnumeratedElementAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST DownEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringForInstructionEnumeratedElementAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST UpEnumerator__5B_TemplateStringForInstructionEnumeratedElementAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST::GGS_TemplateStringForInstructionEnumeratedElementAST (void) :
mProperty_mOptionalTypeName (),
mProperty_mDeclaredAsUnused (),
mProperty_mOptionalConstantName () {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST::GGS_TemplateStringForInstructionEnumeratedElementAST (const GGS_TemplateStringForInstructionEnumeratedElementAST & inSource) :
mProperty_mOptionalTypeName (inSource.mProperty_mOptionalTypeName),
mProperty_mDeclaredAsUnused (inSource.mProperty_mDeclaredAsUnused),
mProperty_mOptionalConstantName (inSource.mProperty_mOptionalConstantName) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST & GGS_TemplateStringForInstructionEnumeratedElementAST::operator = (const GGS_TemplateStringForInstructionEnumeratedElementAST & inSource) {
  mProperty_mOptionalTypeName = inSource.mProperty_mOptionalTypeName ;
  mProperty_mDeclaredAsUnused = inSource.mProperty_mDeclaredAsUnused ;
  mProperty_mOptionalConstantName = inSource.mProperty_mOptionalConstantName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST GGS_TemplateStringForInstructionEnumeratedElementAST::init_21__21__21_ (const GGS_LocatedString & in_mOptionalTypeName,
                                                                                                                             const GGS_Bool & in_mDeclaredAsUnused,
                                                                                                                             const GGS_LocatedString & in_mOptionalConstantName,
                                                                                                                             Compiler * inCompiler
                                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TemplateStringForInstructionEnumeratedElementAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mOptionalTypeName = in_mOptionalTypeName ;
  result.mProperty_mDeclaredAsUnused = in_mDeclaredAsUnused ;
  result.mProperty_mOptionalConstantName = in_mOptionalConstantName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringForInstructionEnumeratedElementAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedElementAST::GGS_TemplateStringForInstructionEnumeratedElementAST (const GGS_LocatedString & inOperand0,
                                                                                                            const GGS_Bool & inOperand1,
                                                                                                            const GGS_LocatedString & inOperand2) :
mProperty_mOptionalTypeName (inOperand0),
mProperty_mDeclaredAsUnused (inOperand1),
mProperty_mOptionalConstantName (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TemplateStringForInstructionEnumeratedElementAST::isValid (void) const {
  return mProperty_mOptionalTypeName.isValid () && mProperty_mDeclaredAsUnused.isValid () && mProperty_mOptionalConstantName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringForInstructionEnumeratedElementAST::drop (void) {
  mProperty_mOptionalTypeName.drop () ;
  mProperty_mDeclaredAsUnused.drop () ;
  mProperty_mOptionalConstantName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringForInstructionEnumeratedElementAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TemplateStringForInstructionEnumeratedElementAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @AbstractTemplateStringEnumeratedCollectionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractTemplateStringEnumeratedCollectionAST::objectCompare (const GGS_AbstractTemplateStringEnumeratedCollectionAST & inOperand) const {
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

GGS_AbstractTemplateStringEnumeratedCollectionAST::GGS_AbstractTemplateStringEnumeratedCollectionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractTemplateStringEnumeratedCollectionAST::
AbstractTemplateStringEnumeratedCollectionAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractTemplateStringEnumeratedCollectionAST::GGS_AbstractTemplateStringEnumeratedCollectionAST (const cPtr_AbstractTemplateStringEnumeratedCollectionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractTemplateStringEnumeratedCollectionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @AbstractTemplateStringEnumeratedCollectionAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_AbstractTemplateStringEnumeratedCollectionAST::cPtr_AbstractTemplateStringEnumeratedCollectionAST (Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractTemplateStringEnumeratedCollectionAST.analyzeEnumeration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeEnumeration (cPtr_AbstractTemplateStringEnumeratedCollectionAST * inObject,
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
    macroValidSharedObject (inObject, cPtr_AbstractTemplateStringEnumeratedCollectionAST) ;
    inObject->method_analyzeEnumeration (constin_inUsefulnessCallerEntityName, io_ioUsefulEntitiesGraph, constin_inAnalysisContext, io_ioTypeMap, io_ioVariableMap, io_ioLocalConstantListForDoBranch, out_outEnumeratorCppName, out_outEnumerationExpression, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringEnumeratedCollectionVarInExpAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringEnumeratedCollectionVarInExpAST::objectCompare (const GGS_TemplateStringEnumeratedCollectionVarInExpAST & inOperand) const {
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

GGS_TemplateStringEnumeratedCollectionVarInExpAST::GGS_TemplateStringEnumeratedCollectionVarInExpAST (void) :
GGS_AbstractTemplateStringEnumeratedCollectionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringEnumeratedCollectionVarInExpAST GGS_TemplateStringEnumeratedCollectionVarInExpAST::
init_21__21__21__21_ (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                      const GGS_LocatedString & in_mEnumerationVariable,
                      const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                      const GGS_Location & in_mEndOfEnumerationExpression,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringEnumeratedCollectionVarInExpAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringEnumeratedCollectionVarInExpAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringEnumeratedCollectionVarInExpAST_init_21__21__21__21_ (in_mEnumerationOptionalTypeName, in_mEnumerationVariable, in_mEnumeratedExpression, in_mEndOfEnumerationExpression, inCompiler) ;
  const GGS_TemplateStringEnumeratedCollectionVarInExpAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEnumeratedCollectionVarInExpAST::
TemplateStringEnumeratedCollectionVarInExpAST_init_21__21__21__21_ (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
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

GGS_TemplateStringEnumeratedCollectionVarInExpAST::GGS_TemplateStringEnumeratedCollectionVarInExpAST (const cPtr_TemplateStringEnumeratedCollectionVarInExpAST * inSourcePtr) :
GGS_AbstractTemplateStringEnumeratedCollectionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringEnumeratedCollectionVarInExpAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TemplateStringEnumeratedCollectionVarInExpAST::readProperty_mEnumerationOptionalTypeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionVarInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEnumerationOptionalTypeName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TemplateStringEnumeratedCollectionVarInExpAST::readProperty_mEnumerationVariable (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionVarInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEnumerationVariable ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_TemplateStringEnumeratedCollectionVarInExpAST::readProperty_mEnumeratedExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionVarInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEnumeratedExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringEnumeratedCollectionVarInExpAST::readProperty_mEndOfEnumerationExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionVarInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionVarInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionVarInExpAST) ;
    return p->mProperty_mEndOfEnumerationExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringEnumeratedCollectionVarInExpAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEnumeratedCollectionVarInExpAST::cPtr_TemplateStringEnumeratedCollectionVarInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractTemplateStringEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mEnumerationOptionalTypeName (),
mProperty_mEnumerationVariable (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEnumeratedCollectionVarInExpAST::cPtr_TemplateStringEnumeratedCollectionVarInExpAST (const GGS_LocatedString & in_mEnumerationOptionalTypeName,
                                                                                                        const GGS_LocatedString & in_mEnumerationVariable,
                                                                                                        const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                                                                        const GGS_Location & in_mEndOfEnumerationExpression,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_AbstractTemplateStringEnumeratedCollectionAST (inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_TemplateStringEnumeratedCollectionVarInExpAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringEnumeratedCollectionVarInExpAST (mProperty_mEnumerationOptionalTypeName, mProperty_mEnumerationVariable, mProperty_mEnumeratedExpression, mProperty_mEndOfEnumerationExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringEnumeratedCollectionCstListInExpAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringEnumeratedCollectionCstListInExpAST::objectCompare (const GGS_TemplateStringEnumeratedCollectionCstListInExpAST & inOperand) const {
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

GGS_TemplateStringEnumeratedCollectionCstListInExpAST::GGS_TemplateStringEnumeratedCollectionCstListInExpAST (void) :
GGS_AbstractTemplateStringEnumeratedCollectionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringEnumeratedCollectionCstListInExpAST GGS_TemplateStringEnumeratedCollectionCstListInExpAST::
init_21__21__21_ (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & in_mElementList,
                  const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                  const GGS_Location & in_mEndOfEnumerationExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringEnumeratedCollectionCstListInExpAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringEnumeratedCollectionCstListInExpAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringEnumeratedCollectionCstListInExpAST_init_21__21__21_ (in_mElementList, in_mEnumeratedExpression, in_mEndOfEnumerationExpression, inCompiler) ;
  const GGS_TemplateStringEnumeratedCollectionCstListInExpAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEnumeratedCollectionCstListInExpAST::
TemplateStringEnumeratedCollectionCstListInExpAST_init_21__21__21_ (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & in_mElementList,
                                                                    const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                                    const GGS_Location & in_mEndOfEnumerationExpression,
                                                                    Compiler * /* inCompiler */) {
  mProperty_mElementList = in_mElementList ;
  mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  mProperty_mEndOfEnumerationExpression = in_mEndOfEnumerationExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringEnumeratedCollectionCstListInExpAST::GGS_TemplateStringEnumeratedCollectionCstListInExpAST (const cPtr_TemplateStringEnumeratedCollectionCstListInExpAST * inSourcePtr) :
GGS_AbstractTemplateStringEnumeratedCollectionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringEnumeratedCollectionCstListInExpAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ GGS_TemplateStringEnumeratedCollectionCstListInExpAST::readProperty_mElementList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionCstListInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionCstListInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionCstListInExpAST) ;
    return p->mProperty_mElementList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_TemplateStringEnumeratedCollectionCstListInExpAST::readProperty_mEnumeratedExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionCstListInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionCstListInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionCstListInExpAST) ;
    return p->mProperty_mEnumeratedExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringEnumeratedCollectionCstListInExpAST::readProperty_mEndOfEnumerationExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringEnumeratedCollectionCstListInExpAST * p = (cPtr_TemplateStringEnumeratedCollectionCstListInExpAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEnumeratedCollectionCstListInExpAST) ;
    return p->mProperty_mEndOfEnumerationExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringEnumeratedCollectionCstListInExpAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEnumeratedCollectionCstListInExpAST::cPtr_TemplateStringEnumeratedCollectionCstListInExpAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractTemplateStringEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mElementList (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEnumeratedCollectionCstListInExpAST::cPtr_TemplateStringEnumeratedCollectionCstListInExpAST (const GGS__5B_TemplateStringForInstructionEnumeratedElementAST_5D_ & in_mElementList,
                                                                                                                const GGS_SemanticExpressionAST & in_mEnumeratedExpression,
                                                                                                                const GGS_Location & in_mEndOfEnumerationExpression,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) :
cPtr_AbstractTemplateStringEnumeratedCollectionAST (inCompiler COMMA_THERE),
mProperty_mElementList (),
mProperty_mEnumeratedExpression (),
mProperty_mEndOfEnumerationExpression () {
  mProperty_mElementList = in_mElementList ;
  mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  mProperty_mEndOfEnumerationExpression = in_mEndOfEnumerationExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringEnumeratedCollectionCstListInExpAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringEnumeratedCollectionCstListInExpAST (mProperty_mElementList, mProperty_mEnumeratedExpression, mProperty_mEndOfEnumerationExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::operator = (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::plusPlusAssignOperation (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & inValue
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::add_operation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand,
                                                                                                                                                            Compiler * /* inCompiler */
                                                                                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ result ;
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::plusAssignOperation (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ inOperand,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::setter_append (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration inValue,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::setter_insert (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration inValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::setter_remove (GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & outValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::setter_removeFirst (GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & outValue,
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::setter_removeLast (GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & outValue,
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

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                                                   Compiler * inCompiler
                                                                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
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

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                                                  Compiler * inCompiler
                                                                                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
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

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                                             const GGS_U_33__32_ & inLength,
                                                                                                                                                             Compiler * inCompiler
                                                                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedObjectForGeneration result ;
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

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedObjectForGeneration result ;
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

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                                                         Compiler * inCompiler
                                                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringForInstructionEnumeratedObjectForGeneration result ;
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

void GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                                 const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration inValue,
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
// Down Enumerator for @_5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration DownEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ (const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration UpEnumerator__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::GGS_TemplateStringForInstructionEnumeratedObjectForGeneration (void) :
mProperty_mEnumerationOrder (),
mProperty_mEnumeratedExpression (),
mProperty_mEnumeratorCppName () {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::GGS_TemplateStringForInstructionEnumeratedObjectForGeneration (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & inSource) :
mProperty_mEnumerationOrder (inSource.mProperty_mEnumerationOrder),
mProperty_mEnumeratedExpression (inSource.mProperty_mEnumeratedExpression),
mProperty_mEnumeratorCppName (inSource.mProperty_mEnumeratorCppName) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::operator = (const GGS_TemplateStringForInstructionEnumeratedObjectForGeneration & inSource) {
  mProperty_mEnumerationOrder = inSource.mProperty_mEnumerationOrder ;
  mProperty_mEnumeratedExpression = inSource.mProperty_mEnumeratedExpression ;
  mProperty_mEnumeratorCppName = inSource.mProperty_mEnumeratorCppName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::init_21__21__21_ (const GGS_String & in_mEnumerationOrder,
                                                                                                                                               const GGS_SemanticExpressionForGeneration & in_mEnumeratedExpression,
                                                                                                                                               const GGS_String & in_mEnumeratorCppName,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TemplateStringForInstructionEnumeratedObjectForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mEnumerationOrder = in_mEnumerationOrder ;
  result.mProperty_mEnumeratedExpression = in_mEnumeratedExpression ;
  result.mProperty_mEnumeratorCppName = in_mEnumeratorCppName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::GGS_TemplateStringForInstructionEnumeratedObjectForGeneration (const GGS_String & inOperand0,
                                                                                                                              const GGS_SemanticExpressionForGeneration & inOperand1,
                                                                                                                              const GGS_String & inOperand2) :
mProperty_mEnumerationOrder (inOperand0),
mProperty_mEnumeratedExpression (inOperand1),
mProperty_mEnumeratorCppName (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::isValid (void) const {
  return mProperty_mEnumerationOrder.isValid () && mProperty_mEnumeratedExpression.isValid () && mProperty_mEnumeratorCppName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::drop (void) {
  mProperty_mEnumerationOrder.drop () ;
  mProperty_mEnumeratedExpression.drop () ;
  mProperty_mEnumeratorCppName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringForInstructionEnumeratedObjectForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TemplateStringForInstructionEnumeratedObjectForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringForInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringForInstructionAST::objectCompare (const GGS_TemplateStringForInstructionAST & inOperand) const {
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

GGS_TemplateStringForInstructionAST::GGS_TemplateStringForInstructionAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringForInstructionAST GGS_TemplateStringForInstructionAST::
init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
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
                                                              COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringForInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringForInstructionAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mEnumeratedObjectList, in_mIndexVariableName, in_mWhileExpression, in_mEndOf_5F_while_5F_expression, in_mBeforeInstructionList, in_mEndOf_5F_before_5F_branch, in_mBetweenInstructionList, in_mEndOf_5F_between_5F_branch, in_mDoInstructionList, in_mEndOf_5F_do_5F_branch, in_mAfterInstructionList, in_mEndOf_5F_after_5F_branch, in_mEndOf_5F_foreach_5F_instruction, inCompiler) ;
  const GGS_TemplateStringForInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringForInstructionAST::
TemplateStringForInstructionAST_init_21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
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
                                                                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEnumeratedObjectList = in_mEnumeratedObjectList ;
  mProperty_mIndexVariableName = in_mIndexVariableName ;
  mProperty_mWhileExpression = in_mWhileExpression ;
  mProperty_mEndOf_5F_while_5F_expression = in_mEndOf_5F_while_5F_expression ;
  mProperty_mBeforeInstructionList = in_mBeforeInstructionList ;
  mProperty_mEndOf_5F_before_5F_branch = in_mEndOf_5F_before_5F_branch ;
  mProperty_mBetweenInstructionList = in_mBetweenInstructionList ;
  mProperty_mEndOf_5F_between_5F_branch = in_mEndOf_5F_between_5F_branch ;
  mProperty_mDoInstructionList = in_mDoInstructionList ;
  mProperty_mEndOf_5F_do_5F_branch = in_mEndOf_5F_do_5F_branch ;
  mProperty_mAfterInstructionList = in_mAfterInstructionList ;
  mProperty_mEndOf_5F_after_5F_branch = in_mEndOf_5F_after_5F_branch ;
  mProperty_mEndOf_5F_foreach_5F_instruction = in_mEndOf_5F_foreach_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringForInstructionAST::GGS_TemplateStringForInstructionAST (const cPtr_TemplateStringForInstructionAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringForInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ GGS_TemplateStringForInstructionAST::readProperty_mEnumeratedObjectList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringForInstructionEnumeratedObjectAST_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEnumeratedObjectList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TemplateStringForInstructionAST::readProperty_mIndexVariableName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mIndexVariableName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_TemplateStringForInstructionAST::readProperty_mWhileExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mWhileExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mEndOf_5F_while_5F_expression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEndOf_5F_while_5F_expression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringForInstructionAST::readProperty_mBeforeInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mBeforeInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mEndOf_5F_before_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEndOf_5F_before_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringForInstructionAST::readProperty_mBetweenInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mBetweenInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mEndOf_5F_between_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEndOf_5F_between_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringForInstructionAST::readProperty_mDoInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mDoInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mEndOf_5F_do_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEndOf_5F_do_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringForInstructionAST::readProperty_mAfterInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mAfterInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mEndOf_5F_after_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEndOf_5F_after_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionAST::readProperty_mEndOf_5F_foreach_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionAST * p = (cPtr_TemplateStringForInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionAST) ;
    return p->mProperty_mEndOf_5F_foreach_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringForInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringForInstructionAST::cPtr_TemplateStringForInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mEnumeratedObjectList (),
mProperty_mIndexVariableName (),
mProperty_mWhileExpression (),
mProperty_mEndOf_5F_while_5F_expression (),
mProperty_mBeforeInstructionList (),
mProperty_mEndOf_5F_before_5F_branch (),
mProperty_mBetweenInstructionList (),
mProperty_mEndOf_5F_between_5F_branch (),
mProperty_mDoInstructionList (),
mProperty_mEndOf_5F_do_5F_branch (),
mProperty_mAfterInstructionList (),
mProperty_mEndOf_5F_after_5F_branch (),
mProperty_mEndOf_5F_foreach_5F_instruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringForInstructionAST::cPtr_TemplateStringForInstructionAST (const GGS_Location & in_mInstructionLocation,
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
                                                                            COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mEnumeratedObjectList (),
mProperty_mIndexVariableName (),
mProperty_mWhileExpression (),
mProperty_mEndOf_5F_while_5F_expression (),
mProperty_mBeforeInstructionList (),
mProperty_mEndOf_5F_before_5F_branch (),
mProperty_mBetweenInstructionList (),
mProperty_mEndOf_5F_between_5F_branch (),
mProperty_mDoInstructionList (),
mProperty_mEndOf_5F_do_5F_branch (),
mProperty_mAfterInstructionList (),
mProperty_mEndOf_5F_after_5F_branch (),
mProperty_mEndOf_5F_foreach_5F_instruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEnumeratedObjectList = in_mEnumeratedObjectList ;
  mProperty_mIndexVariableName = in_mIndexVariableName ;
  mProperty_mWhileExpression = in_mWhileExpression ;
  mProperty_mEndOf_5F_while_5F_expression = in_mEndOf_5F_while_5F_expression ;
  mProperty_mBeforeInstructionList = in_mBeforeInstructionList ;
  mProperty_mEndOf_5F_before_5F_branch = in_mEndOf_5F_before_5F_branch ;
  mProperty_mBetweenInstructionList = in_mBetweenInstructionList ;
  mProperty_mEndOf_5F_between_5F_branch = in_mEndOf_5F_between_5F_branch ;
  mProperty_mDoInstructionList = in_mDoInstructionList ;
  mProperty_mEndOf_5F_do_5F_branch = in_mEndOf_5F_do_5F_branch ;
  mProperty_mAfterInstructionList = in_mAfterInstructionList ;
  mProperty_mEndOf_5F_after_5F_branch = in_mEndOf_5F_after_5F_branch ;
  mProperty_mEndOf_5F_foreach_5F_instruction = in_mEndOf_5F_foreach_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringForInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringForInstructionAST (mProperty_mInstructionLocation, mProperty_mEnumeratedObjectList, mProperty_mIndexVariableName, mProperty_mWhileExpression, mProperty_mEndOf_5F_while_5F_expression, mProperty_mBeforeInstructionList, mProperty_mEndOf_5F_before_5F_branch, mProperty_mBetweenInstructionList, mProperty_mEndOf_5F_between_5F_branch, mProperty_mDoInstructionList, mProperty_mEndOf_5F_do_5F_branch, mProperty_mAfterInstructionList, mProperty_mEndOf_5F_after_5F_branch, mProperty_mEndOf_5F_foreach_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringForInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringForInstructionForGeneration::objectCompare (const GGS_TemplateStringForInstructionForGeneration & inOperand) const {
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

GGS_TemplateStringForInstructionForGeneration::GGS_TemplateStringForInstructionForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringForInstructionForGeneration GGS_TemplateStringForInstructionForGeneration::
init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                      const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                      const GGS_String & in_mIndexVariableCppName,
                                      const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mDoInstructionList,
                                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringForInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringForInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mEnumeratedObjectList, in_mIndexVariableCppName, in_mWhileExpression, in_mBeforeInstructionList, in_mBetweenInstructionList, in_mDoInstructionList, in_mAfterInstructionList, inCompiler) ;
  const GGS_TemplateStringForInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringForInstructionForGeneration::
TemplateStringForInstructionForGeneration_init_21__21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                                                                const GGS_String & in_mIndexVariableCppName,
                                                                                const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mDoInstructionList,
                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mAfterInstructionList,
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

GGS_TemplateStringForInstructionForGeneration::GGS_TemplateStringForInstructionForGeneration (const cPtr_TemplateStringForInstructionForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringForInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringForInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ GGS_TemplateStringForInstructionForGeneration::readProperty_mEnumeratedObjectList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mEnumeratedObjectList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringForInstructionForGeneration::readProperty_mIndexVariableCppName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mIndexVariableCppName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_TemplateStringForInstructionForGeneration::readProperty_mWhileExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mWhileExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringForInstructionForGeneration::readProperty_mBeforeInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mBeforeInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringForInstructionForGeneration::readProperty_mBetweenInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mBetweenInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringForInstructionForGeneration::readProperty_mDoInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mDoInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringForInstructionForGeneration::readProperty_mAfterInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringForInstructionForGeneration * p = (cPtr_TemplateStringForInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringForInstructionForGeneration) ;
    return p->mProperty_mAfterInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringForInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringForInstructionForGeneration::cPtr_TemplateStringForInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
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

cPtr_TemplateStringForInstructionForGeneration::cPtr_TemplateStringForInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS__5B_TemplateStringForInstructionEnumeratedObjectForGeneration_5D_ & in_mEnumeratedObjectList,
                                                                                                const GGS_String & in_mIndexVariableCppName,
                                                                                                const GGS_SemanticExpressionForGeneration & in_mWhileExpression,
                                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBeforeInstructionList,
                                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mBetweenInstructionList,
                                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mDoInstructionList,
                                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mAfterInstructionList,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_TemplateStringForInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringForInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mEnumeratedObjectList, mProperty_mIndexVariableCppName, mProperty_mWhileExpression, mProperty_mBeforeInstructionList, mProperty_mBetweenInstructionList, mProperty_mDoInstructionList, mProperty_mAfterInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringInstructionSwitchBranchAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::operator = (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::plusPlusAssignOperation (const GGS_TemplateStringInstructionSwitchBranchAST & inValue
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::add_operation (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand,
                                                                                                                          Compiler * /* inCompiler */
                                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ result ;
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

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::plusAssignOperation (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ inOperand,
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

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::setter_append (const GGS_TemplateStringInstructionSwitchBranchAST inValue,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::setter_insert (const GGS_TemplateStringInstructionSwitchBranchAST inValue,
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

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::setter_remove (GGS_TemplateStringInstructionSwitchBranchAST & outValue,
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

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::setter_removeFirst (GGS_TemplateStringInstructionSwitchBranchAST & outValue,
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

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::setter_removeLast (GGS_TemplateStringInstructionSwitchBranchAST & outValue,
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

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                Compiler * inCompiler
                                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_first (Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionSwitchBranchAST result ;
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

GGS_TemplateStringInstructionSwitchBranchAST GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::getter_last (Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionSwitchBranchAST result ;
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

GGS_TemplateStringInstructionSwitchBranchAST GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionSwitchBranchAST result ;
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

void GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                const GGS_TemplateStringInstructionSwitchBranchAST inValue,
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
// Down Enumerator for @_5B_TemplateStringInstructionSwitchBranchAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_::DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST DownEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringInstructionSwitchBranchAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_::UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST UpEnumerator__5B_TemplateStringInstructionSwitchBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST::GGS_TemplateStringInstructionSwitchBranchAST (void) :
mProperty_constantList (),
mProperty_associatedValuesExtraction (),
mProperty_instructionList (),
mProperty_endOfBranch () {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST::GGS_TemplateStringInstructionSwitchBranchAST (const GGS_TemplateStringInstructionSwitchBranchAST & inSource) :
mProperty_constantList (inSource.mProperty_constantList),
mProperty_associatedValuesExtraction (inSource.mProperty_associatedValuesExtraction),
mProperty_instructionList (inSource.mProperty_instructionList),
mProperty_endOfBranch (inSource.mProperty_endOfBranch) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST & GGS_TemplateStringInstructionSwitchBranchAST::operator = (const GGS_TemplateStringInstructionSwitchBranchAST & inSource) {
  mProperty_constantList = inSource.mProperty_constantList ;
  mProperty_associatedValuesExtraction = inSource.mProperty_associatedValuesExtraction ;
  mProperty_instructionList = inSource.mProperty_instructionList ;
  mProperty_endOfBranch = inSource.mProperty_endOfBranch ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST GGS_TemplateStringInstructionSwitchBranchAST::init_21__21__21__21_ (const GGS__5B_LocatedString_5D_ & in_constantList,
                                                                                                                 const GGS__5B_SwitchExtractedValuesAST_5D_ & in_associatedValuesExtraction,
                                                                                                                 const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_instructionList,
                                                                                                                 const GGS_Location & in_endOfBranch,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TemplateStringInstructionSwitchBranchAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_constantList = in_constantList ;
  result.mProperty_associatedValuesExtraction = in_associatedValuesExtraction ;
  result.mProperty_instructionList = in_instructionList ;
  result.mProperty_endOfBranch = in_endOfBranch ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringInstructionSwitchBranchAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchAST::GGS_TemplateStringInstructionSwitchBranchAST (const GGS__5B_LocatedString_5D_ & inOperand0,
                                                                                            const GGS__5B_SwitchExtractedValuesAST_5D_ & inOperand1,
                                                                                            const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand2,
                                                                                            const GGS_Location & inOperand3) :
mProperty_constantList (inOperand0),
mProperty_associatedValuesExtraction (inOperand1),
mProperty_instructionList (inOperand2),
mProperty_endOfBranch (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TemplateStringInstructionSwitchBranchAST::isValid (void) const {
  return mProperty_constantList.isValid () && mProperty_associatedValuesExtraction.isValid () && mProperty_instructionList.isValid () && mProperty_endOfBranch.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringInstructionSwitchBranchAST::drop (void) {
  mProperty_constantList.drop () ;
  mProperty_associatedValuesExtraction.drop () ;
  mProperty_instructionList.drop () ;
  mProperty_endOfBranch.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringInstructionSwitchBranchAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TemplateStringInstructionSwitchBranchAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringInstructionSwitchBranchForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::operator = (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::plusPlusAssignOperation (const GGS_TemplateStringInstructionSwitchBranchForGeneration & inValue
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::add_operation (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand,
                                                                                                                                              Compiler * /* inCompiler */
                                                                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ result ;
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

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::plusAssignOperation (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ inOperand,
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

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::setter_append (const GGS_TemplateStringInstructionSwitchBranchForGeneration inValue,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::setter_insert (const GGS_TemplateStringInstructionSwitchBranchForGeneration inValue,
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

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::setter_remove (GGS_TemplateStringInstructionSwitchBranchForGeneration & outValue,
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

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::setter_removeFirst (GGS_TemplateStringInstructionSwitchBranchForGeneration & outValue,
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

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::setter_removeLast (GGS_TemplateStringInstructionSwitchBranchForGeneration & outValue,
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

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                                     Compiler * inCompiler
                                                                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (THERE) ;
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

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                                    Compiler * inCompiler
                                                                                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (THERE) ;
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

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                               const GGS_U_33__32_ & inLength,
                                                                                                                                               Compiler * inCompiler
                                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionSwitchBranchForGeneration result ;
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

GGS_TemplateStringInstructionSwitchBranchForGeneration GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                                                    COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionSwitchBranchForGeneration result ;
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

GGS_TemplateStringInstructionSwitchBranchForGeneration GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                                           Compiler * inCompiler
                                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionSwitchBranchForGeneration result ;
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

void GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                          const GGS_TemplateStringInstructionSwitchBranchForGeneration inValue,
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
// Down Enumerator for @_5B_TemplateStringInstructionSwitchBranchForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration DownEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringInstructionSwitchBranchForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ (const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration UpEnumerator__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration::GGS_TemplateStringInstructionSwitchBranchForGeneration (void) :
mProperty_mConstantList (),
mProperty_mExtractedAssociatedValuesForGeneration (),
mProperty_mEndOfBranchLocationIndex (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration::GGS_TemplateStringInstructionSwitchBranchForGeneration (const GGS_TemplateStringInstructionSwitchBranchForGeneration & inSource) :
mProperty_mConstantList (inSource.mProperty_mConstantList),
mProperty_mExtractedAssociatedValuesForGeneration (inSource.mProperty_mExtractedAssociatedValuesForGeneration),
mProperty_mEndOfBranchLocationIndex (inSource.mProperty_mEndOfBranchLocationIndex),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration & GGS_TemplateStringInstructionSwitchBranchForGeneration::operator = (const GGS_TemplateStringInstructionSwitchBranchForGeneration & inSource) {
  mProperty_mConstantList = inSource.mProperty_mConstantList ;
  mProperty_mExtractedAssociatedValuesForGeneration = inSource.mProperty_mExtractedAssociatedValuesForGeneration ;
  mProperty_mEndOfBranchLocationIndex = inSource.mProperty_mEndOfBranchLocationIndex ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration GGS_TemplateStringInstructionSwitchBranchForGeneration::init_21__21__21__21_ (const GGS__5B_LocatedString_5D_ & in_mConstantList,
                                                                                                                                     const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & in_mExtractedAssociatedValuesForGeneration,
                                                                                                                                     const GGS_U_33__32_ & in_mEndOfBranchLocationIndex,
                                                                                                                                     const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mInstructionList,
                                                                                                                                     Compiler * inCompiler
                                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TemplateStringInstructionSwitchBranchForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mConstantList = in_mConstantList ;
  result.mProperty_mExtractedAssociatedValuesForGeneration = in_mExtractedAssociatedValuesForGeneration ;
  result.mProperty_mEndOfBranchLocationIndex = in_mEndOfBranchLocationIndex ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringInstructionSwitchBranchForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchBranchForGeneration::GGS_TemplateStringInstructionSwitchBranchForGeneration (const GGS__5B_LocatedString_5D_ & inOperand0,
                                                                                                                const GGS__5B_ExtractedAssociatedValueForGeneration_5D_ & inOperand1,
                                                                                                                const GGS_U_33__32_ & inOperand2,
                                                                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand3) :
mProperty_mConstantList (inOperand0),
mProperty_mExtractedAssociatedValuesForGeneration (inOperand1),
mProperty_mEndOfBranchLocationIndex (inOperand2),
mProperty_mInstructionList (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TemplateStringInstructionSwitchBranchForGeneration::isValid (void) const {
  return mProperty_mConstantList.isValid () && mProperty_mExtractedAssociatedValuesForGeneration.isValid () && mProperty_mEndOfBranchLocationIndex.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TemplateStringInstructionSwitchBranchForGeneration::drop (void) {
  mProperty_mConstantList.drop () ;
  mProperty_mExtractedAssociatedValuesForGeneration.drop () ;
  mProperty_mEndOfBranchLocationIndex.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringInstructionSwitchBranchForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TemplateStringInstructionSwitchBranchForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_AssociatedValueDescriptor_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValueDescriptor_5D_::GGS__5B_AssociatedValueDescriptor_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValueDescriptor_5D_::GGS__5B_AssociatedValueDescriptor_5D_ (const GGS__5B_AssociatedValueDescriptor_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValueDescriptor_5D_ & GGS__5B_AssociatedValueDescriptor_5D_::operator = (const GGS__5B_AssociatedValueDescriptor_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValueDescriptor_5D_ GGS__5B_AssociatedValueDescriptor_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_AssociatedValueDescriptor_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValueDescriptor_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValueDescriptor_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValueDescriptor_5D_::plusPlusAssignOperation (const GGS_AssociatedValueDescriptor & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_AssociatedValueDescriptor_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_AssociatedValueDescriptor_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AssociatedValueDescriptor_5D_ GGS__5B_AssociatedValueDescriptor_5D_::add_operation (const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_AssociatedValueDescriptor_5D_ result ;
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

void GGS__5B_AssociatedValueDescriptor_5D_::plusAssignOperation (const GGS__5B_AssociatedValueDescriptor_5D_ inOperand,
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

void GGS__5B_AssociatedValueDescriptor_5D_::setter_append (const GGS_AssociatedValueDescriptor inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValueDescriptor_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AssociatedValueDescriptor_5D_::setter_insert (const GGS_AssociatedValueDescriptor inValue,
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

void GGS__5B_AssociatedValueDescriptor_5D_::setter_remove (GGS_AssociatedValueDescriptor & outValue,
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

void GGS__5B_AssociatedValueDescriptor_5D_::setter_removeFirst (GGS_AssociatedValueDescriptor & outValue,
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

void GGS__5B_AssociatedValueDescriptor_5D_::setter_removeLast (GGS_AssociatedValueDescriptor & outValue,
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

GGS__5B_AssociatedValueDescriptor_5D_ GGS__5B_AssociatedValueDescriptor_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_AssociatedValueDescriptor_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AssociatedValueDescriptor_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_AssociatedValueDescriptor_5D_::init (THERE) ;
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

GGS__5B_AssociatedValueDescriptor_5D_ GGS__5B_AssociatedValueDescriptor_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_AssociatedValueDescriptor_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AssociatedValueDescriptor_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_AssociatedValueDescriptor_5D_::init (THERE) ;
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

GGS__5B_AssociatedValueDescriptor_5D_ GGS__5B_AssociatedValueDescriptor_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_AssociatedValueDescriptor_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_AssociatedValueDescriptor_5D_::init (THERE) ;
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
        result = GGS__5B_AssociatedValueDescriptor_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor GGS__5B_AssociatedValueDescriptor_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_AssociatedValueDescriptor result ;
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

GGS_AssociatedValueDescriptor GGS__5B_AssociatedValueDescriptor_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_AssociatedValueDescriptor result ;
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

GGS_AssociatedValueDescriptor GGS__5B_AssociatedValueDescriptor_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_AssociatedValueDescriptor result ;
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

void GGS__5B_AssociatedValueDescriptor_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_AssociatedValueDescriptor inValue,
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

ComparisonResult GGS__5B_AssociatedValueDescriptor_5D_::objectCompare (const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (count () < inOperand.count ()) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (count () > inOperand.count ()) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
      for (uint32_t i = 0 ; (i < count ()) && (result == ComparisonResult::operandEqual) ; i++) {
        const GGS_AssociatedValueDescriptor left = mSharedArray (int32_t (i) COMMA_HERE) ;
        const GGS_AssociatedValueDescriptor right = inOperand.mSharedArray (int32_t (i) COMMA_HERE) ;
        result = left.objectCompare (right) ;
      }
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for @_5B_AssociatedValueDescriptor_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_AssociatedValueDescriptor_5D_::DownEnumerator__5B_AssociatedValueDescriptor_5D_ (const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor DownEnumerator__5B_AssociatedValueDescriptor_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_AssociatedValueDescriptor_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_AssociatedValueDescriptor_5D_::UpEnumerator__5B_AssociatedValueDescriptor_5D_ (const GGS__5B_AssociatedValueDescriptor_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor UpEnumerator__5B_AssociatedValueDescriptor_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor::GGS_AssociatedValueDescriptor (void) :
mProperty_type (),
mProperty_name () {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor::GGS_AssociatedValueDescriptor (const GGS_AssociatedValueDescriptor & inSource) :
mProperty_type (inSource.mProperty_type),
mProperty_name (inSource.mProperty_name) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor & GGS_AssociatedValueDescriptor::operator = (const GGS_AssociatedValueDescriptor & inSource) {
  mProperty_type = inSource.mProperty_type ;
  mProperty_name = inSource.mProperty_name ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_AssociatedValueDescriptor GGS_AssociatedValueDescriptor::init_21__21_ (const GGS_UnifiedTypeMapEntry & in_type,
                                                                           const GGS_String & in_name,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_AssociatedValueDescriptor result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_type = in_type ;
  result.mProperty_name = in_name ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssociatedValueDescriptor::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_AssociatedValueDescriptor::GGS_AssociatedValueDescriptor (const GGS_UnifiedTypeMapEntry & inOperand0,
                                                              const GGS_String & inOperand1) :
mProperty_type (inOperand0),
mProperty_name (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AssociatedValueDescriptor::objectCompare (const GGS_AssociatedValueDescriptor & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_type.objectCompare (inOperand.mProperty_type) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_name.objectCompare (inOperand.mProperty_name) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_AssociatedValueDescriptor::isValid (void) const {
  return mProperty_type.isValid () && mProperty_name.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AssociatedValueDescriptor::drop (void) {
  mProperty_type.drop () ;
  mProperty_name.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AssociatedValueDescriptor::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@AssociatedValueDescriptor" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionSwitchAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionSwitchAST::objectCompare (const GGS_TemplateStringInstructionSwitchAST & inOperand) const {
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

GGS_TemplateStringInstructionSwitchAST::GGS_TemplateStringInstructionSwitchAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchAST GGS_TemplateStringInstructionSwitchAST::
init_21__21__21_ (const GGS_SemanticExpressionAST & in_mSwitchExpression,
                  const GGS_Location & in_switchExpressionEndLocation,
                  const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & in_templateInstructionSwitchBranchList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringInstructionSwitchAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringInstructionSwitchAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringInstructionSwitchAST_init_21__21__21_ (in_mSwitchExpression, in_switchExpressionEndLocation, in_templateInstructionSwitchBranchList, inCompiler) ;
  const GGS_TemplateStringInstructionSwitchAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionSwitchAST::
TemplateStringInstructionSwitchAST_init_21__21__21_ (const GGS_SemanticExpressionAST & in_mSwitchExpression,
                                                     const GGS_Location & in_switchExpressionEndLocation,
                                                     const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & in_templateInstructionSwitchBranchList,
                                                     Compiler * /* inCompiler */) {
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_switchExpressionEndLocation = in_switchExpressionEndLocation ;
  mProperty_templateInstructionSwitchBranchList = in_templateInstructionSwitchBranchList ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchAST::GGS_TemplateStringInstructionSwitchAST (const cPtr_TemplateStringInstructionSwitchAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionSwitchAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_TemplateStringInstructionSwitchAST::readProperty_mSwitchExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_TemplateStringInstructionSwitchAST * p = (cPtr_TemplateStringInstructionSwitchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringInstructionSwitchAST) ;
    return p->mProperty_mSwitchExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringInstructionSwitchAST::readProperty_switchExpressionEndLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringInstructionSwitchAST * p = (cPtr_TemplateStringInstructionSwitchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringInstructionSwitchAST) ;
    return p->mProperty_switchExpressionEndLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ GGS_TemplateStringInstructionSwitchAST::readProperty_templateInstructionSwitchBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ () ;
  }else{
    cPtr_TemplateStringInstructionSwitchAST * p = (cPtr_TemplateStringInstructionSwitchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringInstructionSwitchAST) ;
    return p->mProperty_templateInstructionSwitchBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionSwitchAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionSwitchAST::cPtr_TemplateStringInstructionSwitchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mSwitchExpression (),
mProperty_switchExpressionEndLocation (),
mProperty_templateInstructionSwitchBranchList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionSwitchAST::cPtr_TemplateStringInstructionSwitchAST (const GGS_SemanticExpressionAST & in_mSwitchExpression,
                                                                                  const GGS_Location & in_switchExpressionEndLocation,
                                                                                  const GGS__5B_TemplateStringInstructionSwitchBranchAST_5D_ & in_templateInstructionSwitchBranchList,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mSwitchExpression (),
mProperty_switchExpressionEndLocation (),
mProperty_templateInstructionSwitchBranchList () {
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_switchExpressionEndLocation = in_switchExpressionEndLocation ;
  mProperty_templateInstructionSwitchBranchList = in_templateInstructionSwitchBranchList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringInstructionSwitchAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringInstructionSwitchAST (mProperty_mSwitchExpression, mProperty_switchExpressionEndLocation, mProperty_templateInstructionSwitchBranchList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionSwitchForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionSwitchForGeneration::objectCompare (const GGS_TemplateStringInstructionSwitchForGeneration & inOperand) const {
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

GGS_TemplateStringInstructionSwitchForGeneration::GGS_TemplateStringInstructionSwitchForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchForGeneration GGS_TemplateStringInstructionSwitchForGeneration::
init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_enumType,
                  const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                  const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & in_templateInstructionSwitchBranchList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringInstructionSwitchForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringInstructionSwitchForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringInstructionSwitchForGeneration_init_21__21__21_ (in_enumType, in_mSwitchExpression, in_templateInstructionSwitchBranchList, inCompiler) ;
  const GGS_TemplateStringInstructionSwitchForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionSwitchForGeneration::
TemplateStringInstructionSwitchForGeneration_init_21__21__21_ (const GGS_UnifiedTypeMapEntry & in_enumType,
                                                               const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                                                               const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & in_templateInstructionSwitchBranchList,
                                                               Compiler * /* inCompiler */) {
  mProperty_enumType = in_enumType ;
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_templateInstructionSwitchBranchList = in_templateInstructionSwitchBranchList ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionSwitchForGeneration::GGS_TemplateStringInstructionSwitchForGeneration (const cPtr_TemplateStringInstructionSwitchForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionSwitchForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry GGS_TemplateStringInstructionSwitchForGeneration::readProperty_enumType (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_UnifiedTypeMapEntry () ;
  }else{
    cPtr_TemplateStringInstructionSwitchForGeneration * p = (cPtr_TemplateStringInstructionSwitchForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringInstructionSwitchForGeneration) ;
    return p->mProperty_enumType ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_TemplateStringInstructionSwitchForGeneration::readProperty_mSwitchExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_TemplateStringInstructionSwitchForGeneration * p = (cPtr_TemplateStringInstructionSwitchForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringInstructionSwitchForGeneration) ;
    return p->mProperty_mSwitchExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ GGS_TemplateStringInstructionSwitchForGeneration::readProperty_templateInstructionSwitchBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringInstructionSwitchForGeneration * p = (cPtr_TemplateStringInstructionSwitchForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringInstructionSwitchForGeneration) ;
    return p->mProperty_templateInstructionSwitchBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionSwitchForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionSwitchForGeneration::cPtr_TemplateStringInstructionSwitchForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_enumType (),
mProperty_mSwitchExpression (),
mProperty_templateInstructionSwitchBranchList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionSwitchForGeneration::cPtr_TemplateStringInstructionSwitchForGeneration (const GGS_UnifiedTypeMapEntry & in_enumType,
                                                                                                      const GGS_SemanticExpressionForGeneration & in_mSwitchExpression,
                                                                                                      const GGS__5B_TemplateStringInstructionSwitchBranchForGeneration_5D_ & in_templateInstructionSwitchBranchList,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_enumType (),
mProperty_mSwitchExpression (),
mProperty_templateInstructionSwitchBranchList () {
  mProperty_enumType = in_enumType ;
  mProperty_mSwitchExpression = in_mSwitchExpression ;
  mProperty_templateInstructionSwitchBranchList = in_templateInstructionSwitchBranchList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringInstructionSwitchForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringInstructionSwitchForGeneration (mProperty_enumType, mProperty_mSwitchExpression, mProperty_templateInstructionSwitchBranchList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateEmitExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateEmitExpressionAST::objectCompare (const GGS_TemplateEmitExpressionAST & inOperand) const {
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

GGS_TemplateEmitExpressionAST::GGS_TemplateEmitExpressionAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateEmitExpressionAST GGS_TemplateEmitExpressionAST::
init_21__21_ (const GGS_SemanticExpressionAST & in_mExpression,
              const GGS_Location & in_mLocation,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_TemplateEmitExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateEmitExpressionAST (inCompiler COMMA_THERE)) ;
  object->TemplateEmitExpressionAST_init_21__21_ (in_mExpression, in_mLocation, inCompiler) ;
  const GGS_TemplateEmitExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateEmitExpressionAST::
TemplateEmitExpressionAST_init_21__21_ (const GGS_SemanticExpressionAST & in_mExpression,
                                        const GGS_Location & in_mLocation,
                                        Compiler * /* inCompiler */) {
  mProperty_mExpression = in_mExpression ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateEmitExpressionAST::GGS_TemplateEmitExpressionAST (const cPtr_TemplateEmitExpressionAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateEmitExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_TemplateEmitExpressionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_TemplateEmitExpressionAST * p = (cPtr_TemplateEmitExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateEmitExpressionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateEmitExpressionAST::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateEmitExpressionAST * p = (cPtr_TemplateEmitExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateEmitExpressionAST) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateEmitExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateEmitExpressionAST::cPtr_TemplateEmitExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression (),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateEmitExpressionAST::cPtr_TemplateEmitExpressionAST (const GGS_SemanticExpressionAST & in_mExpression,
                                                                const GGS_Location & in_mLocation,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression (),
mProperty_mLocation () {
  mProperty_mExpression = in_mExpression ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateEmitExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateEmitExpressionAST (mProperty_mExpression, mProperty_mLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateEmitExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateEmitExpressionForGeneration::objectCompare (const GGS_TemplateEmitExpressionForGeneration & inOperand) const {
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

GGS_TemplateEmitExpressionForGeneration::GGS_TemplateEmitExpressionForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateEmitExpressionForGeneration GGS_TemplateEmitExpressionForGeneration::
init_21_ (const GGS_SemanticExpressionForGeneration & in_mExpression,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateEmitExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateEmitExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateEmitExpressionForGeneration_init_21_ (in_mExpression, inCompiler) ;
  const GGS_TemplateEmitExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateEmitExpressionForGeneration::
TemplateEmitExpressionForGeneration_init_21_ (const GGS_SemanticExpressionForGeneration & in_mExpression,
                                              Compiler * /* inCompiler */) {
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateEmitExpressionForGeneration::GGS_TemplateEmitExpressionForGeneration (const cPtr_TemplateEmitExpressionForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateEmitExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionForGeneration GGS_TemplateEmitExpressionForGeneration::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionForGeneration () ;
  }else{
    cPtr_TemplateEmitExpressionForGeneration * p = (cPtr_TemplateEmitExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateEmitExpressionForGeneration) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateEmitExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateEmitExpressionForGeneration::cPtr_TemplateEmitExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateEmitExpressionForGeneration::cPtr_TemplateEmitExpressionForGeneration (const GGS_SemanticExpressionForGeneration & in_mExpression,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mExpression () {
  mProperty_mExpression = in_mExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateEmitExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateEmitExpressionForGeneration (mProperty_mExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringExpressionAST::objectCompare (const GGS_TemplateStringExpressionAST & inOperand) const {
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

GGS_TemplateStringExpressionAST::GGS_TemplateStringExpressionAST (void) :
GGS_SemanticExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringExpressionAST GGS_TemplateStringExpressionAST::
init_21__21__21_ (const GGS_LocatedString & in_mOpeningString,
                  const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mInstructionList,
                  const GGS_LocatedString & in_mClosingString,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringExpressionAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringExpressionAST_init_21__21__21_ (in_mOpeningString, in_mInstructionList, in_mClosingString, inCompiler) ;
  const GGS_TemplateStringExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringExpressionAST::
TemplateStringExpressionAST_init_21__21__21_ (const GGS_LocatedString & in_mOpeningString,
                                              const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mInstructionList,
                                              const GGS_LocatedString & in_mClosingString,
                                              Compiler * /* inCompiler */) {
  mProperty_mOpeningString = in_mOpeningString ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mClosingString = in_mClosingString ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringExpressionAST::GGS_TemplateStringExpressionAST (const cPtr_TemplateStringExpressionAST * inSourcePtr) :
GGS_SemanticExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TemplateStringExpressionAST::readProperty_mOpeningString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TemplateStringExpressionAST * p = (cPtr_TemplateStringExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringExpressionAST) ;
    return p->mProperty_mOpeningString ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringExpressionAST::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringExpressionAST * p = (cPtr_TemplateStringExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringExpressionAST) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TemplateStringExpressionAST::readProperty_mClosingString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TemplateStringExpressionAST * p = (cPtr_TemplateStringExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringExpressionAST) ;
    return p->mProperty_mClosingString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringExpressionAST::cPtr_TemplateStringExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOpeningString (),
mProperty_mInstructionList (),
mProperty_mClosingString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringExpressionAST::cPtr_TemplateStringExpressionAST (const GGS_LocatedString & in_mOpeningString,
                                                                    const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mInstructionList,
                                                                    const GGS_LocatedString & in_mClosingString,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionAST (inCompiler COMMA_THERE),
mProperty_mOpeningString (),
mProperty_mInstructionList (),
mProperty_mClosingString () {
  mProperty_mOpeningString = in_mOpeningString ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mClosingString = in_mClosingString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringExpressionAST (mProperty_mOpeningString, mProperty_mInstructionList, mProperty_mClosingString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringExpressionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringExpressionForGeneration::objectCompare (const GGS_TemplateStringExpressionForGeneration & inOperand) const {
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

GGS_TemplateStringExpressionForGeneration::GGS_TemplateStringExpressionForGeneration (void) :
GGS_SemanticExpressionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringExpressionForGeneration GGS_TemplateStringExpressionForGeneration::
init_21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                          const GGS_Location & in_mLocation,
                          const GGS_String & in_mOpeningString,
                          const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mInstructionList,
                          const GGS_String & in_mClosingString,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringExpressionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringExpressionForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringExpressionForGeneration_init_21__21__21__21__21_ (in_mResultType, in_mLocation, in_mOpeningString, in_mInstructionList, in_mClosingString, inCompiler) ;
  const GGS_TemplateStringExpressionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringExpressionForGeneration::
TemplateStringExpressionForGeneration_init_21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                const GGS_Location & in_mLocation,
                                                                const GGS_String & in_mOpeningString,
                                                                const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mInstructionList,
                                                                const GGS_String & in_mClosingString,
                                                                Compiler * /* inCompiler */) {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mOpeningString = in_mOpeningString ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mClosingString = in_mClosingString ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringExpressionForGeneration::GGS_TemplateStringExpressionForGeneration (const cPtr_TemplateStringExpressionForGeneration * inSourcePtr) :
GGS_SemanticExpressionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringExpressionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringExpressionForGeneration::readProperty_mOpeningString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_TemplateStringExpressionForGeneration * p = (cPtr_TemplateStringExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringExpressionForGeneration) ;
    return p->mProperty_mOpeningString ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringExpressionForGeneration::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringExpressionForGeneration * p = (cPtr_TemplateStringExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringExpressionForGeneration) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringExpressionForGeneration::readProperty_mClosingString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_TemplateStringExpressionForGeneration * p = (cPtr_TemplateStringExpressionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringExpressionForGeneration) ;
    return p->mProperty_mClosingString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringExpressionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringExpressionForGeneration::cPtr_TemplateStringExpressionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (inCompiler COMMA_THERE),
mProperty_mOpeningString (),
mProperty_mInstructionList (),
mProperty_mClosingString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringExpressionForGeneration::cPtr_TemplateStringExpressionForGeneration (const GGS_UnifiedTypeMapEntry & in_mResultType,
                                                                                        const GGS_Location & in_mLocation,
                                                                                        const GGS_String & in_mOpeningString,
                                                                                        const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_mInstructionList,
                                                                                        const GGS_String & in_mClosingString,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticExpressionForGeneration (in_mResultType, in_mLocation, inCompiler COMMA_THERE),
mProperty_mOpeningString (),
mProperty_mInstructionList (),
mProperty_mClosingString () {
  mProperty_mResultType = in_mResultType ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mOpeningString = in_mOpeningString ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mClosingString = in_mClosingString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringExpressionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringExpressionForGeneration (mProperty_mResultType, mProperty_mLocation, mProperty_mOpeningString, mProperty_mInstructionList, mProperty_mClosingString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @TemplateStringAbstractInstructionAST.enterExpressionInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterExpressionInSemanticContext (cPtr_TemplateStringAbstractInstructionAST * inObject,
                                                           GGS_UnifiedTypeMap & io_ioTypeMap,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_TemplateStringAbstractInstructionAST) ;
    inObject->method_enterExpressionInSemanticContext (io_ioTypeMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @TemplateStringAbstractInstructionAST.templateInstructionAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_templateInstructionAnalysis (cPtr_TemplateStringAbstractInstructionAST * inObject,
                                                      const GGS_LocatedString constin_inUsefulnessCallerEntityName,
                                                      GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                                      const GGS_AnalysisContext constin_inAnalysisContext,
                                                      GGS_UnifiedTypeMap & io_ioTypeMap,
                                                      GGS_LocalVarManager & io_ioVariableMap,
                                                      GGS__5B_TemplateStringInstructionForGeneration_5D_ & io_ioInstructionList,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_TemplateStringAbstractInstructionAST) ;
    inObject->method_templateInstructionAnalysis (constin_inUsefulnessCallerEntityName, io_ioUsefulEntitiesGraph, constin_inAnalysisContext, io_ioTypeMap, io_ioVariableMap, io_ioInstructionList, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @TemplateStringInstructionForGeneration.templateCodeGeneration
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_templateCodeGeneration (cPtr_TemplateStringInstructionForGeneration * inObject,
                                                 const GGS_String constin_inTargetVarCppName,
                                                 const GGS_String constin_inColumnVarCppName,
                                                 GGS_String & io_ioGeneratedCode,
                                                 GGS_StringSet & io_ioInclusionSet,
                                                 GGS_U_33__32_ & io__5F_ioTemporaryVariableIndex,
                                                 GGS_StringSet & io__5F_ioUnusedVariableCppNameSet,
                                                 GGS_Bool & io__5F_ioUseColumnMarker,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_TemplateStringInstructionForGeneration) ;
    inObject->method_templateCodeGeneration (constin_inTargetVarCppName, constin_inColumnVarCppName, io_ioGeneratedCode, io_ioInclusionSet, io__5F_ioTemporaryVariableIndex, io__5F_ioUnusedVariableCppNameSet, io__5F_ioUseColumnMarker, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @[TemplateStringInstructionForGeneration].generateTemplateCode
//--------------------------------------------------------------------------------------------------

void extensionMethod_generateTemplateCode (const GGS__5B_TemplateStringInstructionForGeneration_5D_ inObject,
                                           const GGS_String constinArgument_inTargetVarCppName,
                                           const GGS_String constinArgument_inColumnVarCppName,
                                           GGS_String & ioArgument_ioGeneratedCode,
                                           GGS_StringSet & ioArgument_ioInclusionSet,
                                           GGS_U_33__32_ & ioArgument_ioTemporaryVariableIndex,
                                           GGS_StringSet & ioArgument_ioUnusedVariableCppNameSet,
                                           GGS_Bool & ioArgument_ioUseColumnMarker,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS__5B_TemplateStringInstructionForGeneration_5D_ temp_0 = inObject ;
  UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ enumerator_4791 (temp_0) ;
  while (enumerator_4791.hasCurrentObject ()) {
    callExtensionMethod_templateCodeGeneration ((cPtr_TemplateStringInstructionForGeneration *) enumerator_4791.current (HERE).ptr (), constinArgument_inTargetVarCppName, constinArgument_inColumnVarCppName, ioArgument_ioGeneratedCode, ioArgument_ioInclusionSet, ioArgument_ioTemporaryVariableIndex, ioArgument_ioUnusedVariableCppNameSet, ioArgument_ioUseColumnMarker, inCompiler COMMA_SOURCE_FILE ("template-instruction-list.galgas4", 100)) ;
    enumerator_4791.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionAcquireColumnAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionAcquireColumnAST::objectCompare (const GGS_TemplateStringInstructionAcquireColumnAST & inOperand) const {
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

GGS_TemplateStringInstructionAcquireColumnAST::GGS_TemplateStringInstructionAcquireColumnAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringInstructionAcquireColumnAST GGS_TemplateStringInstructionAcquireColumnAST::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringInstructionAcquireColumnAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringInstructionAcquireColumnAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringInstructionAcquireColumnAST_init (inCompiler) ;
  const GGS_TemplateStringInstructionAcquireColumnAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionAcquireColumnAST::
TemplateStringInstructionAcquireColumnAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionAcquireColumnAST::GGS_TemplateStringInstructionAcquireColumnAST (const cPtr_TemplateStringInstructionAcquireColumnAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionAcquireColumnAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionAcquireColumnAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionAcquireColumnAST::cPtr_TemplateStringInstructionAcquireColumnAST (Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringInstructionAcquireColumnAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringInstructionAcquireColumnAST (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionAcquireColumnForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionAcquireColumnForGeneration::objectCompare (const GGS_TemplateStringInstructionAcquireColumnForGeneration & inOperand) const {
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

GGS_TemplateStringInstructionAcquireColumnForGeneration::GGS_TemplateStringInstructionAcquireColumnForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringInstructionAcquireColumnForGeneration GGS_TemplateStringInstructionAcquireColumnForGeneration::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringInstructionAcquireColumnForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringInstructionAcquireColumnForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringInstructionAcquireColumnForGeneration_init (inCompiler) ;
  const GGS_TemplateStringInstructionAcquireColumnForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionAcquireColumnForGeneration::
TemplateStringInstructionAcquireColumnForGeneration_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionAcquireColumnForGeneration::GGS_TemplateStringInstructionAcquireColumnForGeneration (const cPtr_TemplateStringInstructionAcquireColumnForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionAcquireColumnForGeneration) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionAcquireColumnForGeneration class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionAcquireColumnForGeneration::cPtr_TemplateStringInstructionAcquireColumnForGeneration (Compiler * inCompiler
                                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringInstructionAcquireColumnForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringInstructionAcquireColumnForGeneration (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionApplyColumnAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionApplyColumnAST::objectCompare (const GGS_TemplateStringInstructionApplyColumnAST & inOperand) const {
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

GGS_TemplateStringInstructionApplyColumnAST::GGS_TemplateStringInstructionApplyColumnAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringInstructionApplyColumnAST GGS_TemplateStringInstructionApplyColumnAST::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringInstructionApplyColumnAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringInstructionApplyColumnAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringInstructionApplyColumnAST_init (inCompiler) ;
  const GGS_TemplateStringInstructionApplyColumnAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionApplyColumnAST::
TemplateStringInstructionApplyColumnAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionApplyColumnAST::GGS_TemplateStringInstructionApplyColumnAST (const cPtr_TemplateStringInstructionApplyColumnAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionApplyColumnAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionApplyColumnAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionApplyColumnAST::cPtr_TemplateStringInstructionApplyColumnAST (Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringInstructionApplyColumnAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringInstructionApplyColumnAST (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionApplyColumnForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionApplyColumnForGeneration::objectCompare (const GGS_TemplateStringInstructionApplyColumnForGeneration & inOperand) const {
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

GGS_TemplateStringInstructionApplyColumnForGeneration::GGS_TemplateStringInstructionApplyColumnForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringInstructionApplyColumnForGeneration GGS_TemplateStringInstructionApplyColumnForGeneration::
init (Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringInstructionApplyColumnForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringInstructionApplyColumnForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringInstructionApplyColumnForGeneration_init (inCompiler) ;
  const GGS_TemplateStringInstructionApplyColumnForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringInstructionApplyColumnForGeneration::
TemplateStringInstructionApplyColumnForGeneration_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionApplyColumnForGeneration::GGS_TemplateStringInstructionApplyColumnForGeneration (const cPtr_TemplateStringInstructionApplyColumnForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionApplyColumnForGeneration) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionApplyColumnForGeneration class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionApplyColumnForGeneration::cPtr_TemplateStringInstructionApplyColumnForGeneration (Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringInstructionApplyColumnForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringInstructionApplyColumnForGeneration (inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringIfInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringIfInstructionAST::objectCompare (const GGS_TemplateStringIfInstructionAST & inOperand) const {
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

GGS_TemplateStringIfInstructionAST::GGS_TemplateStringIfInstructionAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringIfInstructionAST GGS_TemplateStringIfInstructionAST::
init_21__21__21__21__21_ (const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                          const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                          const GGS_Location & in_mEndOf_5F_then_5F_branch,
                          const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                          const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringIfInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringIfInstructionAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringIfInstructionAST_init_21__21__21__21__21_ (in_mExpressions, in_m_5F_then_5F_instructionList, in_mEndOf_5F_then_5F_branch, in_m_5F_else_5F_instructionList, in_mEndOf_5F_if_5F_instruction, inCompiler) ;
  const GGS_TemplateStringIfInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringIfInstructionAST::
TemplateStringIfInstructionAST_init_21__21__21__21__21_ (const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                                         const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                                         const GGS_Location & in_mEndOf_5F_then_5F_branch,
                                                         const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                                         const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                                                         Compiler * /* inCompiler */) {
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_mEndOf_5F_then_5F_branch = in_mEndOf_5F_then_5F_branch ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
  mProperty_mEndOf_5F_if_5F_instruction = in_mEndOf_5F_if_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringIfInstructionAST::GGS_TemplateStringIfInstructionAST (const cPtr_TemplateStringIfInstructionAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringIfInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElement_5D_ GGS_TemplateStringIfInstructionAST::readProperty_mExpressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CommaSeparatedExpressionElement_5D_ () ;
  }else{
    cPtr_TemplateStringIfInstructionAST * p = (cPtr_TemplateStringIfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionAST) ;
    return p->mProperty_mExpressions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringIfInstructionAST::readProperty_m_5F_then_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringIfInstructionAST * p = (cPtr_TemplateStringIfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionAST) ;
    return p->mProperty_m_5F_then_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringIfInstructionAST::readProperty_mEndOf_5F_then_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringIfInstructionAST * p = (cPtr_TemplateStringIfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionAST) ;
    return p->mProperty_mEndOf_5F_then_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringIfInstructionAST::readProperty_m_5F_else_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringIfInstructionAST * p = (cPtr_TemplateStringIfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionAST) ;
    return p->mProperty_m_5F_else_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringIfInstructionAST::readProperty_mEndOf_5F_if_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringIfInstructionAST * p = (cPtr_TemplateStringIfInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionAST) ;
    return p->mProperty_mEndOf_5F_if_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringIfInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringIfInstructionAST::cPtr_TemplateStringIfInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_mEndOf_5F_then_5F_branch (),
mProperty_m_5F_else_5F_instructionList (),
mProperty_mEndOf_5F_if_5F_instruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringIfInstructionAST::cPtr_TemplateStringIfInstructionAST (const GGS__5B_CommaSeparatedExpressionElement_5D_ & in_mExpressions,
                                                                          const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_then_5F_instructionList,
                                                                          const GGS_Location & in_mEndOf_5F_then_5F_branch,
                                                                          const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_m_5F_else_5F_instructionList,
                                                                          const GGS_Location & in_mEndOf_5F_if_5F_instruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_mEndOf_5F_then_5F_branch (),
mProperty_m_5F_else_5F_instructionList (),
mProperty_mEndOf_5F_if_5F_instruction () {
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_mEndOf_5F_then_5F_branch = in_mEndOf_5F_then_5F_branch ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
  mProperty_mEndOf_5F_if_5F_instruction = in_mEndOf_5F_if_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringIfInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringIfInstructionAST (mProperty_mExpressions, mProperty_m_5F_then_5F_instructionList, mProperty_mEndOf_5F_then_5F_branch, mProperty_m_5F_else_5F_instructionList, mProperty_mEndOf_5F_if_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringIfInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringIfInstructionForGeneration::objectCompare (const GGS_TemplateStringIfInstructionForGeneration & inOperand) const {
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

GGS_TemplateStringIfInstructionForGeneration::GGS_TemplateStringIfInstructionForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringIfInstructionForGeneration GGS_TemplateStringIfInstructionForGeneration::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                      const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringIfInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringIfInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringIfInstructionForGeneration_init_21__21__21__21_ (in_mInstructionLocation, in_mExpressions, in_m_5F_then_5F_instructionList, in_m_5F_else_5F_instructionList, inCompiler) ;
  const GGS_TemplateStringIfInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringIfInstructionForGeneration::
TemplateStringIfInstructionForGeneration_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                               const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                                               const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                                               const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mExpressions = in_mExpressions ;
  mProperty_m_5F_then_5F_instructionList = in_m_5F_then_5F_instructionList ;
  mProperty_m_5F_else_5F_instructionList = in_m_5F_else_5F_instructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringIfInstructionForGeneration::GGS_TemplateStringIfInstructionForGeneration (const cPtr_TemplateStringIfInstructionForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringIfInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringIfInstructionForGeneration::readProperty_mInstructionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringIfInstructionForGeneration * p = (cPtr_TemplateStringIfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionForGeneration) ;
    return p->mProperty_mInstructionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ GGS_TemplateStringIfInstructionForGeneration::readProperty_mExpressions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringIfInstructionForGeneration * p = (cPtr_TemplateStringIfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionForGeneration) ;
    return p->mProperty_mExpressions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringIfInstructionForGeneration::readProperty_m_5F_then_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringIfInstructionForGeneration * p = (cPtr_TemplateStringIfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionForGeneration) ;
    return p->mProperty_m_5F_then_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS_TemplateStringIfInstructionForGeneration::readProperty_m_5F_else_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringInstructionForGeneration_5D_ () ;
  }else{
    cPtr_TemplateStringIfInstructionForGeneration * p = (cPtr_TemplateStringIfInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringIfInstructionForGeneration) ;
    return p->mProperty_m_5F_else_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringIfInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringIfInstructionForGeneration::cPtr_TemplateStringIfInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mInstructionLocation (),
mProperty_mExpressions (),
mProperty_m_5F_then_5F_instructionList (),
mProperty_m_5F_else_5F_instructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringIfInstructionForGeneration::cPtr_TemplateStringIfInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                              const GGS__5B_CommaSeparatedExpressionElementForGeneration_5D_ & in_mExpressions,
                                                                                              const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_then_5F_instructionList,
                                                                                              const GGS__5B_TemplateStringInstructionForGeneration_5D_ & in_m_5F_else_5F_instructionList,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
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

AbstractStrongPtrClass * cPtr_TemplateStringIfInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringIfInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mExpressions, mProperty_m_5F_then_5F_instructionList, mProperty_m_5F_else_5F_instructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringEmitStringAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringEmitStringAST::objectCompare (const GGS_TemplateStringEmitStringAST & inOperand) const {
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

GGS_TemplateStringEmitStringAST::GGS_TemplateStringEmitStringAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringEmitStringAST GGS_TemplateStringEmitStringAST::
init_21_ (const GGS_LocatedString & in_mString,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringEmitStringAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringEmitStringAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringEmitStringAST_init_21_ (in_mString, inCompiler) ;
  const GGS_TemplateStringEmitStringAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEmitStringAST::
TemplateStringEmitStringAST_init_21_ (const GGS_LocatedString & in_mString,
                                      Compiler * /* inCompiler */) {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringEmitStringAST::GGS_TemplateStringEmitStringAST (const cPtr_TemplateStringEmitStringAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringEmitStringAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TemplateStringEmitStringAST::readProperty_mString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TemplateStringEmitStringAST * p = (cPtr_TemplateStringEmitStringAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEmitStringAST) ;
    return p->mProperty_mString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringEmitStringAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEmitStringAST::cPtr_TemplateStringEmitStringAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEmitStringAST::cPtr_TemplateStringEmitStringAST (const GGS_LocatedString & in_mString,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mString () {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringEmitStringAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringEmitStringAST (mProperty_mString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringEmitStringForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringEmitStringForGeneration::objectCompare (const GGS_TemplateStringEmitStringForGeneration & inOperand) const {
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

GGS_TemplateStringEmitStringForGeneration::GGS_TemplateStringEmitStringForGeneration (void) :
GGS_TemplateStringInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringEmitStringForGeneration GGS_TemplateStringEmitStringForGeneration::
init_21_ (const GGS_String & in_mString,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringEmitStringForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringEmitStringForGeneration (inCompiler COMMA_THERE)) ;
  object->TemplateStringEmitStringForGeneration_init_21_ (in_mString, inCompiler) ;
  const GGS_TemplateStringEmitStringForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringEmitStringForGeneration::
TemplateStringEmitStringForGeneration_init_21_ (const GGS_String & in_mString,
                                                Compiler * /* inCompiler */) {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringEmitStringForGeneration::GGS_TemplateStringEmitStringForGeneration (const cPtr_TemplateStringEmitStringForGeneration * inSourcePtr) :
GGS_TemplateStringInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringEmitStringForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_TemplateStringEmitStringForGeneration::readProperty_mString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_TemplateStringEmitStringForGeneration * p = (cPtr_TemplateStringEmitStringForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringEmitStringForGeneration) ;
    return p->mProperty_mString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringEmitStringForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEmitStringForGeneration::cPtr_TemplateStringEmitStringForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringEmitStringForGeneration::cPtr_TemplateStringEmitStringForGeneration (const GGS_String & in_mString,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_TemplateStringInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mString () {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringEmitStringForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringEmitStringForGeneration (mProperty_mString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @[FunctionSignatureElement].initializerSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_initializerSignature (const GGS__5B_FunctionSignatureElement_5D_ & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("init") ;
  const GGS__5B_FunctionSignatureElement_5D_ temp_0 = inObject ;
  UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_2079 (temp_0) ;
  while (enumerator_2079.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("!").add_operation (enumerator_2079.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 45)), inCompiler  COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 45)) ;
    enumerator_2079.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @[FunctionSignatureElement].subcriptSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_subcriptSignature (const GGS__5B_FunctionSignatureElement_5D_ & inObject,
                                              Compiler * inCompiler
                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  const GGS__5B_FunctionSignatureElement_5D_ temp_0 = inObject ;
  UpEnumerator__5B_FunctionSignatureElement_5D_ enumerator_2335 (temp_0) ;
  while (enumerator_2335.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String ("\?").add_operation (enumerator_2335.current (HERE).readProperty_mFormalSelector ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 54)) ;
    enumerator_2335.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @InitializerMap.enter
//--------------------------------------------------------------------------------------------------

void extensionSetter_enter (GGS_InitializerMap & ioObject,
                            const GGS__5B_FormalInputParameterAST_5D_ constinArgument_inFormalArguments,
                            const GGS_Bool constinArgument_inHasCompilerArg,
                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                            Compiler * inCompiler
                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_FunctionSignatureElement_5D_ var_formalParameterList_3916 = GGS__5B_FunctionSignatureElement_5D_::init (HERE) ;
  UpEnumerator__5B_FormalInputParameterAST_5D_ enumerator_3991 (constinArgument_inFormalArguments) ;
  while (enumerator_3991.hasCurrentObject ()) {
    var_formalParameterList_3916.plusPlusAssignOperation (GGS_FunctionSignatureElement::init_21__21__21__21_ (enumerator_3991.current (HERE).readProperty_mFormalSelector (), extensionGetter_typeMapEntryForLKey (ioArgument_ioTypeMap, enumerator_3991.current (HERE).readProperty_mFormalArgumentTypeName (), inCompiler COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 94)), enumerator_3991.current (HERE).readProperty_mFormalArgumentName ().readProperty_string (), enumerator_3991.current (HERE).readProperty_mIsConstant (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 92)) ;
    enumerator_3991.gotoNextObject () ;
  }
  {
  ioObject.setter_insertKey (extensionGetter_initializerSignature (constinArgument_inFormalArguments, inCompiler COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 99)).getter_nowhere (SOURCE_FILE ("semanticsTypes.galgas4", 99)), var_formalParameterList_3916, constinArgument_inHasCompilerArg, inCompiler COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 99)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//  Enum @MethodQualifier (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier::GGS_MethodQualifier (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isVirtual (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isVirtual ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isVirtualAbstract (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isVirtualAbstract ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isBasic (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isBasic ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isBasicFinal (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isBasicFinal ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isInherited (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isInherited ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isVirtualOverriding (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isVirtualOverriding ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier GGS_MethodQualifier::class_func_isVirtualOverridingAbstract (UNUSED_LOCATION_ARGS) {
  GGS_MethodQualifier result ;
  result.mEnumerationValue = Enumeration::enum_isVirtualOverridingAbstract ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_MethodQualifier [8] = {
  "(not built)",
  "isVirtual",
  "isVirtualAbstract",
  "isBasic",
  "isBasicFinal",
  "isInherited",
  "isVirtualOverriding",
  "isVirtualOverridingAbstract"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_MethodQualifier::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_MethodQualifier::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_MethodQualifier [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_MethodQualifier::objectCompare (const GGS_MethodQualifier & inOperand) const {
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

GGS_OptionalMethodSignatureElement::GGS_OptionalMethodSignatureElement (void) :
mProperty_mInputArgument (),
mProperty_mFormalSelector (),
mProperty_mFormalArgumentType (),
mProperty_mFormalArgumentName () {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalMethodSignatureElement::GGS_OptionalMethodSignatureElement (const GGS_OptionalMethodSignatureElement & inSource) :
mProperty_mInputArgument (inSource.mProperty_mInputArgument),
mProperty_mFormalSelector (inSource.mProperty_mFormalSelector),
mProperty_mFormalArgumentType (inSource.mProperty_mFormalArgumentType),
mProperty_mFormalArgumentName (inSource.mProperty_mFormalArgumentName) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalMethodSignatureElement & GGS_OptionalMethodSignatureElement::operator = (const GGS_OptionalMethodSignatureElement & inSource) {
  mProperty_mInputArgument = inSource.mProperty_mInputArgument ;
  mProperty_mFormalSelector = inSource.mProperty_mFormalSelector ;
  mProperty_mFormalArgumentType = inSource.mProperty_mFormalArgumentType ;
  mProperty_mFormalArgumentName = inSource.mProperty_mFormalArgumentName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_OptionalMethodSignatureElement GGS_OptionalMethodSignatureElement::init_21__21__21__21_ (const GGS_Bool & in_mInputArgument,
                                                                                             const GGS_LocatedString & in_mFormalSelector,
                                                                                             const GGS_UnifiedTypeMapEntry & in_mFormalArgumentType,
                                                                                             const GGS_String & in_mFormalArgumentName,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_OptionalMethodSignatureElement result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInputArgument = in_mInputArgument ;
  result.mProperty_mFormalSelector = in_mFormalSelector ;
  result.mProperty_mFormalArgumentType = in_mFormalArgumentType ;
  result.mProperty_mFormalArgumentName = in_mFormalArgumentName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionalMethodSignatureElement::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionalMethodSignatureElement::GGS_OptionalMethodSignatureElement (const GGS_Bool & inOperand0,
                                                                        const GGS_LocatedString & inOperand1,
                                                                        const GGS_UnifiedTypeMapEntry & inOperand2,
                                                                        const GGS_String & inOperand3) :
mProperty_mInputArgument (inOperand0),
mProperty_mFormalSelector (inOperand1),
mProperty_mFormalArgumentType (inOperand2),
mProperty_mFormalArgumentName (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_OptionalMethodSignatureElement::isValid (void) const {
  return mProperty_mInputArgument.isValid () && mProperty_mFormalSelector.isValid () && mProperty_mFormalArgumentType.isValid () && mProperty_mFormalArgumentName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionalMethodSignatureElement::drop (void) {
  mProperty_mInputArgument.drop () ;
  mProperty_mFormalSelector.drop () ;
  mProperty_mFormalArgumentType.drop () ;
  mProperty_mFormalArgumentName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_OptionalMethodSignatureElement::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@OptionalMethodSignatureElement" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Enum @PropertyInCollectionInitializationAST  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_PropertyInCollectionInitializationAST_some final : public SharedObject {

  public: const GGS_PropertyInCollectionInitializationAST_5F_some mValue ;

  public: AssociatedValues_PropertyInCollectionInitializationAST_some (const GGS_SemanticExpressionAST & inAssociatedValue0
                                                                       COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_PropertyInCollectionInitializationAST_5F_some (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST::GGS_PropertyInCollectionInitializationAST (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST::GGS_PropertyInCollectionInitializationAST (const GGS_PropertyInCollectionInitializationAST & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST& GGS_PropertyInCollectionInitializationAST::operator = (const GGS_PropertyInCollectionInitializationAST & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST:: ~ GGS_PropertyInCollectionInitializationAST (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyInCollectionInitializationAST::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST GGS_PropertyInCollectionInitializationAST::class_func_none (UNUSED_LOCATION_ARGS) {
  GGS_PropertyInCollectionInitializationAST result ;
  result.mEnumerationValue = Enumeration::enum_none ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST GGS_PropertyInCollectionInitializationAST::class_func_some (const GGS_SemanticExpressionAST & inAssociatedValue0
                                                                                                      COMMA_LOCATION_ARGS) {
  GGS_PropertyInCollectionInitializationAST result ;
  result.mEnumerationValue = Enumeration::enum_some ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_PropertyInCollectionInitializationAST_some (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionInitializationAST_5F_some_3F_ GGS_PropertyInCollectionInitializationAST::getOptional_some (void) const {
  GGS_PropertyInCollectionInitializationAST_5F_some_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_some) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_PropertyInCollectionInitializationAST_some *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_PropertyInCollectionInitializationAST_5F_some_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PropertyInCollectionInitializationAST::getAssociatedValuesFor_some (GGS_SemanticExpressionAST & out_expression) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_PropertyInCollectionInitializationAST_some *) mAssociatedValuesPtr ;
  out_expression = ptr->mValue.mProperty_expression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_PropertyInCollectionInitializationAST::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_PropertyInCollectionInitializationAST [3] = {
  "<not built>",
  "none",
  "some"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PropertyInCollectionInitializationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_PropertyInCollectionInitializationAST [uint32_t (mEnumerationValue)]) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_PropertyInCollectionInitializationAST::objectCompare (const GGS_PropertyInCollectionInitializationAST & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      switch (mEnumerationValue) {
      case Enumeration::enum_some: {
        const auto leftPtr = (const AssociatedValues_PropertyInCollectionInitializationAST_some *) mAssociatedValuesPtr ;
        const auto rightPtr = (const AssociatedValues_PropertyInCollectionInitializationAST_some *) inOperand.mAssociatedValuesPtr ;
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
//  Extension Getter @[TypedProperty].initializerSignature
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_initializerSignature (const GGS__5B_TypedProperty_5D_ & inObject,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String ("init") ;
  const GGS__5B_TypedProperty_5D_ temp_0 = inObject ;
  UpEnumerator__5B_TypedProperty_5D_ enumerator_9407 (temp_0) ;
  while (enumerator_9407.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::equal, enumerator_9407.current (HERE).readProperty_initialization ().objectCompare (GGS_PropertyInCollectionInitializationAST::class_func_none (SOURCE_FILE ("semanticsTypes.galgas4", 242)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        result.plusAssignOperation(GGS_String ("!"), inCompiler  COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 243)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = enumerator_9407.current (HERE).readProperty_hasSelector ().boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            result.plusAssignOperation(enumerator_9407.current (HERE).readProperty_name ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("semanticsTypes.galgas4", 245)) ;
          }
        }
      }
    }
    enumerator_9407.gotoNextObject () ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Enum @AccessControl  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControl_protectedAccess final : public SharedObject {

  public: const GGS_AccessControl_5F_protectedAccess mValue ;

  public: AssociatedValues_AccessControl_protectedAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                          COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControl_5F_protectedAccess (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControl_protectedSetAccess final : public SharedObject {

  public: const GGS_AccessControl_5F_protectedSetAccess mValue ;

  public: AssociatedValues_AccessControl_protectedSetAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                             COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControl_5F_protectedSetAccess (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControl_privateAccess final : public SharedObject {

  public: const GGS_AccessControl_5F_privateAccess mValue ;

  public: AssociatedValues_AccessControl_privateAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                        COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControl_5F_privateAccess (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControl_privateSetAccess final : public SharedObject {

  public: const GGS_AccessControl_5F_privateSetAccess mValue ;

  public: AssociatedValues_AccessControl_privateSetAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                           COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControl_5F_privateSetAccess (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControl_fileprivateAccess final : public SharedObject {

  public: const GGS_AccessControl_5F_fileprivateAccess mValue ;

  public: AssociatedValues_AccessControl_fileprivateAccess (const GGS_Location & inAssociatedValue0
                                                            COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControl_5F_fileprivateAccess (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

class AssociatedValues_AccessControl_fileprivateSetAccess final : public SharedObject {

  public: const GGS_AccessControl_5F_fileprivateSetAccess mValue ;

  public: AssociatedValues_AccessControl_fileprivateSetAccess (const GGS_Location & inAssociatedValue0
                                                               COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_AccessControl_5F_fileprivateSetAccess (inAssociatedValue0)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_AccessControl::GGS_AccessControl (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_AccessControl::GGS_AccessControl (const GGS_AccessControl & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl& GGS_AccessControl::operator = (const GGS_AccessControl & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl:: ~ GGS_AccessControl (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_publicAccess (UNUSED_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_publicAccess ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_protectedAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                                 COMMA_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_protectedAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControl_protectedAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_protectedSetAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                                    COMMA_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_protectedSetAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControl_protectedSetAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_privateAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                               COMMA_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_privateAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControl_privateAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_privateSetAccess (const GGS_UnifiedTypeMapEntry & inAssociatedValue0
                                                                  COMMA_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_privateSetAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControl_privateSetAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_fileprivateAccess (const GGS_Location & inAssociatedValue0
                                                                   COMMA_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_fileprivateAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControl_fileprivateAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl GGS_AccessControl::class_func_fileprivateSetAccess (const GGS_Location & inAssociatedValue0
                                                                      COMMA_LOCATION_ARGS) {
  GGS_AccessControl result ;
  result.mEnumerationValue = Enumeration::enum_fileprivateSetAccess ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_AccessControl_fileprivateSetAccess (inAssociatedValue0 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedAccess_3F_ GGS_AccessControl::getOptional_protectedAccess (void) const {
  GGS_AccessControl_5F_protectedAccess_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_protectedAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControl_protectedAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControl_5F_protectedAccess_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::getAssociatedValuesFor_protectedAccess (GGS_UnifiedTypeMapEntry & out_declaringType) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControl_protectedAccess *) mAssociatedValuesPtr ;
  out_declaringType = ptr->mValue.mProperty_declaringType ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_protectedSetAccess_3F_ GGS_AccessControl::getOptional_protectedSetAccess (void) const {
  GGS_AccessControl_5F_protectedSetAccess_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_protectedSetAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControl_protectedSetAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControl_5F_protectedSetAccess_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::getAssociatedValuesFor_protectedSetAccess (GGS_UnifiedTypeMapEntry & out_declaringType) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControl_protectedSetAccess *) mAssociatedValuesPtr ;
  out_declaringType = ptr->mValue.mProperty_declaringType ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateAccess_3F_ GGS_AccessControl::getOptional_privateAccess (void) const {
  GGS_AccessControl_5F_privateAccess_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_privateAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControl_privateAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControl_5F_privateAccess_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::getAssociatedValuesFor_privateAccess (GGS_UnifiedTypeMapEntry & out_declaringType) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControl_privateAccess *) mAssociatedValuesPtr ;
  out_declaringType = ptr->mValue.mProperty_declaringType ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_privateSetAccess_3F_ GGS_AccessControl::getOptional_privateSetAccess (void) const {
  GGS_AccessControl_5F_privateSetAccess_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_privateSetAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControl_privateSetAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControl_5F_privateSetAccess_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::getAssociatedValuesFor_privateSetAccess (GGS_UnifiedTypeMapEntry & out_declaringType) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControl_privateSetAccess *) mAssociatedValuesPtr ;
  out_declaringType = ptr->mValue.mProperty_declaringType ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateAccess_3F_ GGS_AccessControl::getOptional_fileprivateAccess (void) const {
  GGS_AccessControl_5F_fileprivateAccess_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fileprivateAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControl_fileprivateAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControl_5F_fileprivateAccess_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::getAssociatedValuesFor_fileprivateAccess (GGS_Location & out_declarationLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControl_fileprivateAccess *) mAssociatedValuesPtr ;
  out_declarationLocation = ptr->mValue.mProperty_declarationLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_AccessControl_5F_fileprivateSetAccess_3F_ GGS_AccessControl::getOptional_fileprivateSetAccess (void) const {
  GGS_AccessControl_5F_fileprivateSetAccess_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_fileprivateSetAccess) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_AccessControl_fileprivateSetAccess *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_AccessControl_5F_fileprivateSetAccess_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_AccessControl::getAssociatedValuesFor_fileprivateSetAccess (GGS_Location & out_declarationLocation) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_AccessControl_fileprivateSetAccess *) mAssociatedValuesPtr ;
  out_declarationLocation = ptr->mValue.mProperty_declarationLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_AccessControl::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_AccessControl [8] = {
  "<not built>",
  "publicAccess",
  "protectedAccess",
  "protectedSetAccess",
  "privateAccess",
  "privateSetAccess",
  "fileprivateAccess",
  "fileprivateSetAccess"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_AccessControl::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_AccessControl [uint32_t (mEnumerationValue)]) ;
}



//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST::GGS_LexicalSendSearchAST (void) :
mProperty_mAttributeName (),
mProperty_mSearchListName () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST::GGS_LexicalSendSearchAST (const GGS_LexicalSendSearchAST & inSource) :
mProperty_mAttributeName (inSource.mProperty_mAttributeName),
mProperty_mSearchListName (inSource.mProperty_mSearchListName) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST & GGS_LexicalSendSearchAST::operator = (const GGS_LexicalSendSearchAST & inSource) {
  mProperty_mAttributeName = inSource.mProperty_mAttributeName ;
  mProperty_mSearchListName = inSource.mProperty_mSearchListName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalSendSearchAST GGS_LexicalSendSearchAST::init_21__21_ (const GGS_LocatedString & in_mAttributeName,
                                                                 const GGS_LocatedString & in_mSearchListName,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalSendSearchAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mAttributeName = in_mAttributeName ;
  result.mProperty_mSearchListName = in_mSearchListName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalSendSearchAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST::GGS_LexicalSendSearchAST (const GGS_LocatedString & inOperand0,
                                                    const GGS_LocatedString & inOperand1) :
mProperty_mAttributeName (inOperand0),
mProperty_mSearchListName (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalSendSearchAST::isValid (void) const {
  return mProperty_mAttributeName.isValid () && mProperty_mSearchListName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalSendSearchAST::drop (void) {
  mProperty_mAttributeName.drop () ;
  mProperty_mSearchListName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalSendSearchAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalSendSearchAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @LexicalSendDefaultActionAST.checkLexicalDefaultAction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalDefaultAction (cPtr_LexicalSendDefaultActionAST * inObject,
                                                    GGS_LexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_LexicalSendDefaultActionAST) ;
    inObject->method_checkLexicalDefaultAction (io__5F_ioLexiqueAnalysisContext, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @LexicalSendTerminalByDefaultAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalSendTerminalByDefaultAST::objectCompare (const GGS_LexicalSendTerminalByDefaultAST & inOperand) const {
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

GGS_LexicalSendTerminalByDefaultAST::GGS_LexicalSendTerminalByDefaultAST (void) :
GGS_LexicalSendDefaultActionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalSendTerminalByDefaultAST GGS_LexicalSendTerminalByDefaultAST::
init_21_ (const GGS_LocatedString & in_mDefaultSentTerminal,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalSendTerminalByDefaultAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalSendTerminalByDefaultAST (inCompiler COMMA_THERE)) ;
  object->LexicalSendTerminalByDefaultAST_init_21_ (in_mDefaultSentTerminal, inCompiler) ;
  const GGS_LexicalSendTerminalByDefaultAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalSendTerminalByDefaultAST::
LexicalSendTerminalByDefaultAST_init_21_ (const GGS_LocatedString & in_mDefaultSentTerminal,
                                          Compiler * /* inCompiler */) {
  mProperty_mDefaultSentTerminal = in_mDefaultSentTerminal ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendTerminalByDefaultAST::GGS_LexicalSendTerminalByDefaultAST (const cPtr_LexicalSendTerminalByDefaultAST * inSourcePtr) :
GGS_LexicalSendDefaultActionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalSendTerminalByDefaultAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalSendTerminalByDefaultAST::readProperty_mDefaultSentTerminal (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalSendTerminalByDefaultAST * p = (cPtr_LexicalSendTerminalByDefaultAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalSendTerminalByDefaultAST) ;
    return p->mProperty_mDefaultSentTerminal ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalSendTerminalByDefaultAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalSendTerminalByDefaultAST::cPtr_LexicalSendTerminalByDefaultAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalSendDefaultActionAST (inCompiler COMMA_THERE),
mProperty_mDefaultSentTerminal () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalSendTerminalByDefaultAST::cPtr_LexicalSendTerminalByDefaultAST (const GGS_LocatedString & in_mDefaultSentTerminal,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_LexicalSendDefaultActionAST (inCompiler COMMA_THERE),
mProperty_mDefaultSentTerminal () {
  mProperty_mDefaultSentTerminal = in_mDefaultSentTerminal ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalSendTerminalByDefaultAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalSendTerminalByDefaultAST (mProperty_mDefaultSentTerminal, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalErrorByDefaultAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalErrorByDefaultAST::objectCompare (const GGS_LexicalErrorByDefaultAST & inOperand) const {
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

GGS_LexicalErrorByDefaultAST::GGS_LexicalErrorByDefaultAST (void) :
GGS_LexicalSendDefaultActionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalErrorByDefaultAST GGS_LexicalErrorByDefaultAST::
init_21_ (const GGS_LocatedString & in_mDefaultErrorMessageName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalErrorByDefaultAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalErrorByDefaultAST (inCompiler COMMA_THERE)) ;
  object->LexicalErrorByDefaultAST_init_21_ (in_mDefaultErrorMessageName, inCompiler) ;
  const GGS_LexicalErrorByDefaultAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalErrorByDefaultAST::
LexicalErrorByDefaultAST_init_21_ (const GGS_LocatedString & in_mDefaultErrorMessageName,
                                   Compiler * /* inCompiler */) {
  mProperty_mDefaultErrorMessageName = in_mDefaultErrorMessageName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalErrorByDefaultAST::GGS_LexicalErrorByDefaultAST (const cPtr_LexicalErrorByDefaultAST * inSourcePtr) :
GGS_LexicalSendDefaultActionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalErrorByDefaultAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalErrorByDefaultAST::readProperty_mDefaultErrorMessageName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalErrorByDefaultAST * p = (cPtr_LexicalErrorByDefaultAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalErrorByDefaultAST) ;
    return p->mProperty_mDefaultErrorMessageName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalErrorByDefaultAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalErrorByDefaultAST::cPtr_LexicalErrorByDefaultAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalSendDefaultActionAST (inCompiler COMMA_THERE),
mProperty_mDefaultErrorMessageName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalErrorByDefaultAST::cPtr_LexicalErrorByDefaultAST (const GGS_LocatedString & in_mDefaultErrorMessageName,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalSendDefaultActionAST (inCompiler COMMA_THERE),
mProperty_mDefaultErrorMessageName () {
  mProperty_mDefaultErrorMessageName = in_mDefaultErrorMessageName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalErrorByDefaultAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalErrorByDefaultAST (mProperty_mDefaultErrorMessageName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST::GGS_LexicalWhileBranchAST (void) :
mProperty_mWhileExpression (),
mProperty_mWhileInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST::GGS_LexicalWhileBranchAST (const GGS_LexicalWhileBranchAST & inSource) :
mProperty_mWhileExpression (inSource.mProperty_mWhileExpression),
mProperty_mWhileInstructionList (inSource.mProperty_mWhileInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST & GGS_LexicalWhileBranchAST::operator = (const GGS_LexicalWhileBranchAST & inSource) {
  mProperty_mWhileExpression = inSource.mProperty_mWhileExpression ;
  mProperty_mWhileInstructionList = inSource.mProperty_mWhileInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalWhileBranchAST GGS_LexicalWhileBranchAST::init_21__21_ (const GGS_LexicalExpressionAST & in_mWhileExpression,
                                                                   const GGS__5B_LexicalInstructionAST_5D_ & in_mWhileInstructionList,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalWhileBranchAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mWhileExpression = in_mWhileExpression ;
  result.mProperty_mWhileInstructionList = in_mWhileInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalWhileBranchAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST::GGS_LexicalWhileBranchAST (const GGS_LexicalExpressionAST & inOperand0,
                                                      const GGS__5B_LexicalInstructionAST_5D_ & inOperand1) :
mProperty_mWhileExpression (inOperand0),
mProperty_mWhileInstructionList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalWhileBranchAST::isValid (void) const {
  return mProperty_mWhileExpression.isValid () && mProperty_mWhileInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalWhileBranchAST::drop (void) {
  mProperty_mWhileExpression.drop () ;
  mProperty_mWhileInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalWhileBranchAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalWhileBranchAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST::GGS_LexicalSelectBranchAST (void) :
mProperty_mSelectExpression (),
mProperty_mSelectInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST::GGS_LexicalSelectBranchAST (const GGS_LexicalSelectBranchAST & inSource) :
mProperty_mSelectExpression (inSource.mProperty_mSelectExpression),
mProperty_mSelectInstructionList (inSource.mProperty_mSelectInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST & GGS_LexicalSelectBranchAST::operator = (const GGS_LexicalSelectBranchAST & inSource) {
  mProperty_mSelectExpression = inSource.mProperty_mSelectExpression ;
  mProperty_mSelectInstructionList = inSource.mProperty_mSelectInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LexicalSelectBranchAST GGS_LexicalSelectBranchAST::init_21__21_ (const GGS_LexicalExpressionAST & in_mSelectExpression,
                                                                     const GGS__5B_LexicalInstructionAST_5D_ & in_mSelectInstructionList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LexicalSelectBranchAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSelectExpression = in_mSelectExpression ;
  result.mProperty_mSelectInstructionList = in_mSelectInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalSelectBranchAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST::GGS_LexicalSelectBranchAST (const GGS_LexicalExpressionAST & inOperand0,
                                                        const GGS__5B_LexicalInstructionAST_5D_ & inOperand1) :
mProperty_mSelectExpression (inOperand0),
mProperty_mSelectInstructionList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalSelectBranchAST::isValid (void) const {
  return mProperty_mSelectExpression.isValid () && mProperty_mSelectInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalSelectBranchAST::drop (void) {
  mProperty_mSelectExpression.drop () ;
  mProperty_mSelectInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalSelectBranchAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LexicalSelectBranchAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @LexicalTypeMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap::GGS_LexicalTypeMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap::~ GGS_LexicalTypeMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap::GGS_LexicalTypeMap (const GGS_LexicalTypeMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap & GGS_LexicalTypeMap::operator = (const GGS_LexicalTypeMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap GGS_LexicalTypeMap::init (LOCATION_ARGS) {
  GGS_LexicalTypeMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexicalTypeMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LexicalTypeMap::getter_contains (const GGS_String & inKey
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_LexicalTypeMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LexicalTypeMap::getter_locationForKey (const GGS_String & inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_LexicalTypeMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexicalTypeMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_LexicalTypeMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::performInsert (const GGS_LexicalTypeMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_LexicalTypeMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element>
GGS_LexicalTypeMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_LexicalTypeMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element>>
GGS_LexicalTypeMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_LexicalTypeMap::getter_keySet (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element_3F_ GGS_LexicalTypeMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_LexicalTypeMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_LexicalTypeMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_LexicalTypeMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLexicalType = info->mProperty_mLexicalType ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::setter_insertKey (GGS_LocatedString inLKey,
                                           GGS_LexicalTypeEnum inArgument0,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_LexicalTypeMap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '@%K' lexical type is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::method_searchKey (GGS_LocatedString inLKey,
                                           GGS_LexicalTypeEnum & outArgument0,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_LexicalTypeMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "there is no '@%K' lexical type" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mLexicalType ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_LexicalTypeMap::setter_setMLexicalTypeForKey (GGS_LexicalTypeEnum inValue,
                                                       GGS_String inKey,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_LexicalTypeMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLexicalType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @LexicalTypeMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_LexicalTypeMap::DownEnumerator_LexicalTypeMap (const GGS_LexicalTypeMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element DownEnumerator_LexicalTypeMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_LexicalTypeMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeEnum DownEnumerator_LexicalTypeMap::current_mLexicalType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexicalType ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @LexicalTypeMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_LexicalTypeMap::UpEnumerator_LexicalTypeMap (const GGS_LexicalTypeMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeMap_5F_element UpEnumerator_LexicalTypeMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_LexicalTypeMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTypeEnum UpEnumerator_LexicalTypeMap::current_mLexicalType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexicalType ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SyntaxComponentAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxComponentAST_5D_::GGS__5B_SyntaxComponentAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxComponentAST_5D_::GGS__5B_SyntaxComponentAST_5D_ (const GGS__5B_SyntaxComponentAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxComponentAST_5D_ & GGS__5B_SyntaxComponentAST_5D_::operator = (const GGS__5B_SyntaxComponentAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxComponentAST_5D_ GGS__5B_SyntaxComponentAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SyntaxComponentAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxComponentAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxComponentAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxComponentAST_5D_::plusPlusAssignOperation (const GGS_SyntaxComponentAST & inValue
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SyntaxComponentAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_SyntaxComponentAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxComponentAST_5D_ GGS__5B_SyntaxComponentAST_5D_::add_operation (const GGS__5B_SyntaxComponentAST_5D_ & inOperand,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SyntaxComponentAST_5D_ result ;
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

void GGS__5B_SyntaxComponentAST_5D_::plusAssignOperation (const GGS__5B_SyntaxComponentAST_5D_ inOperand,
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

void GGS__5B_SyntaxComponentAST_5D_::setter_append (const GGS_SyntaxComponentAST inValue,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxComponentAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxComponentAST_5D_::setter_insert (const GGS_SyntaxComponentAST inValue,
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

void GGS__5B_SyntaxComponentAST_5D_::setter_remove (GGS_SyntaxComponentAST & outValue,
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

void GGS__5B_SyntaxComponentAST_5D_::setter_removeFirst (GGS_SyntaxComponentAST & outValue,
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

void GGS__5B_SyntaxComponentAST_5D_::setter_removeLast (GGS_SyntaxComponentAST & outValue,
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

GGS__5B_SyntaxComponentAST_5D_ GGS__5B_SyntaxComponentAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxComponentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxComponentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SyntaxComponentAST_5D_::init (THERE) ;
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

GGS__5B_SyntaxComponentAST_5D_ GGS__5B_SyntaxComponentAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxComponentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxComponentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SyntaxComponentAST_5D_::init (THERE) ;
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

GGS__5B_SyntaxComponentAST_5D_ GGS__5B_SyntaxComponentAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                               const GGS_U_33__32_ & inLength,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxComponentAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SyntaxComponentAST_5D_::init (THERE) ;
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
        result = GGS__5B_SyntaxComponentAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST GGS__5B_SyntaxComponentAST_5D_::getter_first (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_SyntaxComponentAST result ;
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

GGS_SyntaxComponentAST GGS__5B_SyntaxComponentAST_5D_::getter_last (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS_SyntaxComponentAST result ;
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

GGS_SyntaxComponentAST GGS__5B_SyntaxComponentAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_SyntaxComponentAST result ;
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

void GGS__5B_SyntaxComponentAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                          const GGS_SyntaxComponentAST inValue,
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
// Down Enumerator for @_5B_SyntaxComponentAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SyntaxComponentAST_5D_::DownEnumerator__5B_SyntaxComponentAST_5D_ (const GGS__5B_SyntaxComponentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST DownEnumerator__5B_SyntaxComponentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SyntaxComponentAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SyntaxComponentAST_5D_::UpEnumerator__5B_SyntaxComponentAST_5D_ (const GGS__5B_SyntaxComponentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST UpEnumerator__5B_SyntaxComponentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST::GGS_SyntaxComponentAST (void) :
mProperty_mSyntaxComponentName (),
mProperty_mImportedLexiqueFilePath (),
mProperty_mNonterminalDeclarationList (),
mProperty_mRuleList (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST::GGS_SyntaxComponentAST (const GGS_SyntaxComponentAST & inSource) :
mProperty_mSyntaxComponentName (inSource.mProperty_mSyntaxComponentName),
mProperty_mImportedLexiqueFilePath (inSource.mProperty_mImportedLexiqueFilePath),
mProperty_mNonterminalDeclarationList (inSource.mProperty_mNonterminalDeclarationList),
mProperty_mRuleList (inSource.mProperty_mRuleList),
mProperty_mHasTranslateFeature (inSource.mProperty_mHasTranslateFeature) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST & GGS_SyntaxComponentAST::operator = (const GGS_SyntaxComponentAST & inSource) {
  mProperty_mSyntaxComponentName = inSource.mProperty_mSyntaxComponentName ;
  mProperty_mImportedLexiqueFilePath = inSource.mProperty_mImportedLexiqueFilePath ;
  mProperty_mNonterminalDeclarationList = inSource.mProperty_mNonterminalDeclarationList ;
  mProperty_mRuleList = inSource.mProperty_mRuleList ;
  mProperty_mHasTranslateFeature = inSource.mProperty_mHasTranslateFeature ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SyntaxComponentAST GGS_SyntaxComponentAST::init_21__21__21__21__21_ (const GGS_LocatedString & in_mSyntaxComponentName,
                                                                         const GGS_LocatedString & in_mImportedLexiqueFilePath,
                                                                         const GGS__5B_NonterminalDeclarationAST_5D_ & in_mNonterminalDeclarationList,
                                                                         const GGS__5B_SyntaxRuleAST_5D_ & in_mRuleList,
                                                                         const GGS_Bool & in_mHasTranslateFeature,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SyntaxComponentAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  result.mProperty_mImportedLexiqueFilePath = in_mImportedLexiqueFilePath ;
  result.mProperty_mNonterminalDeclarationList = in_mNonterminalDeclarationList ;
  result.mProperty_mRuleList = in_mRuleList ;
  result.mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentAST::GGS_SyntaxComponentAST (const GGS_LocatedString & inOperand0,
                                                const GGS_LocatedString & inOperand1,
                                                const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand2,
                                                const GGS__5B_SyntaxRuleAST_5D_ & inOperand3,
                                                const GGS_Bool & inOperand4) :
mProperty_mSyntaxComponentName (inOperand0),
mProperty_mImportedLexiqueFilePath (inOperand1),
mProperty_mNonterminalDeclarationList (inOperand2),
mProperty_mRuleList (inOperand3),
mProperty_mHasTranslateFeature (inOperand4) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxComponentAST::isValid (void) const {
  return mProperty_mSyntaxComponentName.isValid () && mProperty_mImportedLexiqueFilePath.isValid () && mProperty_mNonterminalDeclarationList.isValid () && mProperty_mRuleList.isValid () && mProperty_mHasTranslateFeature.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentAST::drop (void) {
  mProperty_mSyntaxComponentName.drop () ;
  mProperty_mImportedLexiqueFilePath.drop () ;
  mProperty_mNonterminalDeclarationList.drop () ;
  mProperty_mRuleList.drop () ;
  mProperty_mHasTranslateFeature.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxComponentAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SyntaxComponentAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticInstructionForGeneration.appendSyntaxSignature
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticInstructionForGeneration::method_appendSyntaxSignature (const GGS_String /* constinArgument__5F_inPosfix */,
                                                                          GGS__5B_SemanticInstructionForGeneration_5D_ & /* ioArgument__5F_ioInstructionListForGeneration */,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_appendSyntaxSignature (cPtr_SemanticInstructionForGeneration * inObject,
                                                const GGS_String constin__5F_inPosfix,
                                                GGS__5B_SemanticInstructionForGeneration_5D_ & io__5F_ioInstructionListForGeneration,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticInstructionForGeneration) ;
    inObject->method_appendSyntaxSignature (constin__5F_inPosfix, io__5F_ioInstructionListForGeneration, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Extension func @SemanticInstructionForGeneration.compareInstructionSyntaxSignature
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_SemanticInstructionForGeneration::getter_compareInstructionSyntaxSignature (const GGS_SemanticInstructionForGeneration /* constinArgument__5F_inTestedInstruction */,
                                                                                          Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_Bool callExtensionGetter_compareInstructionSyntaxSignature (const cPtr_SemanticInstructionForGeneration * inObject,
                                                                const GGS_SemanticInstructionForGeneration in__5F_inTestedInstruction,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  GGS_Bool result ;
  if (nullptr != inObject) {
    result = inObject->getter_compareInstructionSyntaxSignature (in__5F_inTestedInstruction, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LexicalSendSearchAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSendSearchAST_5D_::GGS__5B_LexicalSendSearchAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSendSearchAST_5D_::GGS__5B_LexicalSendSearchAST_5D_ (const GGS__5B_LexicalSendSearchAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSendSearchAST_5D_ & GGS__5B_LexicalSendSearchAST_5D_::operator = (const GGS__5B_LexicalSendSearchAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSendSearchAST_5D_ GGS__5B_LexicalSendSearchAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalSendSearchAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSendSearchAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSendSearchAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSendSearchAST_5D_::plusPlusAssignOperation (const GGS_LexicalSendSearchAST & inValue
                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LexicalSendSearchAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_LexicalSendSearchAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSendSearchAST_5D_ GGS__5B_LexicalSendSearchAST_5D_::add_operation (const GGS__5B_LexicalSendSearchAST_5D_ & inOperand,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LexicalSendSearchAST_5D_ result ;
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

void GGS__5B_LexicalSendSearchAST_5D_::plusAssignOperation (const GGS__5B_LexicalSendSearchAST_5D_ inOperand,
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

void GGS__5B_LexicalSendSearchAST_5D_::setter_append (const GGS_LexicalSendSearchAST inValue,
                                                      Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSendSearchAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSendSearchAST_5D_::setter_insert (const GGS_LexicalSendSearchAST inValue,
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

void GGS__5B_LexicalSendSearchAST_5D_::setter_remove (GGS_LexicalSendSearchAST & outValue,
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

void GGS__5B_LexicalSendSearchAST_5D_::setter_removeFirst (GGS_LexicalSendSearchAST & outValue,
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

void GGS__5B_LexicalSendSearchAST_5D_::setter_removeLast (GGS_LexicalSendSearchAST & outValue,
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

GGS__5B_LexicalSendSearchAST_5D_ GGS__5B_LexicalSendSearchAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalSendSearchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalSendSearchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LexicalSendSearchAST_5D_::init (THERE) ;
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

GGS__5B_LexicalSendSearchAST_5D_ GGS__5B_LexicalSendSearchAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalSendSearchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalSendSearchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LexicalSendSearchAST_5D_::init (THERE) ;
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

GGS__5B_LexicalSendSearchAST_5D_ GGS__5B_LexicalSendSearchAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                   const GGS_U_33__32_ & inLength,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalSendSearchAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LexicalSendSearchAST_5D_::init (THERE) ;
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
        result = GGS__5B_LexicalSendSearchAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST GGS__5B_LexicalSendSearchAST_5D_::getter_first (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_LexicalSendSearchAST result ;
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

GGS_LexicalSendSearchAST GGS__5B_LexicalSendSearchAST_5D_::getter_last (Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS_LexicalSendSearchAST result ;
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

GGS_LexicalSendSearchAST GGS__5B_LexicalSendSearchAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS_LexicalSendSearchAST result ;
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

void GGS__5B_LexicalSendSearchAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                            const GGS_LexicalSendSearchAST inValue,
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
// Down Enumerator for @_5B_LexicalSendSearchAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LexicalSendSearchAST_5D_::DownEnumerator__5B_LexicalSendSearchAST_5D_ (const GGS__5B_LexicalSendSearchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST DownEnumerator__5B_LexicalSendSearchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LexicalSendSearchAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LexicalSendSearchAST_5D_::UpEnumerator__5B_LexicalSendSearchAST_5D_ (const GGS__5B_LexicalSendSearchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendSearchAST UpEnumerator__5B_LexicalSendSearchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalStructuredSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalStructuredSendInstructionAST::objectCompare (const GGS_LexicalStructuredSendInstructionAST & inOperand) const {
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

GGS_LexicalStructuredSendInstructionAST::GGS_LexicalStructuredSendInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalStructuredSendInstructionAST GGS_LexicalStructuredSendInstructionAST::
init_21__21_ (const GGS__5B_LexicalSendSearchAST_5D_ & in_mLexicalSendSearchList,
              const GGS_LexicalSendDefaultActionAST & in_mLexicalSendDefaultAction,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalStructuredSendInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalStructuredSendInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalStructuredSendInstructionAST_init_21__21_ (in_mLexicalSendSearchList, in_mLexicalSendDefaultAction, inCompiler) ;
  const GGS_LexicalStructuredSendInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalStructuredSendInstructionAST::
LexicalStructuredSendInstructionAST_init_21__21_ (const GGS__5B_LexicalSendSearchAST_5D_ & in_mLexicalSendSearchList,
                                                  const GGS_LexicalSendDefaultActionAST & in_mLexicalSendDefaultAction,
                                                  Compiler * /* inCompiler */) {
  mProperty_mLexicalSendSearchList = in_mLexicalSendSearchList ;
  mProperty_mLexicalSendDefaultAction = in_mLexicalSendDefaultAction ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStructuredSendInstructionAST::GGS_LexicalStructuredSendInstructionAST (const cPtr_LexicalStructuredSendInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalStructuredSendInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSendSearchAST_5D_ GGS_LexicalStructuredSendInstructionAST::readProperty_mLexicalSendSearchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalSendSearchAST_5D_ () ;
  }else{
    cPtr_LexicalStructuredSendInstructionAST * p = (cPtr_LexicalStructuredSendInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalStructuredSendInstructionAST) ;
    return p->mProperty_mLexicalSendSearchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendDefaultActionAST GGS_LexicalStructuredSendInstructionAST::readProperty_mLexicalSendDefaultAction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LexicalSendDefaultActionAST () ;
  }else{
    cPtr_LexicalStructuredSendInstructionAST * p = (cPtr_LexicalStructuredSendInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalStructuredSendInstructionAST) ;
    return p->mProperty_mLexicalSendDefaultAction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalStructuredSendInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalStructuredSendInstructionAST::cPtr_LexicalStructuredSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalSendSearchList (),
mProperty_mLexicalSendDefaultAction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalStructuredSendInstructionAST::cPtr_LexicalStructuredSendInstructionAST (const GGS__5B_LexicalSendSearchAST_5D_ & in_mLexicalSendSearchList,
                                                                                    const GGS_LexicalSendDefaultActionAST & in_mLexicalSendDefaultAction,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalSendSearchList (),
mProperty_mLexicalSendDefaultAction () {
  mProperty_mLexicalSendSearchList = in_mLexicalSendSearchList ;
  mProperty_mLexicalSendDefaultAction = in_mLexicalSendDefaultAction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalStructuredSendInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalStructuredSendInstructionAST (mProperty_mLexicalSendSearchList, mProperty_mLexicalSendDefaultAction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_AbstractLexicalRoutineActualArgumentAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::operator = (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::plusPlusAssignOperation (const GGS_AbstractLexicalRoutineActualArgumentAST & inValue
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::add_operation (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand,
                                                                                                                        Compiler * /* inCompiler */
                                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ result ;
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

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::plusAssignOperation (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ inOperand,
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

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::setter_append (const GGS_AbstractLexicalRoutineActualArgumentAST inValue,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::setter_insert (const GGS_AbstractLexicalRoutineActualArgumentAST inValue,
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

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::setter_remove (GGS_AbstractLexicalRoutineActualArgumentAST & outValue,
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

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::setter_removeFirst (GGS_AbstractLexicalRoutineActualArgumentAST & outValue,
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

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::setter_removeLast (GGS_AbstractLexicalRoutineActualArgumentAST & outValue,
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

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (THERE) ;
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

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                              Compiler * inCompiler
                                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (THERE) ;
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

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                         const GGS_U_33__32_ & inLength,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (THERE) ;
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
        result = GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractLexicalRoutineActualArgumentAST GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_first (Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_AbstractLexicalRoutineActualArgumentAST result ;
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

GGS_AbstractLexicalRoutineActualArgumentAST GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::getter_last (Compiler * inCompiler
                                                                                                              COMMA_LOCATION_ARGS) const {
  GGS_AbstractLexicalRoutineActualArgumentAST result ;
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

GGS_AbstractLexicalRoutineActualArgumentAST GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_AbstractLexicalRoutineActualArgumentAST result ;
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

void GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                               const GGS_AbstractLexicalRoutineActualArgumentAST inValue,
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
// Down Enumerator for @_5B_AbstractLexicalRoutineActualArgumentAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_::DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractLexicalRoutineActualArgumentAST DownEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_AbstractLexicalRoutineActualArgumentAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_::UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_ (const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractLexicalRoutineActualArgumentAST UpEnumerator__5B_AbstractLexicalRoutineActualArgumentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @AbstractLexicalRoutineActualArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_AbstractLexicalRoutineActualArgumentAST::objectCompare (const GGS_AbstractLexicalRoutineActualArgumentAST & inOperand) const {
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

GGS_AbstractLexicalRoutineActualArgumentAST::GGS_AbstractLexicalRoutineActualArgumentAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_AbstractLexicalRoutineActualArgumentAST::
AbstractLexicalRoutineActualArgumentAST_init_21_ (const GGS_Location & in_mActualPassingModeLocation,
                                                  Compiler * /* inCompiler */) {
  mProperty_mActualPassingModeLocation = in_mActualPassingModeLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractLexicalRoutineActualArgumentAST::GGS_AbstractLexicalRoutineActualArgumentAST (const cPtr_AbstractLexicalRoutineActualArgumentAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_AbstractLexicalRoutineActualArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_AbstractLexicalRoutineActualArgumentAST::readProperty_mActualPassingModeLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_AbstractLexicalRoutineActualArgumentAST * p = (cPtr_AbstractLexicalRoutineActualArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_AbstractLexicalRoutineActualArgumentAST) ;
    return p->mProperty_mActualPassingModeLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @AbstractLexicalRoutineActualArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_AbstractLexicalRoutineActualArgumentAST::cPtr_AbstractLexicalRoutineActualArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mActualPassingModeLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_AbstractLexicalRoutineActualArgumentAST::cPtr_AbstractLexicalRoutineActualArgumentAST (const GGS_Location & in_mActualPassingModeLocation,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE),
mProperty_mActualPassingModeLocation () {
  mProperty_mActualPassingModeLocation = in_mActualPassingModeLocation ;
}


//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @AbstractLexicalRoutineActualArgumentAST.checkLexicalRoutineCallArgument
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalRoutineCallArgument (cPtr_AbstractLexicalRoutineActualArgumentAST * inObject,
                                                          GGS_LexiqueAnalysisContext & io__5F_ioLexiqueAnalysisContext,
                                                          const GGS_LexicalArgumentModeAST constin__5F_inLexicalRoutineFormalArgumentMode,
                                                          const GGS_LexicalTypeEnum constin__5F_inLexicalRoutineFormalArgumentType,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractLexicalRoutineActualArgumentAST) ;
    inObject->method_checkLexicalRoutineCallArgument (io__5F_ioLexiqueAnalysisContext, constin__5F_inLexicalRoutineFormalArgumentMode, constin__5F_inLexicalRoutineFormalArgumentType, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"AbstractLexicalRoutineActualArgumentAST.generateSwiftCocoaRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateSwiftCocoaRoutineArgument (const cPtr_AbstractLexicalRoutineActualArgumentAST * inObject,
                                                                  const GGS_LexiqueAnalysisContext in_inLexiqueAnalysisContext,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateSwiftCocoaRoutineArgument (in_inLexiqueAnalysisContext, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"AbstractLexicalRoutineActualArgumentAST.generateRoutineArgument
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateRoutineArgument (const cPtr_AbstractLexicalRoutineActualArgumentAST * inObject,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateRoutineArgument (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalAttributeInputOutputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalAttributeInputOutputArgumentAST::objectCompare (const GGS_LexicalAttributeInputOutputArgumentAST & inOperand) const {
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

GGS_LexicalAttributeInputOutputArgumentAST::GGS_LexicalAttributeInputOutputArgumentAST (void) :
GGS_AbstractLexicalRoutineActualArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalAttributeInputOutputArgumentAST GGS_LexicalAttributeInputOutputArgumentAST::
init_21__21_ (const GGS_Location & in_mActualPassingModeLocation,
              const GGS_LocatedString & in_mAttributeName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalAttributeInputOutputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalAttributeInputOutputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalAttributeInputOutputArgumentAST_init_21__21_ (in_mActualPassingModeLocation, in_mAttributeName, inCompiler) ;
  const GGS_LexicalAttributeInputOutputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalAttributeInputOutputArgumentAST::
LexicalAttributeInputOutputArgumentAST_init_21__21_ (const GGS_Location & in_mActualPassingModeLocation,
                                                     const GGS_LocatedString & in_mAttributeName,
                                                     Compiler * /* inCompiler */) {
  mProperty_mActualPassingModeLocation = in_mActualPassingModeLocation ;
  mProperty_mAttributeName = in_mAttributeName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalAttributeInputOutputArgumentAST::GGS_LexicalAttributeInputOutputArgumentAST (const cPtr_LexicalAttributeInputOutputArgumentAST * inSourcePtr) :
GGS_AbstractLexicalRoutineActualArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalAttributeInputOutputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalAttributeInputOutputArgumentAST::readProperty_mAttributeName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalAttributeInputOutputArgumentAST * p = (cPtr_LexicalAttributeInputOutputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalAttributeInputOutputArgumentAST) ;
    return p->mProperty_mAttributeName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalAttributeInputOutputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalAttributeInputOutputArgumentAST::cPtr_LexicalAttributeInputOutputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractLexicalRoutineActualArgumentAST (inCompiler COMMA_THERE),
mProperty_mAttributeName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalAttributeInputOutputArgumentAST::cPtr_LexicalAttributeInputOutputArgumentAST (const GGS_Location & in_mActualPassingModeLocation,
                                                                                          const GGS_LocatedString & in_mAttributeName,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_AbstractLexicalRoutineActualArgumentAST (in_mActualPassingModeLocation, inCompiler COMMA_THERE),
mProperty_mAttributeName () {
  mProperty_mActualPassingModeLocation = in_mActualPassingModeLocation ;
  mProperty_mAttributeName = in_mAttributeName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalAttributeInputOutputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalAttributeInputOutputArgumentAST (mProperty_mActualPassingModeLocation, mProperty_mAttributeName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalFormalInputArgumentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalFormalInputArgumentAST::objectCompare (const GGS_LexicalFormalInputArgumentAST & inOperand) const {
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

GGS_LexicalFormalInputArgumentAST::GGS_LexicalFormalInputArgumentAST (void) :
GGS_AbstractLexicalRoutineActualArgumentAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalFormalInputArgumentAST GGS_LexicalFormalInputArgumentAST::
init_21__21_ (const GGS_Location & in_mActualPassingModeLocation,
              const GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & in_mRoutineOrFunctionFormalInputArgument,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalFormalInputArgumentAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalFormalInputArgumentAST (inCompiler COMMA_THERE)) ;
  object->LexicalFormalInputArgumentAST_init_21__21_ (in_mActualPassingModeLocation, in_mRoutineOrFunctionFormalInputArgument, inCompiler) ;
  const GGS_LexicalFormalInputArgumentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalFormalInputArgumentAST::
LexicalFormalInputArgumentAST_init_21__21_ (const GGS_Location & in_mActualPassingModeLocation,
                                            const GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & in_mRoutineOrFunctionFormalInputArgument,
                                            Compiler * /* inCompiler */) {
  mProperty_mActualPassingModeLocation = in_mActualPassingModeLocation ;
  mProperty_mRoutineOrFunctionFormalInputArgument = in_mRoutineOrFunctionFormalInputArgument ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalFormalInputArgumentAST::GGS_LexicalFormalInputArgumentAST (const cPtr_LexicalFormalInputArgumentAST * inSourcePtr) :
GGS_AbstractLexicalRoutineActualArgumentAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalFormalInputArgumentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineOrFunctionFormalInputArgumentAST GGS_LexicalFormalInputArgumentAST::readProperty_mRoutineOrFunctionFormalInputArgument (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LexicalRoutineOrFunctionFormalInputArgumentAST () ;
  }else{
    cPtr_LexicalFormalInputArgumentAST * p = (cPtr_LexicalFormalInputArgumentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalFormalInputArgumentAST) ;
    return p->mProperty_mRoutineOrFunctionFormalInputArgument ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalFormalInputArgumentAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalFormalInputArgumentAST::cPtr_LexicalFormalInputArgumentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractLexicalRoutineActualArgumentAST (inCompiler COMMA_THERE),
mProperty_mRoutineOrFunctionFormalInputArgument () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalFormalInputArgumentAST::cPtr_LexicalFormalInputArgumentAST (const GGS_Location & in_mActualPassingModeLocation,
                                                                        const GGS_LexicalRoutineOrFunctionFormalInputArgumentAST & in_mRoutineOrFunctionFormalInputArgument,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_AbstractLexicalRoutineActualArgumentAST (in_mActualPassingModeLocation, inCompiler COMMA_THERE),
mProperty_mRoutineOrFunctionFormalInputArgument () {
  mProperty_mActualPassingModeLocation = in_mActualPassingModeLocation ;
  mProperty_mRoutineOrFunctionFormalInputArgument = in_mRoutineOrFunctionFormalInputArgument ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalFormalInputArgumentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalFormalInputArgumentAST (mProperty_mActualPassingModeLocation, mProperty_mRoutineOrFunctionFormalInputArgument, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalRoutineCallInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalRoutineCallInstructionAST::objectCompare (const GGS_LexicalRoutineCallInstructionAST & inOperand) const {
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

GGS_LexicalRoutineCallInstructionAST::GGS_LexicalRoutineCallInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalRoutineCallInstructionAST GGS_LexicalRoutineCallInstructionAST::
init_21__21__21_ (const GGS_LocatedString & in_mRoutineName,
                  const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & in_mActualArgumentList,
                  const GGS__5B_LocatedString_5D_ & in_mErrorMessageList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LexicalRoutineCallInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalRoutineCallInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalRoutineCallInstructionAST_init_21__21__21_ (in_mRoutineName, in_mActualArgumentList, in_mErrorMessageList, inCompiler) ;
  const GGS_LexicalRoutineCallInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalRoutineCallInstructionAST::
LexicalRoutineCallInstructionAST_init_21__21__21_ (const GGS_LocatedString & in_mRoutineName,
                                                   const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & in_mActualArgumentList,
                                                   const GGS__5B_LocatedString_5D_ & in_mErrorMessageList,
                                                   Compiler * /* inCompiler */) {
  mProperty_mRoutineName = in_mRoutineName ;
  mProperty_mActualArgumentList = in_mActualArgumentList ;
  mProperty_mErrorMessageList = in_mErrorMessageList ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRoutineCallInstructionAST::GGS_LexicalRoutineCallInstructionAST (const cPtr_LexicalRoutineCallInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalRoutineCallInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalRoutineCallInstructionAST::readProperty_mRoutineName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalRoutineCallInstructionAST * p = (cPtr_LexicalRoutineCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRoutineCallInstructionAST) ;
    return p->mProperty_mRoutineName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ GGS_LexicalRoutineCallInstructionAST::readProperty_mActualArgumentList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ () ;
  }else{
    cPtr_LexicalRoutineCallInstructionAST * p = (cPtr_LexicalRoutineCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRoutineCallInstructionAST) ;
    return p->mProperty_mActualArgumentList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_LexicalRoutineCallInstructionAST::readProperty_mErrorMessageList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_LexicalRoutineCallInstructionAST * p = (cPtr_LexicalRoutineCallInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRoutineCallInstructionAST) ;
    return p->mProperty_mErrorMessageList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalRoutineCallInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalRoutineCallInstructionAST::cPtr_LexicalRoutineCallInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mRoutineName (),
mProperty_mActualArgumentList (),
mProperty_mErrorMessageList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalRoutineCallInstructionAST::cPtr_LexicalRoutineCallInstructionAST (const GGS_LocatedString & in_mRoutineName,
                                                                              const GGS__5B_AbstractLexicalRoutineActualArgumentAST_5D_ & in_mActualArgumentList,
                                                                              const GGS__5B_LocatedString_5D_ & in_mErrorMessageList,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mRoutineName (),
mProperty_mActualArgumentList (),
mProperty_mErrorMessageList () {
  mProperty_mRoutineName = in_mRoutineName ;
  mProperty_mActualArgumentList = in_mActualArgumentList ;
  mProperty_mErrorMessageList = in_mErrorMessageList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalRoutineCallInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalRoutineCallInstructionAST (mProperty_mRoutineName, mProperty_mActualArgumentList, mProperty_mErrorMessageList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @LexicalInstructionAST.checkLexicalInstruction
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_checkLexicalInstruction (cPtr_LexicalInstructionAST * inObject,
                                                  GGS_LexiqueAnalysisContext & io_ioLexiqueAnalysisContext,
                                                  GGS_LexicalTagMap & io__5F_ioTagMap,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_LexicalInstructionAST) ;
    inObject->method_checkLexicalInstruction (io_ioLexiqueAnalysisContext, io__5F_ioTagMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalInstructionAST.generateLexicalInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateLexicalInstructionCode (const cPtr_LexicalInstructionAST * inObject,
                                                               const GGS_String in_inScannerClassName,
                                                               const GGS_LexiqueAnalysisContext in_inLexiqueAnalysisContext,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateLexicalInstructionCode (in_inScannerClassName, in_inLexiqueAnalysisContext, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalInstructionAST.lexicalInstructionUsesLoopLocalVariable
//--------------------------------------------------------------------------------------------------

GGS_Bool callExtensionGetter_lexicalInstructionUsesLoopLocalVariable (const cPtr_LexicalInstructionAST * inObject,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  GGS_Bool result ;
  if (nullptr != inObject) {
    result = inObject->getter_lexicalInstructionUsesLoopLocalVariable (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalInstructionAST.generateSwiftInstructionCode
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateSwiftInstructionCode (const cPtr_LexicalInstructionAST * inObject,
                                                             const GGS_String in_inScannerClassName,
                                                             const GGS_LexiqueAnalysisContext in_inLexiqueAnalysisContext,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateSwiftInstructionCode (in_inScannerClassName, in_inLexiqueAnalysisContext, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalTagInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalTagInstructionAST::objectCompare (const GGS_LexicalTagInstructionAST & inOperand) const {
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

GGS_LexicalTagInstructionAST::GGS_LexicalTagInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalTagInstructionAST GGS_LexicalTagInstructionAST::
init_21_ (const GGS_LocatedString & in_mLexicalTagName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalTagInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalTagInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalTagInstructionAST_init_21_ (in_mLexicalTagName, inCompiler) ;
  const GGS_LexicalTagInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalTagInstructionAST::
LexicalTagInstructionAST_init_21_ (const GGS_LocatedString & in_mLexicalTagName,
                                   Compiler * /* inCompiler */) {
  mProperty_mLexicalTagName = in_mLexicalTagName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalTagInstructionAST::GGS_LexicalTagInstructionAST (const cPtr_LexicalTagInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalTagInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalTagInstructionAST::readProperty_mLexicalTagName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalTagInstructionAST * p = (cPtr_LexicalTagInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalTagInstructionAST) ;
    return p->mProperty_mLexicalTagName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalTagInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalTagInstructionAST::cPtr_LexicalTagInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalTagName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalTagInstructionAST::cPtr_LexicalTagInstructionAST (const GGS_LocatedString & in_mLexicalTagName,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalTagName () {
  mProperty_mLexicalTagName = in_mLexicalTagName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalTagInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalTagInstructionAST (mProperty_mLexicalTagName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LexicalSelectBranchAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSelectBranchAST_5D_::GGS__5B_LexicalSelectBranchAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSelectBranchAST_5D_::GGS__5B_LexicalSelectBranchAST_5D_ (const GGS__5B_LexicalSelectBranchAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSelectBranchAST_5D_ & GGS__5B_LexicalSelectBranchAST_5D_::operator = (const GGS__5B_LexicalSelectBranchAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSelectBranchAST_5D_ GGS__5B_LexicalSelectBranchAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalSelectBranchAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSelectBranchAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSelectBranchAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSelectBranchAST_5D_::plusPlusAssignOperation (const GGS_LexicalSelectBranchAST & inValue
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LexicalSelectBranchAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_LexicalSelectBranchAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSelectBranchAST_5D_ GGS__5B_LexicalSelectBranchAST_5D_::add_operation (const GGS__5B_LexicalSelectBranchAST_5D_ & inOperand,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LexicalSelectBranchAST_5D_ result ;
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

void GGS__5B_LexicalSelectBranchAST_5D_::plusAssignOperation (const GGS__5B_LexicalSelectBranchAST_5D_ inOperand,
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

void GGS__5B_LexicalSelectBranchAST_5D_::setter_append (const GGS_LexicalSelectBranchAST inValue,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSelectBranchAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalSelectBranchAST_5D_::setter_insert (const GGS_LexicalSelectBranchAST inValue,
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

void GGS__5B_LexicalSelectBranchAST_5D_::setter_remove (GGS_LexicalSelectBranchAST & outValue,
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

void GGS__5B_LexicalSelectBranchAST_5D_::setter_removeFirst (GGS_LexicalSelectBranchAST & outValue,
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

void GGS__5B_LexicalSelectBranchAST_5D_::setter_removeLast (GGS_LexicalSelectBranchAST & outValue,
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

GGS__5B_LexicalSelectBranchAST_5D_ GGS__5B_LexicalSelectBranchAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalSelectBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalSelectBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LexicalSelectBranchAST_5D_::init (THERE) ;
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

GGS__5B_LexicalSelectBranchAST_5D_ GGS__5B_LexicalSelectBranchAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalSelectBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalSelectBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LexicalSelectBranchAST_5D_::init (THERE) ;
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

GGS__5B_LexicalSelectBranchAST_5D_ GGS__5B_LexicalSelectBranchAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                       const GGS_U_33__32_ & inLength,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalSelectBranchAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LexicalSelectBranchAST_5D_::init (THERE) ;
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
        result = GGS__5B_LexicalSelectBranchAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST GGS__5B_LexicalSelectBranchAST_5D_::getter_first (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_LexicalSelectBranchAST result ;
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

GGS_LexicalSelectBranchAST GGS__5B_LexicalSelectBranchAST_5D_::getter_last (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const {
  GGS_LexicalSelectBranchAST result ;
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

GGS_LexicalSelectBranchAST GGS__5B_LexicalSelectBranchAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_LexicalSelectBranchAST result ;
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

void GGS__5B_LexicalSelectBranchAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                              const GGS_LexicalSelectBranchAST inValue,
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
// Down Enumerator for @_5B_LexicalSelectBranchAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LexicalSelectBranchAST_5D_::DownEnumerator__5B_LexicalSelectBranchAST_5D_ (const GGS__5B_LexicalSelectBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST DownEnumerator__5B_LexicalSelectBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LexicalSelectBranchAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LexicalSelectBranchAST_5D_::UpEnumerator__5B_LexicalSelectBranchAST_5D_ (const GGS__5B_LexicalSelectBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectBranchAST UpEnumerator__5B_LexicalSelectBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalSelectInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalSelectInstructionAST::objectCompare (const GGS_LexicalSelectInstructionAST & inOperand) const {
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

GGS_LexicalSelectInstructionAST::GGS_LexicalSelectInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalSelectInstructionAST GGS_LexicalSelectInstructionAST::
init_21__21_ (const GGS__5B_LexicalSelectBranchAST_5D_ & in_mLexicalSelectBranchList,
              const GGS__5B_LexicalInstructionAST_5D_ & in_mDefaultInstructionList,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalSelectInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalSelectInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalSelectInstructionAST_init_21__21_ (in_mLexicalSelectBranchList, in_mDefaultInstructionList, inCompiler) ;
  const GGS_LexicalSelectInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalSelectInstructionAST::
LexicalSelectInstructionAST_init_21__21_ (const GGS__5B_LexicalSelectBranchAST_5D_ & in_mLexicalSelectBranchList,
                                          const GGS__5B_LexicalInstructionAST_5D_ & in_mDefaultInstructionList,
                                          Compiler * /* inCompiler */) {
  mProperty_mLexicalSelectBranchList = in_mLexicalSelectBranchList ;
  mProperty_mDefaultInstructionList = in_mDefaultInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSelectInstructionAST::GGS_LexicalSelectInstructionAST (const cPtr_LexicalSelectInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalSelectInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalSelectBranchAST_5D_ GGS_LexicalSelectInstructionAST::readProperty_mLexicalSelectBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalSelectBranchAST_5D_ () ;
  }else{
    cPtr_LexicalSelectInstructionAST * p = (cPtr_LexicalSelectInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalSelectInstructionAST) ;
    return p->mProperty_mLexicalSelectBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalInstructionAST_5D_ GGS_LexicalSelectInstructionAST::readProperty_mDefaultInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalInstructionAST_5D_ () ;
  }else{
    cPtr_LexicalSelectInstructionAST * p = (cPtr_LexicalSelectInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalSelectInstructionAST) ;
    return p->mProperty_mDefaultInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalSelectInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalSelectInstructionAST::cPtr_LexicalSelectInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalSelectBranchList (),
mProperty_mDefaultInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalSelectInstructionAST::cPtr_LexicalSelectInstructionAST (const GGS__5B_LexicalSelectBranchAST_5D_ & in_mLexicalSelectBranchList,
                                                                    const GGS__5B_LexicalInstructionAST_5D_ & in_mDefaultInstructionList,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalSelectBranchList (),
mProperty_mDefaultInstructionList () {
  mProperty_mLexicalSelectBranchList = in_mLexicalSelectBranchList ;
  mProperty_mDefaultInstructionList = in_mDefaultInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalSelectInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalSelectInstructionAST (mProperty_mLexicalSelectBranchList, mProperty_mDefaultInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalSimpleSendInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalSimpleSendInstructionAST::objectCompare (const GGS_LexicalSimpleSendInstructionAST & inOperand) const {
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

GGS_LexicalSimpleSendInstructionAST::GGS_LexicalSimpleSendInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalSimpleSendInstructionAST GGS_LexicalSimpleSendInstructionAST::
init_21_ (const GGS_LocatedString & in_mSentTerminal,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalSimpleSendInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalSimpleSendInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalSimpleSendInstructionAST_init_21_ (in_mSentTerminal, inCompiler) ;
  const GGS_LexicalSimpleSendInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalSimpleSendInstructionAST::
LexicalSimpleSendInstructionAST_init_21_ (const GGS_LocatedString & in_mSentTerminal,
                                          Compiler * /* inCompiler */) {
  mProperty_mSentTerminal = in_mSentTerminal ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSimpleSendInstructionAST::GGS_LexicalSimpleSendInstructionAST (const cPtr_LexicalSimpleSendInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalSimpleSendInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalSimpleSendInstructionAST::readProperty_mSentTerminal (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalSimpleSendInstructionAST * p = (cPtr_LexicalSimpleSendInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalSimpleSendInstructionAST) ;
    return p->mProperty_mSentTerminal ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalSimpleSendInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalSimpleSendInstructionAST::cPtr_LexicalSimpleSendInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mSentTerminal () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalSimpleSendInstructionAST::cPtr_LexicalSimpleSendInstructionAST (const GGS_LocatedString & in_mSentTerminal,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mSentTerminal () {
  mProperty_mSentTerminal = in_mSentTerminal ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalSimpleSendInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalSimpleSendInstructionAST (mProperty_mSentTerminal, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalRewindInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalRewindInstructionAST::objectCompare (const GGS_LexicalRewindInstructionAST & inOperand) const {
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

GGS_LexicalRewindInstructionAST::GGS_LexicalRewindInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalRewindInstructionAST GGS_LexicalRewindInstructionAST::
init_21__21_ (const GGS_LocatedString & in_mLexicalTagName,
              const GGS_LocatedString & in_mTerminalName,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalRewindInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalRewindInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalRewindInstructionAST_init_21__21_ (in_mLexicalTagName, in_mTerminalName, inCompiler) ;
  const GGS_LexicalRewindInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalRewindInstructionAST::
LexicalRewindInstructionAST_init_21__21_ (const GGS_LocatedString & in_mLexicalTagName,
                                          const GGS_LocatedString & in_mTerminalName,
                                          Compiler * /* inCompiler */) {
  mProperty_mLexicalTagName = in_mLexicalTagName ;
  mProperty_mTerminalName = in_mTerminalName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRewindInstructionAST::GGS_LexicalRewindInstructionAST (const cPtr_LexicalRewindInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalRewindInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalRewindInstructionAST::readProperty_mLexicalTagName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalRewindInstructionAST * p = (cPtr_LexicalRewindInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRewindInstructionAST) ;
    return p->mProperty_mLexicalTagName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalRewindInstructionAST::readProperty_mTerminalName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalRewindInstructionAST * p = (cPtr_LexicalRewindInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRewindInstructionAST) ;
    return p->mProperty_mTerminalName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalRewindInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalRewindInstructionAST::cPtr_LexicalRewindInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalTagName (),
mProperty_mTerminalName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalRewindInstructionAST::cPtr_LexicalRewindInstructionAST (const GGS_LocatedString & in_mLexicalTagName,
                                                                    const GGS_LocatedString & in_mTerminalName,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mLexicalTagName (),
mProperty_mTerminalName () {
  mProperty_mLexicalTagName = in_mLexicalTagName ;
  mProperty_mTerminalName = in_mTerminalName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalRewindInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalRewindInstructionAST (mProperty_mLexicalTagName, mProperty_mTerminalName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LexicalWhileBranchAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalWhileBranchAST_5D_::GGS__5B_LexicalWhileBranchAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalWhileBranchAST_5D_::GGS__5B_LexicalWhileBranchAST_5D_ (const GGS__5B_LexicalWhileBranchAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalWhileBranchAST_5D_ & GGS__5B_LexicalWhileBranchAST_5D_::operator = (const GGS__5B_LexicalWhileBranchAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalWhileBranchAST_5D_ GGS__5B_LexicalWhileBranchAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LexicalWhileBranchAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalWhileBranchAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalWhileBranchAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalWhileBranchAST_5D_::plusPlusAssignOperation (const GGS_LexicalWhileBranchAST & inValue
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LexicalWhileBranchAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_LexicalWhileBranchAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalWhileBranchAST_5D_ GGS__5B_LexicalWhileBranchAST_5D_::add_operation (const GGS__5B_LexicalWhileBranchAST_5D_ & inOperand,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LexicalWhileBranchAST_5D_ result ;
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

void GGS__5B_LexicalWhileBranchAST_5D_::plusAssignOperation (const GGS__5B_LexicalWhileBranchAST_5D_ inOperand,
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

void GGS__5B_LexicalWhileBranchAST_5D_::setter_append (const GGS_LexicalWhileBranchAST inValue,
                                                       Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalWhileBranchAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LexicalWhileBranchAST_5D_::setter_insert (const GGS_LexicalWhileBranchAST inValue,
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

void GGS__5B_LexicalWhileBranchAST_5D_::setter_remove (GGS_LexicalWhileBranchAST & outValue,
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

void GGS__5B_LexicalWhileBranchAST_5D_::setter_removeFirst (GGS_LexicalWhileBranchAST & outValue,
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

void GGS__5B_LexicalWhileBranchAST_5D_::setter_removeLast (GGS_LexicalWhileBranchAST & outValue,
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

GGS__5B_LexicalWhileBranchAST_5D_ GGS__5B_LexicalWhileBranchAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalWhileBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalWhileBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LexicalWhileBranchAST_5D_::init (THERE) ;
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

GGS__5B_LexicalWhileBranchAST_5D_ GGS__5B_LexicalWhileBranchAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalWhileBranchAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LexicalWhileBranchAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LexicalWhileBranchAST_5D_::init (THERE) ;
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

GGS__5B_LexicalWhileBranchAST_5D_ GGS__5B_LexicalWhileBranchAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                     const GGS_U_33__32_ & inLength,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_LexicalWhileBranchAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LexicalWhileBranchAST_5D_::init (THERE) ;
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
        result = GGS__5B_LexicalWhileBranchAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST GGS__5B_LexicalWhileBranchAST_5D_::getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_LexicalWhileBranchAST result ;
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

GGS_LexicalWhileBranchAST GGS__5B_LexicalWhileBranchAST_5D_::getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const {
  GGS_LexicalWhileBranchAST result ;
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

GGS_LexicalWhileBranchAST GGS__5B_LexicalWhileBranchAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_LexicalWhileBranchAST result ;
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

void GGS__5B_LexicalWhileBranchAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                             const GGS_LexicalWhileBranchAST inValue,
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
// Down Enumerator for @_5B_LexicalWhileBranchAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LexicalWhileBranchAST_5D_::DownEnumerator__5B_LexicalWhileBranchAST_5D_ (const GGS__5B_LexicalWhileBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST DownEnumerator__5B_LexicalWhileBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LexicalWhileBranchAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LexicalWhileBranchAST_5D_::UpEnumerator__5B_LexicalWhileBranchAST_5D_ (const GGS__5B_LexicalWhileBranchAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWhileBranchAST UpEnumerator__5B_LexicalWhileBranchAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalRepeatInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalRepeatInstructionAST::objectCompare (const GGS_LexicalRepeatInstructionAST & inOperand) const {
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

GGS_LexicalRepeatInstructionAST::GGS_LexicalRepeatInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalRepeatInstructionAST GGS_LexicalRepeatInstructionAST::
init_21__21__21_ (const GGS__5B_LexicalInstructionAST_5D_ & in_mRepeatedInstructionList,
                  const GGS__5B_LexicalWhileBranchAST_5D_ & in_mLexicalWhileBranchList,
                  const GGS_Location & in_mLocation,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LexicalRepeatInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalRepeatInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalRepeatInstructionAST_init_21__21__21_ (in_mRepeatedInstructionList, in_mLexicalWhileBranchList, in_mLocation, inCompiler) ;
  const GGS_LexicalRepeatInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalRepeatInstructionAST::
LexicalRepeatInstructionAST_init_21__21__21_ (const GGS__5B_LexicalInstructionAST_5D_ & in_mRepeatedInstructionList,
                                              const GGS__5B_LexicalWhileBranchAST_5D_ & in_mLexicalWhileBranchList,
                                              const GGS_Location & in_mLocation,
                                              Compiler * /* inCompiler */) {
  mProperty_mRepeatedInstructionList = in_mRepeatedInstructionList ;
  mProperty_mLexicalWhileBranchList = in_mLexicalWhileBranchList ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalRepeatInstructionAST::GGS_LexicalRepeatInstructionAST (const cPtr_LexicalRepeatInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalRepeatInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalInstructionAST_5D_ GGS_LexicalRepeatInstructionAST::readProperty_mRepeatedInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalInstructionAST_5D_ () ;
  }else{
    cPtr_LexicalRepeatInstructionAST * p = (cPtr_LexicalRepeatInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRepeatInstructionAST) ;
    return p->mProperty_mRepeatedInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalWhileBranchAST_5D_ GGS_LexicalRepeatInstructionAST::readProperty_mLexicalWhileBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LexicalWhileBranchAST_5D_ () ;
  }else{
    cPtr_LexicalRepeatInstructionAST * p = (cPtr_LexicalRepeatInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRepeatInstructionAST) ;
    return p->mProperty_mLexicalWhileBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LexicalRepeatInstructionAST::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_LexicalRepeatInstructionAST * p = (cPtr_LexicalRepeatInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalRepeatInstructionAST) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalRepeatInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalRepeatInstructionAST::cPtr_LexicalRepeatInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mRepeatedInstructionList (),
mProperty_mLexicalWhileBranchList (),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalRepeatInstructionAST::cPtr_LexicalRepeatInstructionAST (const GGS__5B_LexicalInstructionAST_5D_ & in_mRepeatedInstructionList,
                                                                    const GGS__5B_LexicalWhileBranchAST_5D_ & in_mLexicalWhileBranchList,
                                                                    const GGS_Location & in_mLocation,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mRepeatedInstructionList (),
mProperty_mLexicalWhileBranchList (),
mProperty_mLocation () {
  mProperty_mRepeatedInstructionList = in_mRepeatedInstructionList ;
  mProperty_mLexicalWhileBranchList = in_mLexicalWhileBranchList ;
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalRepeatInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalRepeatInstructionAST (mProperty_mRepeatedInstructionList, mProperty_mLexicalWhileBranchList, mProperty_mLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalWarningInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalWarningInstructionAST::objectCompare (const GGS_LexicalWarningInstructionAST & inOperand) const {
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

GGS_LexicalWarningInstructionAST::GGS_LexicalWarningInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalWarningInstructionAST GGS_LexicalWarningInstructionAST::
init_21_ (const GGS_LocatedString & in_mWarningMessageName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalWarningInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalWarningInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalWarningInstructionAST_init_21_ (in_mWarningMessageName, inCompiler) ;
  const GGS_LexicalWarningInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalWarningInstructionAST::
LexicalWarningInstructionAST_init_21_ (const GGS_LocatedString & in_mWarningMessageName,
                                       Compiler * /* inCompiler */) {
  mProperty_mWarningMessageName = in_mWarningMessageName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalWarningInstructionAST::GGS_LexicalWarningInstructionAST (const cPtr_LexicalWarningInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalWarningInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalWarningInstructionAST::readProperty_mWarningMessageName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalWarningInstructionAST * p = (cPtr_LexicalWarningInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalWarningInstructionAST) ;
    return p->mProperty_mWarningMessageName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalWarningInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalWarningInstructionAST::cPtr_LexicalWarningInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mWarningMessageName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalWarningInstructionAST::cPtr_LexicalWarningInstructionAST (const GGS_LocatedString & in_mWarningMessageName,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mWarningMessageName () {
  mProperty_mWarningMessageName = in_mWarningMessageName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalWarningInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalWarningInstructionAST (mProperty_mWarningMessageName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalDropInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalDropInstructionAST::objectCompare (const GGS_LexicalDropInstructionAST & inOperand) const {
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

GGS_LexicalDropInstructionAST::GGS_LexicalDropInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalDropInstructionAST GGS_LexicalDropInstructionAST::
init_21_ (const GGS_LocatedString & in_mTerminalName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalDropInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalDropInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalDropInstructionAST_init_21_ (in_mTerminalName, inCompiler) ;
  const GGS_LexicalDropInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalDropInstructionAST::
LexicalDropInstructionAST_init_21_ (const GGS_LocatedString & in_mTerminalName,
                                    Compiler * /* inCompiler */) {
  mProperty_mTerminalName = in_mTerminalName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalDropInstructionAST::GGS_LexicalDropInstructionAST (const cPtr_LexicalDropInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalDropInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalDropInstructionAST::readProperty_mTerminalName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalDropInstructionAST * p = (cPtr_LexicalDropInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalDropInstructionAST) ;
    return p->mProperty_mTerminalName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalDropInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalDropInstructionAST::cPtr_LexicalDropInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mTerminalName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalDropInstructionAST::cPtr_LexicalDropInstructionAST (const GGS_LocatedString & in_mTerminalName,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mTerminalName () {
  mProperty_mTerminalName = in_mTerminalName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalDropInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalDropInstructionAST (mProperty_mTerminalName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalErrorInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalErrorInstructionAST::objectCompare (const GGS_LexicalErrorInstructionAST & inOperand) const {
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

GGS_LexicalErrorInstructionAST::GGS_LexicalErrorInstructionAST (void) :
GGS_LexicalInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalErrorInstructionAST GGS_LexicalErrorInstructionAST::
init_21_ (const GGS_LocatedString & in_mErrorMessageName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalErrorInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalErrorInstructionAST (inCompiler COMMA_THERE)) ;
  object->LexicalErrorInstructionAST_init_21_ (in_mErrorMessageName, inCompiler) ;
  const GGS_LexicalErrorInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalErrorInstructionAST::
LexicalErrorInstructionAST_init_21_ (const GGS_LocatedString & in_mErrorMessageName,
                                     Compiler * /* inCompiler */) {
  mProperty_mErrorMessageName = in_mErrorMessageName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalErrorInstructionAST::GGS_LexicalErrorInstructionAST (const cPtr_LexicalErrorInstructionAST * inSourcePtr) :
GGS_LexicalInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalErrorInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalErrorInstructionAST::readProperty_mErrorMessageName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalErrorInstructionAST * p = (cPtr_LexicalErrorInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalErrorInstructionAST) ;
    return p->mProperty_mErrorMessageName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalErrorInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalErrorInstructionAST::cPtr_LexicalErrorInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mErrorMessageName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalErrorInstructionAST::cPtr_LexicalErrorInstructionAST (const GGS_LocatedString & in_mErrorMessageName,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_LexicalInstructionAST (inCompiler COMMA_THERE),
mProperty_mErrorMessageName () {
  mProperty_mErrorMessageName = in_mErrorMessageName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalErrorInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalErrorInstructionAST (mProperty_mErrorMessageName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @Location.sourceFile
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_sourceFile (const GGS_Location & inObject,
                                       Compiler * inCompiler
                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Location temp_1 = inObject ;
    test_0 = temp_1.getter_isNowhere (SOURCE_FILE ("semanticContext.galgas4", 26)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_String ("SOURCE_FILE (\"\", 0)") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_Location temp_2 = inObject ;
    const GGS_Location temp_3 = inObject ;
    result = GGS_String ("SOURCE_FILE (").add_operation (temp_2.getter_file (inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 29)).getter_lastPathComponent (SOURCE_FILE ("semanticContext.galgas4", 29)).getter_utf_38_RepresentationEscapingQuestionMark (SOURCE_FILE ("semanticContext.galgas4", 29)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 29)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 29)).add_operation (temp_3.getter_startLine (inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 29)).getter_string (SOURCE_FILE ("semanticContext.galgas4", 29)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 29)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 29)) ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @Location.commaSourceFile
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_commaSourceFile (const GGS_Location & inObject,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Location temp_0 = inObject ;
  result = GGS_String (" COMMA_").add_operation (extensionGetter_sourceFile (temp_0, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 36)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//   Extension proc @[SemanticInstructionAST].enterInstructionListInSemanticContext
//--------------------------------------------------------------------------------------------------

void extensionMethod_enterInstructionListInSemanticContext (const GGS__5B_SemanticInstructionAST_5D_ inObject,
                                                            GGS_UnifiedTypeMap & ioArgument_ioTypeMap,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS__5B_SemanticInstructionAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_SemanticInstructionAST_5D_ enumerator_2414 (temp_0) ;
  while (enumerator_2414.hasCurrentObject ()) {
    callExtensionMethod_enterInstructionInSemanticContext ((cPtr_SemanticInstructionAST *) enumerator_2414.current (HERE).ptr (), ioArgument_ioTypeMap, inCompiler COMMA_SOURCE_FILE ("semanticContext.galgas4", 53)) ;
    enumerator_2414.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//  Map type @GrammarLabelMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap::GGS_GrammarLabelMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap::~ GGS_GrammarLabelMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap::GGS_GrammarLabelMap (const GGS_GrammarLabelMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap & GGS_GrammarLabelMap::operator = (const GGS_GrammarLabelMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap GGS_GrammarLabelMap::init (LOCATION_ARGS) {
  GGS_GrammarLabelMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarLabelMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_GrammarLabelMap::getter_contains (const GGS_String & inKey
                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_GrammarLabelMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarLabelMap::getter_locationForKey (const GGS_String & inKey,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_GrammarLabelMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GrammarLabelMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_GrammarLabelMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::performInsert (const GGS_GrammarLabelMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_GrammarLabelMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element>
GGS_GrammarLabelMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_GrammarLabelMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element>>
GGS_GrammarLabelMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_GrammarLabelMap::getter_keySet (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element_3F_ GGS_GrammarLabelMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_GrammarLabelMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_GrammarLabelMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_GrammarLabelMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLabelSignature = info->mProperty_mLabelSignature ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::setter_insertKey (GGS_LocatedString inLKey,
                                            GGS__5B_FormalParameterSignatureElement_5D_ inArgument0,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) {
  const GGS_GrammarLabelMap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' grammar label has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::method_searchKey (GGS_LocatedString inLKey,
                                            GGS__5B_FormalParameterSignatureElement_5D_ & outArgument0,
                                            Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_GrammarLabelMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' grammar label is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mLabelSignature ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GrammarLabelMap::setter_setMLabelSignatureForKey (GGS__5B_FormalParameterSignatureElement_5D_ inValue,
                                                           GGS_String inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GrammarLabelMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLabelSignature = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @GrammarLabelMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_GrammarLabelMap::DownEnumerator_GrammarLabelMap (const GGS_GrammarLabelMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element DownEnumerator_GrammarLabelMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_GrammarLabelMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ DownEnumerator_GrammarLabelMap::current_mLabelSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLabelSignature ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @GrammarLabelMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_GrammarLabelMap::UpEnumerator_GrammarLabelMap (const GGS_GrammarLabelMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap_5F_element UpEnumerator_GrammarLabelMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_GrammarLabelMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterSignatureElement_5D_ UpEnumerator_GrammarLabelMap::current_mLabelSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLabelSignature ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @GrammarMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap::GGS_GrammarMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap::~ GGS_GrammarMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap::GGS_GrammarMap (const GGS_GrammarMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap & GGS_GrammarMap::operator = (const GGS_GrammarMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap GGS_GrammarMap::init (LOCATION_ARGS) {
  GGS_GrammarMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_GrammarMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_GrammarMap::getter_contains (const GGS_String & inKey
                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_GrammarMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GrammarMap::getter_locationForKey (const GGS_String & inKey,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_GrammarMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GrammarMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_GrammarMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::performInsert (const GGS_GrammarMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_GrammarMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element>
GGS_GrammarMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_GrammarMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element>>
GGS_GrammarMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_GrammarMap::getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element_3F_ GGS_GrammarMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_GrammarMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_GrammarMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_GrammarMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLabelMap = info->mProperty_mLabelMap ;
      element.mProperty_mHasIndexing = info->mProperty_mHasIndexing ;
      element.mProperty_mHasTranslateFeature = info->mProperty_mHasTranslateFeature ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::setter_insertGrammar (GGS_LocatedString inLKey,
                                           GGS_GrammarLabelMap inArgument0,
                                           GGS_Bool inArgument1,
                                           GGS_Bool inArgument2,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_GrammarMap_5F_element element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "the '%K' grammar has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::method_searchKey (GGS_LocatedString inLKey,
                                       GGS_GrammarLabelMap & outArgument0,
                                       GGS_Bool & outArgument1,
                                       GGS_Bool & outArgument2,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_GrammarMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' grammar is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
  }else{
    outArgument0 = info->mProperty_mLabelMap ;
    outArgument1 = info->mProperty_mHasIndexing ;
    outArgument2 = info->mProperty_mHasTranslateFeature ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::setter_setMLabelMapForKey (GGS_GrammarLabelMap inValue,
                                                GGS_String inKey,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GrammarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLabelMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::setter_setMHasIndexingForKey (GGS_Bool inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GrammarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mHasIndexing = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GrammarMap::setter_setMHasTranslateFeatureForKey (GGS_Bool inValue,
                                                           GGS_String inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GrammarMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mHasTranslateFeature = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @GrammarMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_GrammarMap::DownEnumerator_GrammarMap (const GGS_GrammarMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element DownEnumerator_GrammarMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_GrammarMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap DownEnumerator_GrammarMap::current_mLabelMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLabelMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_GrammarMap::current_mHasIndexing (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mHasIndexing ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_GrammarMap::current_mHasTranslateFeature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @GrammarMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_GrammarMap::UpEnumerator_GrammarMap (const GGS_GrammarMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarMap_5F_element UpEnumerator_GrammarMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_GrammarMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_GrammarLabelMap UpEnumerator_GrammarMap::current_mLabelMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLabelMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_GrammarMap::current_mHasIndexing (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mHasIndexing ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_GrammarMap::current_mHasTranslateFeature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mHasTranslateFeature ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @FunctionMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap::GGS_FunctionMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap::~ GGS_FunctionMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap::GGS_FunctionMap (const GGS_FunctionMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap & GGS_FunctionMap::operator = (const GGS_FunctionMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap GGS_FunctionMap::init (LOCATION_ARGS) {
  GGS_FunctionMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_FunctionMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FunctionMap::getter_contains (const GGS_String & inKey
                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_FunctionMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_FunctionMap::getter_locationForKey (const GGS_String & inKey,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_FunctionMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FunctionMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_FunctionMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::performInsert (const GGS_FunctionMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_FunctionMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element>
GGS_FunctionMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_FunctionMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element>>
GGS_FunctionMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_FunctionMap::getter_keySet (Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element_3F_ GGS_FunctionMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_FunctionMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_FunctionMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_FunctionMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mFunctionSignature = info->mProperty_mFunctionSignature ;
      element.mProperty_mResultType = info->mProperty_mResultType ;
      element.mProperty_mIsInternal = info->mProperty_mIsInternal ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::setter_insertKey (GGS_LocatedString inLKey,
                                        GGS__5B_FunctionSignatureElement_5D_ inArgument0,
                                        GGS_UnifiedTypeMapEntry inArgument1,
                                        GGS_Bool inArgument2,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) {
  const GGS_FunctionMap_5F_element element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "the '%K' function has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::method_searchKey (GGS_LocatedString inLKey,
                                        GGS__5B_FunctionSignatureElement_5D_ & outArgument0,
                                        GGS_UnifiedTypeMapEntry & outArgument1,
                                        GGS_Bool & outArgument2,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_FunctionMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' function is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
  }else{
    outArgument0 = info->mProperty_mFunctionSignature ;
    outArgument1 = info->mProperty_mResultType ;
    outArgument2 = info->mProperty_mIsInternal ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::setter_setMFunctionSignatureForKey (GGS__5B_FunctionSignatureElement_5D_ inValue,
                                                          GGS_String inKey,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FunctionMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFunctionSignature = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::setter_setMResultTypeForKey (GGS_UnifiedTypeMapEntry inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FunctionMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mResultType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FunctionMap::setter_setMIsInternalForKey (GGS_Bool inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FunctionMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIsInternal = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @FunctionMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_FunctionMap::DownEnumerator_FunctionMap (const GGS_FunctionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element DownEnumerator_FunctionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_FunctionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FunctionSignatureElement_5D_ DownEnumerator_FunctionMap::current_mFunctionSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFunctionSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry DownEnumerator_FunctionMap::current_mResultType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mResultType ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_FunctionMap::current_mIsInternal (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsInternal ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @FunctionMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_FunctionMap::UpEnumerator_FunctionMap (const GGS_FunctionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_FunctionMap_5F_element UpEnumerator_FunctionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_FunctionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FunctionSignatureElement_5D_ UpEnumerator_FunctionMap::current_mFunctionSignature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFunctionSignature ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry UpEnumerator_FunctionMap::current_mResultType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mResultType ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_FunctionMap::current_mIsInternal (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsInternal ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @LexiqueComponentMapForSemanticAnalysis
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis::GGS_LexiqueComponentMapForSemanticAnalysis (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis::~ GGS_LexiqueComponentMapForSemanticAnalysis (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis::GGS_LexiqueComponentMapForSemanticAnalysis (const GGS_LexiqueComponentMapForSemanticAnalysis & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis & GGS_LexiqueComponentMapForSemanticAnalysis::operator = (const GGS_LexiqueComponentMapForSemanticAnalysis & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis GGS_LexiqueComponentMapForSemanticAnalysis::init (LOCATION_ARGS) {
  GGS_LexiqueComponentMapForSemanticAnalysis result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_LexiqueComponentMapForSemanticAnalysis::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LexiqueComponentMapForSemanticAnalysis::getter_contains (const GGS_String & inKey
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_LexiqueComponentMapForSemanticAnalysis::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_LexiqueComponentMapForSemanticAnalysis::getter_locationForKey (const GGS_String & inKey,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_LexiqueComponentMapForSemanticAnalysis::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LexiqueComponentMapForSemanticAnalysis::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::performInsert (const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>
GGS_LexiqueComponentMapForSemanticAnalysis::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_LexiqueComponentMapForSemanticAnalysis::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>>
GGS_LexiqueComponentMapForSemanticAnalysis::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_LexiqueComponentMapForSemanticAnalysis::getter_keySet (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ GGS_LexiqueComponentMapForSemanticAnalysis::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_LexiqueComponentMapForSemanticAnalysis_5F_element_3F_::init_nil () ;
    }else{
      GGS_LexiqueComponentMapForSemanticAnalysis_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mTerminalMap = info->mProperty_mTerminalMap ;
      element.mProperty_mIndexingListAST = info->mProperty_mIndexingListAST ;
      element.mProperty_mTerminalListAST = info->mProperty_mTerminalListAST ;
      element.mProperty_mLexicalAttributeListAST = info->mProperty_mLexicalAttributeListAST ;
      element.mProperty_mLexicalListDeclarationListAST = info->mProperty_mLexicalListDeclarationListAST ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::setter_insertKey (GGS_LocatedString inLKey,
                                                                   GGS_TerminalMap inArgument0,
                                                                   GGS__5B_IndexingAST_5D_ inArgument1,
                                                                   GGS__5B_TerminalDeclarationAST_5D_ inArgument2,
                                                                   GGS__5B_LexicalAttributeAST_5D_ inArgument3,
                                                                   GGS__5B_LexicalListDeclarationAST_5D_ inArgument4,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  const GGS_LexiqueComponentMapForSemanticAnalysis_5F_element element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3, inArgument4) ;
  const char * kInsertErrorMessage = "redefinition of the '%K' lexique component: it has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::method_searchKey (GGS_LocatedString inLKey,
                                                                   GGS_TerminalMap & outArgument0,
                                                                   GGS__5B_IndexingAST_5D_ & outArgument1,
                                                                   GGS__5B_TerminalDeclarationAST_5D_ & outArgument2,
                                                                   GGS__5B_LexicalAttributeAST_5D_ & outArgument3,
                                                                   GGS__5B_LexicalListDeclarationAST_5D_ & outArgument4,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' lexique component is not imported" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
    outArgument4.drop () ;
  }else{
    outArgument0 = info->mProperty_mTerminalMap ;
    outArgument1 = info->mProperty_mIndexingListAST ;
    outArgument2 = info->mProperty_mTerminalListAST ;
    outArgument3 = info->mProperty_mLexicalAttributeListAST ;
    outArgument4 = info->mProperty_mLexicalListDeclarationListAST ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::setter_setMTerminalMapForKey (GGS_TerminalMap inValue,
                                                                               GGS_String inKey,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mTerminalMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::setter_setMIndexingListASTForKey (GGS__5B_IndexingAST_5D_ inValue,
                                                                                   GGS_String inKey,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIndexingListAST = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::setter_setMTerminalListASTForKey (GGS__5B_TerminalDeclarationAST_5D_ inValue,
                                                                                   GGS_String inKey,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mTerminalListAST = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::setter_setMLexicalAttributeListASTForKey (GGS__5B_LexicalAttributeAST_5D_ inValue,
                                                                                           GGS_String inKey,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLexicalAttributeListAST = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_LexiqueComponentMapForSemanticAnalysis::setter_setMLexicalListDeclarationListASTForKey (GGS__5B_LexicalListDeclarationAST_5D_ inValue,
                                                                                                 GGS_String inKey,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_LexiqueComponentMapForSemanticAnalysis_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLexicalListDeclarationListAST = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @LexiqueComponentMapForSemanticAnalysis
//--------------------------------------------------------------------------------------------------

DownEnumerator_LexiqueComponentMapForSemanticAnalysis::DownEnumerator_LexiqueComponentMapForSemanticAnalysis (const GGS_LexiqueComponentMapForSemanticAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mTerminalMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminalMap ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_IndexingAST_5D_ DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mIndexingListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndexingListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalDeclarationAST_5D_ DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mTerminalListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminalListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mLexicalAttributeListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexicalAttributeListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalListDeclarationAST_5D_ DownEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mLexicalListDeclarationListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexicalListDeclarationListAST ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @LexiqueComponentMapForSemanticAnalysis
//--------------------------------------------------------------------------------------------------

UpEnumerator_LexiqueComponentMapForSemanticAnalysis::UpEnumerator_LexiqueComponentMapForSemanticAnalysis (const GGS_LexiqueComponentMapForSemanticAnalysis & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexiqueComponentMapForSemanticAnalysis_5F_element UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalMap UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mTerminalMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminalMap ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_IndexingAST_5D_ UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mIndexingListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndexingListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalDeclarationAST_5D_ UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mTerminalListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mTerminalListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalAttributeAST_5D_ UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mLexicalAttributeListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexicalAttributeListAST ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LexicalListDeclarationAST_5D_ UpEnumerator_LexiqueComponentMapForSemanticAnalysis::current_mLexicalListDeclarationListAST (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexicalListDeclarationListAST ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @SyntaxComponentMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap::GGS_SyntaxComponentMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap::~ GGS_SyntaxComponentMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap::GGS_SyntaxComponentMap (const GGS_SyntaxComponentMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap & GGS_SyntaxComponentMap::operator = (const GGS_SyntaxComponentMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap GGS_SyntaxComponentMap::init (LOCATION_ARGS) {
  GGS_SyntaxComponentMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxComponentMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SyntaxComponentMap::getter_contains (const GGS_String & inKey
                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SyntaxComponentMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SyntaxComponentMap::getter_locationForKey (const GGS_String & inKey,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_SyntaxComponentMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxComponentMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_SyntaxComponentMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::performInsert (const GGS_SyntaxComponentMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_SyntaxComponentMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element>
GGS_SyntaxComponentMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_SyntaxComponentMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element>>
GGS_SyntaxComponentMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_SyntaxComponentMap::getter_keySet (Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element_3F_ GGS_SyntaxComponentMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_SyntaxComponentMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_SyntaxComponentMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_SyntaxComponentMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLexiqueName = info->mProperty_mLexiqueName ;
      element.mProperty_mNonterminalDeclarationList = info->mProperty_mNonterminalDeclarationList ;
      element.mProperty_mRuleList = info->mProperty_mRuleList ;
      element.mProperty_mHasTranslateFeature = info->mProperty_mHasTranslateFeature ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::setter_insertKey (GGS_LocatedString inLKey,
                                               GGS_LocatedString inArgument0,
                                               GGS__5B_NonterminalDeclarationAST_5D_ inArgument1,
                                               GGS__5B_SyntaxRuleAST_5D_ inArgument2,
                                               GGS_Bool inArgument3,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  const GGS_SyntaxComponentMap_5F_element element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3) ;
  const char * kInsertErrorMessage = "the '%K' syntax component has already been parsed" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::method_searchKey (GGS_LocatedString inLKey,
                                               GGS_LocatedString & outArgument0,
                                               GGS__5B_NonterminalDeclarationAST_5D_ & outArgument1,
                                               GGS__5B_SyntaxRuleAST_5D_ & outArgument2,
                                               GGS_Bool & outArgument3,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_SyntaxComponentMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' syntax component is not parsed" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
  }else{
    outArgument0 = info->mProperty_mLexiqueName ;
    outArgument1 = info->mProperty_mNonterminalDeclarationList ;
    outArgument2 = info->mProperty_mRuleList ;
    outArgument3 = info->mProperty_mHasTranslateFeature ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::setter_setMLexiqueNameForKey (GGS_LocatedString inValue,
                                                           GGS_String inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SyntaxComponentMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mLexiqueName = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::setter_setMNonterminalDeclarationListForKey (GGS__5B_NonterminalDeclarationAST_5D_ inValue,
                                                                          GGS_String inKey,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SyntaxComponentMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mNonterminalDeclarationList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::setter_setMRuleListForKey (GGS__5B_SyntaxRuleAST_5D_ inValue,
                                                        GGS_String inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SyntaxComponentMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mRuleList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_SyntaxComponentMap::setter_setMHasTranslateFeatureForKey (GGS_Bool inValue,
                                                                   GGS_String inKey,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_SyntaxComponentMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mHasTranslateFeature = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @SyntaxComponentMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_SyntaxComponentMap::DownEnumerator_SyntaxComponentMap (const GGS_SyntaxComponentMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element DownEnumerator_SyntaxComponentMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_SyntaxComponentMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_SyntaxComponentMap::current_mLexiqueName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexiqueName ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_ DownEnumerator_SyntaxComponentMap::current_mNonterminalDeclarationList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonterminalDeclarationList ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_ DownEnumerator_SyntaxComponentMap::current_mRuleList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mRuleList ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_SyntaxComponentMap::current_mHasTranslateFeature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @SyntaxComponentMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_SyntaxComponentMap::UpEnumerator_SyntaxComponentMap (const GGS_SyntaxComponentMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxComponentMap_5F_element UpEnumerator_SyntaxComponentMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_SyntaxComponentMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_SyntaxComponentMap::current_mLexiqueName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexiqueName ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_ UpEnumerator_SyntaxComponentMap::current_mNonterminalDeclarationList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mNonterminalDeclarationList ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_ UpEnumerator_SyntaxComponentMap::current_mRuleList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mRuleList ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_SyntaxComponentMap::current_mHasTranslateFeature (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mHasTranslateFeature ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @GlobalConstantMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap::GGS_GlobalConstantMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap::~ GGS_GlobalConstantMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap::GGS_GlobalConstantMap (const GGS_GlobalConstantMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap & GGS_GlobalConstantMap::operator = (const GGS_GlobalConstantMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap GGS_GlobalConstantMap::init (LOCATION_ARGS) {
  GGS_GlobalConstantMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_GlobalConstantMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_GlobalConstantMap::getter_contains (const GGS_String & inKey
                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_GlobalConstantMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_GlobalConstantMap::getter_locationForKey (const GGS_String & inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_GlobalConstantMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_GlobalConstantMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_GlobalConstantMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::performInsert (const GGS_GlobalConstantMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_GlobalConstantMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element>
GGS_GlobalConstantMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_GlobalConstantMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element>>
GGS_GlobalConstantMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_GlobalConstantMap::getter_keySet (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element_3F_ GGS_GlobalConstantMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_GlobalConstantMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_GlobalConstantMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_GlobalConstantMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_GlobalConstantMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mType = info->mProperty_mType ;
      element.mProperty_mIsPrivate = info->mProperty_mIsPrivate ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::setter_insert (GGS_LocatedString inLKey,
                                           GGS_UnifiedTypeMapEntry inArgument0,
                                           GGS_Bool inArgument1,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_GlobalConstantMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' global constant has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::setter_setMTypeForKey (GGS_UnifiedTypeMapEntry inValue,
                                                   GGS_String inKey,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GlobalConstantMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_GlobalConstantMap::setter_setMIsPrivateForKey (GGS_Bool inValue,
                                                        GGS_String inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_GlobalConstantMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIsPrivate = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @GlobalConstantMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_GlobalConstantMap::DownEnumerator_GlobalConstantMap (const GGS_GlobalConstantMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element DownEnumerator_GlobalConstantMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_GlobalConstantMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry DownEnumerator_GlobalConstantMap::current_mType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mType ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_GlobalConstantMap::current_mIsPrivate (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsPrivate ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @GlobalConstantMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_GlobalConstantMap::UpEnumerator_GlobalConstantMap (const GGS_GlobalConstantMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GlobalConstantMap_5F_element UpEnumerator_GlobalConstantMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_GlobalConstantMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_UnifiedTypeMapEntry UpEnumerator_GlobalConstantMap::current_mType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mType ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_GlobalConstantMap::current_mIsPrivate (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsPrivate ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @FilewrapperMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap::GGS_FilewrapperMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap::~ GGS_FilewrapperMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap::GGS_FilewrapperMap (const GGS_FilewrapperMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap & GGS_FilewrapperMap::operator = (const GGS_FilewrapperMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap GGS_FilewrapperMap::init (LOCATION_ARGS) {
  GGS_FilewrapperMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_FilewrapperMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FilewrapperMap::getter_contains (const GGS_String & inKey
                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_FilewrapperMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_FilewrapperMap::getter_locationForKey (const GGS_String & inKey,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_FilewrapperMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_FilewrapperMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_FilewrapperMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::performInsert (const GGS_FilewrapperMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_FilewrapperMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element>
GGS_FilewrapperMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_FilewrapperMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element>>
GGS_FilewrapperMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_FilewrapperMap::getter_keySet (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element_3F_ GGS_FilewrapperMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_FilewrapperMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_FilewrapperMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_FilewrapperMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mFilewrapperPath = info->mProperty_mFilewrapperPath ;
      element.mProperty_mFilewrapperExtensionList = info->mProperty_mFilewrapperExtensionList ;
      element.mProperty_mFilewrapperFileMap = info->mProperty_mFilewrapperFileMap ;
      element.mProperty_mFilewrapperDirectoryMap = info->mProperty_mFilewrapperDirectoryMap ;
      element.mProperty_mIsInternal = info->mProperty_mIsInternal ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::setter_insertKey (GGS_LocatedString inLKey,
                                           GGS_LocatedString inArgument0,
                                           GGS__5B_LocatedString_5D_ inArgument1,
                                           GGS_WrapperFileMap inArgument2,
                                           GGS_WrapperDirectoryMap inArgument3,
                                           GGS_Bool inArgument4,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
  const GGS_FilewrapperMap_5F_element element (inLKey, inArgument0, inArgument1, inArgument2, inArgument3, inArgument4) ;
  const char * kInsertErrorMessage = "the '%K' filewrapper has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::method_searchKey (GGS_LocatedString inLKey,
                                           GGS_LocatedString & outArgument0,
                                           GGS__5B_LocatedString_5D_ & outArgument1,
                                           GGS_WrapperFileMap & outArgument2,
                                           GGS_WrapperDirectoryMap & outArgument3,
                                           GGS_Bool & outArgument4,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_FilewrapperMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' filewrapper is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
    outArgument2.drop () ;
    outArgument3.drop () ;
    outArgument4.drop () ;
  }else{
    outArgument0 = info->mProperty_mFilewrapperPath ;
    outArgument1 = info->mProperty_mFilewrapperExtensionList ;
    outArgument2 = info->mProperty_mFilewrapperFileMap ;
    outArgument3 = info->mProperty_mFilewrapperDirectoryMap ;
    outArgument4 = info->mProperty_mIsInternal ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::setter_setMFilewrapperPathForKey (GGS_LocatedString inValue,
                                                           GGS_String inKey,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FilewrapperMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFilewrapperPath = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::setter_setMFilewrapperExtensionListForKey (GGS__5B_LocatedString_5D_ inValue,
                                                                    GGS_String inKey,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FilewrapperMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFilewrapperExtensionList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::setter_setMFilewrapperFileMapForKey (GGS_WrapperFileMap inValue,
                                                              GGS_String inKey,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FilewrapperMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFilewrapperFileMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::setter_setMFilewrapperDirectoryMapForKey (GGS_WrapperDirectoryMap inValue,
                                                                   GGS_String inKey,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FilewrapperMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFilewrapperDirectoryMap = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_FilewrapperMap::setter_setMIsInternalForKey (GGS_Bool inValue,
                                                      GGS_String inKey,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_FilewrapperMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIsInternal = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @FilewrapperMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_FilewrapperMap::DownEnumerator_FilewrapperMap (const GGS_FilewrapperMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element DownEnumerator_FilewrapperMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_FilewrapperMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_FilewrapperMap::current_mFilewrapperPath (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperPath ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ DownEnumerator_FilewrapperMap::current_mFilewrapperExtensionList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperExtensionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap DownEnumerator_FilewrapperMap::current_mFilewrapperFileMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperFileMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap DownEnumerator_FilewrapperMap::current_mFilewrapperDirectoryMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperDirectoryMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool DownEnumerator_FilewrapperMap::current_mIsInternal (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsInternal ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @FilewrapperMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_FilewrapperMap::UpEnumerator_FilewrapperMap (const GGS_FilewrapperMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperMap_5F_element UpEnumerator_FilewrapperMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_FilewrapperMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_FilewrapperMap::current_mFilewrapperPath (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperPath ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ UpEnumerator_FilewrapperMap::current_mFilewrapperExtensionList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperExtensionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperFileMap UpEnumerator_FilewrapperMap::current_mFilewrapperFileMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperFileMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_WrapperDirectoryMap UpEnumerator_FilewrapperMap::current_mFilewrapperDirectoryMap (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFilewrapperDirectoryMap ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool UpEnumerator_FilewrapperMap::current_mIsInternal (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIsInternal ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionInitializerMapForType
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType::GGS_ExtensionInitializerMapForType (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType::~ GGS_ExtensionInitializerMapForType (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType::GGS_ExtensionInitializerMapForType (const GGS_ExtensionInitializerMapForType & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType & GGS_ExtensionInitializerMapForType::operator = (const GGS_ExtensionInitializerMapForType & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType GGS_ExtensionInitializerMapForType::init (LOCATION_ARGS) {
  GGS_ExtensionInitializerMapForType result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionInitializerMapForType::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionInitializerMapForType::getter_contains (const GGS_String & inKey
                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionInitializerMapForType::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionInitializerMapForType::getter_locationForKey (const GGS_String & inKey,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionInitializerMapForType::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionInitializerMapForType::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionInitializerMapForType_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType::performInsert (const GGS_ExtensionInitializerMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionInitializerMapForType_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element>
GGS_ExtensionInitializerMapForType::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionInitializerMapForType::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element>>
GGS_ExtensionInitializerMapForType::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionInitializerMapForType::getter_keySet (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element_3F_ GGS_ExtensionInitializerMapForType::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionInitializerMapForType_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionInitializerMapForType_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionInitializerMapForType_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mFormalParameterList = info->mProperty_mFormalParameterList ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType::setter_insertKey (GGS_LocatedString inLKey,
                                                           GGS__5B_FormalInputParameterAST_5D_ inArgument0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  const GGS_ExtensionInitializerMapForType_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' initializer has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerMapForType::setter_setMFormalParameterListForKey (GGS__5B_FormalInputParameterAST_5D_ inValue,
                                                                               GGS_String inKey,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionInitializerMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFormalParameterList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionInitializerMapForType
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionInitializerMapForType::DownEnumerator_ExtensionInitializerMapForType (const GGS_ExtensionInitializerMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element DownEnumerator_ExtensionInitializerMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionInitializerMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalInputParameterAST_5D_ DownEnumerator_ExtensionInitializerMapForType::current_mFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParameterList ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionInitializerMapForType
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionInitializerMapForType::UpEnumerator_ExtensionInitializerMapForType (const GGS_ExtensionInitializerMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType_5F_element UpEnumerator_ExtensionInitializerMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionInitializerMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalInputParameterAST_5D_ UpEnumerator_ExtensionInitializerMapForType::current_mFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParameterList ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionInitializerForBuildingContext
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext::GGS_ExtensionInitializerForBuildingContext (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext::~ GGS_ExtensionInitializerForBuildingContext (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext::GGS_ExtensionInitializerForBuildingContext (const GGS_ExtensionInitializerForBuildingContext & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext & GGS_ExtensionInitializerForBuildingContext::operator = (const GGS_ExtensionInitializerForBuildingContext & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext GGS_ExtensionInitializerForBuildingContext::init (LOCATION_ARGS) {
  GGS_ExtensionInitializerForBuildingContext result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionInitializerForBuildingContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionInitializerForBuildingContext::getter_contains (const GGS_String & inKey
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionInitializerForBuildingContext::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionInitializerForBuildingContext::getter_locationForKey (const GGS_String & inKey,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionInitializerForBuildingContext::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionInitializerForBuildingContext::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionInitializerForBuildingContext_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::performInsert (const GGS_ExtensionInitializerForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionInitializerForBuildingContext_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>
GGS_ExtensionInitializerForBuildingContext::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionInitializerForBuildingContext::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>>
GGS_ExtensionInitializerForBuildingContext::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionInitializerForBuildingContext::getter_keySet (Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ GGS_ExtensionInitializerForBuildingContext::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionInitializerForBuildingContext_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionInitializerForBuildingContext_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionInitializerForBuildingContext_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mExtensionInitializerMapForType = info->mProperty_mExtensionInitializerMapForType ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element GGS_ExtensionInitializerForBuildingContext::readSubscript__3F_searchKey (const GGS_LocatedString & inLKey,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_ExtensionInitializerForBuildingContext_5F_element result ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element> info = infoForKey (key) ;
    if (info.isNotNil ()) {
      result = info.value () ;
    }else{
      const char * kErrorMessage = "internal error" ;
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::setter_insertKey (GGS_LocatedString inLKey,
                                                                   GGS_ExtensionInitializerMapForType inArgument0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) {
  const GGS_ExtensionInitializerForBuildingContext_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "internal error" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::method_searchKey (GGS_LocatedString inLKey,
                                                                   GGS_ExtensionInitializerMapForType & outArgument0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "internal error" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mExtensionInitializerMapForType ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::setter_replaceKey (GGS_ExtensionInitializerForBuildingContext_5F_element inElement,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.isValid ()) {
    const char * kReplaceErrorMessage = "internal error" ;
    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionInitializerForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (
        inElement.mProperty_lkey,
        nearestKeyArray,
        kReplaceErrorMessage
        COMMA_THERE
      ) ;
    }else{
      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_ExtensionInitializerForBuildingContext_5F_element>::make (inElement COMMA_THERE) ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionInitializerForBuildingContext::setter_setMExtensionInitializerMapForTypeForKey (GGS_ExtensionInitializerMapForType inValue,
                                                                                                  GGS_String inKey,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionInitializerForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mExtensionInitializerMapForType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionInitializerForBuildingContext
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionInitializerForBuildingContext::DownEnumerator_ExtensionInitializerForBuildingContext (const GGS_ExtensionInitializerForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element DownEnumerator_ExtensionInitializerForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionInitializerForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType DownEnumerator_ExtensionInitializerForBuildingContext::current_mExtensionInitializerMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionInitializerMapForType ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionInitializerForBuildingContext
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionInitializerForBuildingContext::UpEnumerator_ExtensionInitializerForBuildingContext (const GGS_ExtensionInitializerForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerForBuildingContext_5F_element UpEnumerator_ExtensionInitializerForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionInitializerForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionInitializerMapForType UpEnumerator_ExtensionInitializerForBuildingContext::current_mExtensionInitializerMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionInitializerMapForType ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionMethodMapForType
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType::GGS_ExtensionMethodMapForType (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType::~ GGS_ExtensionMethodMapForType (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType::GGS_ExtensionMethodMapForType (const GGS_ExtensionMethodMapForType & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType & GGS_ExtensionMethodMapForType::operator = (const GGS_ExtensionMethodMapForType & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType GGS_ExtensionMethodMapForType::init (LOCATION_ARGS) {
  GGS_ExtensionMethodMapForType result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForType::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionMethodMapForType::getter_contains (const GGS_String & inKey
                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionMethodMapForType::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionMethodMapForType::getter_locationForKey (const GGS_String & inKey,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionMethodMapForType::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForType::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionMethodMapForType_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::performInsert (const GGS_ExtensionMethodMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForType_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element>
GGS_ExtensionMethodMapForType::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionMethodMapForType::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element>>
GGS_ExtensionMethodMapForType::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionMethodMapForType::getter_keySet (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element_3F_ GGS_ExtensionMethodMapForType::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionMethodMapForType_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionMethodMapForType_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionMethodMapForType_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mFormalParameterList = info->mProperty_mFormalParameterList ;
      element.mProperty_mQualifier = info->mProperty_mQualifier ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::setter_insertKey (GGS_LocatedString inLKey,
                                                      GGS__5B_FormalParameterAST_5D_ inArgument0,
                                                      GGS_MethodQualifier inArgument1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  const GGS_ExtensionMethodMapForType_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' proc has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::setter_setMFormalParameterListForKey (GGS__5B_FormalParameterAST_5D_ inValue,
                                                                          GGS_String inKey,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFormalParameterList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForType::setter_setMQualifierForKey (GGS_MethodQualifier inValue,
                                                                GGS_String inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mQualifier = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionMethodMapForType
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionMethodMapForType::DownEnumerator_ExtensionMethodMapForType (const GGS_ExtensionMethodMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element DownEnumerator_ExtensionMethodMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionMethodMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterAST_5D_ DownEnumerator_ExtensionMethodMapForType::current_mFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier DownEnumerator_ExtensionMethodMapForType::current_mQualifier (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mQualifier ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionMethodMapForType
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionMethodMapForType::UpEnumerator_ExtensionMethodMapForType (const GGS_ExtensionMethodMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType_5F_element UpEnumerator_ExtensionMethodMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionMethodMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterAST_5D_ UpEnumerator_ExtensionMethodMapForType::current_mFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier UpEnumerator_ExtensionMethodMapForType::current_mQualifier (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mQualifier ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionMethodMapForBuildingContext
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext::GGS_ExtensionMethodMapForBuildingContext (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext::~ GGS_ExtensionMethodMapForBuildingContext (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext::GGS_ExtensionMethodMapForBuildingContext (const GGS_ExtensionMethodMapForBuildingContext & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext & GGS_ExtensionMethodMapForBuildingContext::operator = (const GGS_ExtensionMethodMapForBuildingContext & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext GGS_ExtensionMethodMapForBuildingContext::init (LOCATION_ARGS) {
  GGS_ExtensionMethodMapForBuildingContext result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMethodMapForBuildingContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionMethodMapForBuildingContext::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionMethodMapForBuildingContext::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionMethodMapForBuildingContext::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionMethodMapForBuildingContext::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMethodMapForBuildingContext::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionMethodMapForBuildingContext_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::performInsert (const GGS_ExtensionMethodMapForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForBuildingContext_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>
GGS_ExtensionMethodMapForBuildingContext::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionMethodMapForBuildingContext::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>>
GGS_ExtensionMethodMapForBuildingContext::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionMethodMapForBuildingContext::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ GGS_ExtensionMethodMapForBuildingContext::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionMethodMapForBuildingContext_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionMethodMapForBuildingContext_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mExtensionMethodMapForType = info->mProperty_mExtensionMethodMapForType ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element GGS_ExtensionMethodMapForBuildingContext::readSubscript__3F_searchKey (const GGS_LocatedString & inLKey,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_ExtensionMethodMapForBuildingContext_5F_element result ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element> info = infoForKey (key) ;
    if (info.isNotNil ()) {
      result = info.value () ;
    }else{
      const char * kErrorMessage = "internal error" ;
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::setter_insertKey (GGS_LocatedString inLKey,
                                                                 GGS_ExtensionMethodMapForType inArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_ExtensionMethodMapForBuildingContext_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "internal error" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::method_searchKey (GGS_LocatedString inLKey,
                                                                 GGS_ExtensionMethodMapForType & outArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "internal error" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mExtensionMethodMapForType ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::setter_replaceKey (GGS_ExtensionMethodMapForBuildingContext_5F_element inElement,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.isValid ()) {
    const char * kReplaceErrorMessage = "internal error" ;
    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (
        inElement.mProperty_lkey,
        nearestKeyArray,
        kReplaceErrorMessage
        COMMA_THERE
      ) ;
    }else{
      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_ExtensionMethodMapForBuildingContext_5F_element>::make (inElement COMMA_THERE) ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMethodMapForBuildingContext::setter_setMExtensionMethodMapForTypeForKey (GGS_ExtensionMethodMapForType inValue,
                                                                                           GGS_String inKey,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMethodMapForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mExtensionMethodMapForType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionMethodMapForBuildingContext
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionMethodMapForBuildingContext::DownEnumerator_ExtensionMethodMapForBuildingContext (const GGS_ExtensionMethodMapForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element DownEnumerator_ExtensionMethodMapForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionMethodMapForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType DownEnumerator_ExtensionMethodMapForBuildingContext::current_mExtensionMethodMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionMethodMapForType ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionMethodMapForBuildingContext
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionMethodMapForBuildingContext::UpEnumerator_ExtensionMethodMapForBuildingContext (const GGS_ExtensionMethodMapForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForBuildingContext_5F_element UpEnumerator_ExtensionMethodMapForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionMethodMapForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMethodMapForType UpEnumerator_ExtensionMethodMapForBuildingContext::current_mExtensionMethodMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionMethodMapForType ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionSetterMapForType
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType::GGS_ExtensionSetterMapForType (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType::~ GGS_ExtensionSetterMapForType (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType::GGS_ExtensionSetterMapForType (const GGS_ExtensionSetterMapForType & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType & GGS_ExtensionSetterMapForType::operator = (const GGS_ExtensionSetterMapForType & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType GGS_ExtensionSetterMapForType::init (LOCATION_ARGS) {
  GGS_ExtensionSetterMapForType result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForType::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionSetterMapForType::getter_contains (const GGS_String & inKey
                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionSetterMapForType::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionSetterMapForType::getter_locationForKey (const GGS_String & inKey,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionSetterMapForType::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForType::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionSetterMapForType_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType::performInsert (const GGS_ExtensionSetterMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionSetterMapForType_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element>
GGS_ExtensionSetterMapForType::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionSetterMapForType::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element>>
GGS_ExtensionSetterMapForType::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionSetterMapForType::getter_keySet (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element_3F_ GGS_ExtensionSetterMapForType::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionSetterMapForType_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionSetterMapForType_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionSetterMapForType_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mFormalParameterList = info->mProperty_mFormalParameterList ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType::setter_insertKey (GGS_LocatedString inLKey,
                                                      GGS__5B_FormalParameterAST_5D_ inArgument0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  const GGS_ExtensionSetterMapForType_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' mutating proc has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForType::setter_setMFormalParameterListForKey (GGS__5B_FormalParameterAST_5D_ inValue,
                                                                          GGS_String inKey,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionSetterMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mFormalParameterList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionSetterMapForType
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionSetterMapForType::DownEnumerator_ExtensionSetterMapForType (const GGS_ExtensionSetterMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element DownEnumerator_ExtensionSetterMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionSetterMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterAST_5D_ DownEnumerator_ExtensionSetterMapForType::current_mFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParameterList ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionSetterMapForType
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionSetterMapForType::UpEnumerator_ExtensionSetterMapForType (const GGS_ExtensionSetterMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType_5F_element UpEnumerator_ExtensionSetterMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionSetterMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalParameterAST_5D_ UpEnumerator_ExtensionSetterMapForType::current_mFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mFormalParameterList ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionSetterMapForBuildingContext
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext::GGS_ExtensionSetterMapForBuildingContext (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext::~ GGS_ExtensionSetterMapForBuildingContext (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext::GGS_ExtensionSetterMapForBuildingContext (const GGS_ExtensionSetterMapForBuildingContext & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext & GGS_ExtensionSetterMapForBuildingContext::operator = (const GGS_ExtensionSetterMapForBuildingContext & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext GGS_ExtensionSetterMapForBuildingContext::init (LOCATION_ARGS) {
  GGS_ExtensionSetterMapForBuildingContext result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionSetterMapForBuildingContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionSetterMapForBuildingContext::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionSetterMapForBuildingContext::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionSetterMapForBuildingContext::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionSetterMapForBuildingContext::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionSetterMapForBuildingContext::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionSetterMapForBuildingContext_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::performInsert (const GGS_ExtensionSetterMapForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionSetterMapForBuildingContext_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>
GGS_ExtensionSetterMapForBuildingContext::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionSetterMapForBuildingContext::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>>
GGS_ExtensionSetterMapForBuildingContext::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionSetterMapForBuildingContext::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ GGS_ExtensionSetterMapForBuildingContext::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionSetterMapForBuildingContext_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionSetterMapForBuildingContext_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mExtensionSetterMapForType = info->mProperty_mExtensionSetterMapForType ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element GGS_ExtensionSetterMapForBuildingContext::readSubscript__3F_searchKey (const GGS_LocatedString & inLKey,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_ExtensionSetterMapForBuildingContext_5F_element result ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element> info = infoForKey (key) ;
    if (info.isNotNil ()) {
      result = info.value () ;
    }else{
      const char * kErrorMessage = "internal error" ;
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::setter_insertKey (GGS_LocatedString inLKey,
                                                                 GGS_ExtensionSetterMapForType inArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_ExtensionSetterMapForBuildingContext_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "internal error" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::method_searchKey (GGS_LocatedString inLKey,
                                                                 GGS_ExtensionSetterMapForType & outArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "internal error" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mExtensionSetterMapForType ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::setter_replaceKey (GGS_ExtensionSetterMapForBuildingContext_5F_element inElement,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.isValid ()) {
    const char * kReplaceErrorMessage = "internal error" ;
    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionSetterMapForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (
        inElement.mProperty_lkey,
        nearestKeyArray,
        kReplaceErrorMessage
        COMMA_THERE
      ) ;
    }else{
      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_ExtensionSetterMapForBuildingContext_5F_element>::make (inElement COMMA_THERE) ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionSetterMapForBuildingContext::setter_setMExtensionSetterMapForTypeForKey (GGS_ExtensionSetterMapForType inValue,
                                                                                           GGS_String inKey,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionSetterMapForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mExtensionSetterMapForType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionSetterMapForBuildingContext
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionSetterMapForBuildingContext::DownEnumerator_ExtensionSetterMapForBuildingContext (const GGS_ExtensionSetterMapForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element DownEnumerator_ExtensionSetterMapForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionSetterMapForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType DownEnumerator_ExtensionSetterMapForBuildingContext::current_mExtensionSetterMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionSetterMapForType ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionSetterMapForBuildingContext
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionSetterMapForBuildingContext::UpEnumerator_ExtensionSetterMapForBuildingContext (const GGS_ExtensionSetterMapForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForBuildingContext_5F_element UpEnumerator_ExtensionSetterMapForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionSetterMapForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionSetterMapForType UpEnumerator_ExtensionSetterMapForBuildingContext::current_mExtensionSetterMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionSetterMapForType ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionGetterMapForType
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType::GGS_ExtensionGetterMapForType (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType::~ GGS_ExtensionGetterMapForType (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType::GGS_ExtensionGetterMapForType (const GGS_ExtensionGetterMapForType & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType & GGS_ExtensionGetterMapForType::operator = (const GGS_ExtensionGetterMapForType & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType GGS_ExtensionGetterMapForType::init (LOCATION_ARGS) {
  GGS_ExtensionGetterMapForType result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForType::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionGetterMapForType::getter_contains (const GGS_String & inKey
                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionGetterMapForType::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionGetterMapForType::getter_locationForKey (const GGS_String & inKey,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionGetterMapForType::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForType::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionGetterMapForType_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::performInsert (const GGS_ExtensionGetterMapForType_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForType_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element>
GGS_ExtensionGetterMapForType::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionGetterMapForType::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element>>
GGS_ExtensionGetterMapForType::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionGetterMapForType::getter_keySet (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element_3F_ GGS_ExtensionGetterMapForType::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionGetterMapForType_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForType_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionGetterMapForType_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionGetterMapForType_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mResultTypeName = info->mProperty_mResultTypeName ;
      element.mProperty_mInputFormalParameterList = info->mProperty_mInputFormalParameterList ;
      element.mProperty_mQualifier = info->mProperty_mQualifier ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::setter_insertKey (GGS_LocatedString inLKey,
                                                      GGS_LocatedString inArgument0,
                                                      GGS__5B_FormalInputParameterAST_5D_ inArgument1,
                                                      GGS_MethodQualifier inArgument2,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  const GGS_ExtensionGetterMapForType_5F_element element (inLKey, inArgument0, inArgument1, inArgument2) ;
  const char * kInsertErrorMessage = "the '%K' func has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::setter_setMResultTypeNameForKey (GGS_LocatedString inValue,
                                                                     GGS_String inKey,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mResultTypeName = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::setter_setMInputFormalParameterListForKey (GGS__5B_FormalInputParameterAST_5D_ inValue,
                                                                               GGS_String inKey,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mInputFormalParameterList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForType::setter_setMQualifierForKey (GGS_MethodQualifier inValue,
                                                                GGS_String inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForType_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mQualifier = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionGetterMapForType
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionGetterMapForType::DownEnumerator_ExtensionGetterMapForType (const GGS_ExtensionGetterMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element DownEnumerator_ExtensionGetterMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionGetterMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionGetterMapForType::current_mResultTypeName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mResultTypeName ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalInputParameterAST_5D_ DownEnumerator_ExtensionGetterMapForType::current_mInputFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInputFormalParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier DownEnumerator_ExtensionGetterMapForType::current_mQualifier (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mQualifier ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionGetterMapForType
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionGetterMapForType::UpEnumerator_ExtensionGetterMapForType (const GGS_ExtensionGetterMapForType & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType_5F_element UpEnumerator_ExtensionGetterMapForType::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionGetterMapForType::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionGetterMapForType::current_mResultTypeName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mResultTypeName ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_FormalInputParameterAST_5D_ UpEnumerator_ExtensionGetterMapForType::current_mInputFormalParameterList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInputFormalParameterList ;
}

//--------------------------------------------------------------------------------------------------

GGS_MethodQualifier UpEnumerator_ExtensionGetterMapForType::current_mQualifier (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mQualifier ;
}



//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionGetterMapForBuildingContext
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext::GGS_ExtensionGetterMapForBuildingContext (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext::~ GGS_ExtensionGetterMapForBuildingContext (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext::GGS_ExtensionGetterMapForBuildingContext (const GGS_ExtensionGetterMapForBuildingContext & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext & GGS_ExtensionGetterMapForBuildingContext::operator = (const GGS_ExtensionGetterMapForBuildingContext & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext GGS_ExtensionGetterMapForBuildingContext::init (LOCATION_ARGS) {
  GGS_ExtensionGetterMapForBuildingContext result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionGetterMapForBuildingContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ExtensionGetterMapForBuildingContext::getter_contains (const GGS_String & inKey
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionGetterMapForBuildingContext::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionGetterMapForBuildingContext::getter_locationForKey (const GGS_String & inKey,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_ExtensionGetterMapForBuildingContext::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionGetterMapForBuildingContext::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionGetterMapForBuildingContext_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::performInsert (const GGS_ExtensionGetterMapForBuildingContext_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForBuildingContext_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>
GGS_ExtensionGetterMapForBuildingContext::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionGetterMapForBuildingContext::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>>
GGS_ExtensionGetterMapForBuildingContext::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionGetterMapForBuildingContext::getter_keySet (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ GGS_ExtensionGetterMapForBuildingContext::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionGetterMapForBuildingContext_5F_element_3F_::init_nil () ;
    }else{
      GGS_ExtensionGetterMapForBuildingContext_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mExtensionGetterMapForType = info->mProperty_mExtensionGetterMapForType ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element GGS_ExtensionGetterMapForBuildingContext::readSubscript__3F_searchKey (const GGS_LocatedString & inLKey,
                                                                                                                           Compiler * inCompiler
                                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_ExtensionGetterMapForBuildingContext_5F_element result ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element> info = infoForKey (key) ;
    if (info.isNotNil ()) {
      result = info.value () ;
    }else{
      const char * kErrorMessage = "internal error" ;
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kErrorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::setter_insertKey (GGS_LocatedString inLKey,
                                                                 GGS_ExtensionGetterMapForType inArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  const GGS_ExtensionGetterMapForBuildingContext_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "internal error" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::method_searchKey (GGS_LocatedString inLKey,
                                                                 GGS_ExtensionGetterMapForType & outArgument0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "internal error" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mExtensionGetterMapForType ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::setter_replaceKey (GGS_ExtensionGetterMapForBuildingContext_5F_element inElement,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.isValid ()) {
    const char * kReplaceErrorMessage = "internal error" ;
    const String key = inElement.mProperty_lkey.mProperty_string.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      inCompiler->semanticErrorWith_K_message (
        inElement.mProperty_lkey,
        nearestKeyArray,
        kReplaceErrorMessage
        COMMA_THERE
      ) ;
    }else{
      node->mSharedInfo = SharedGenericPtrWithValueSemantics <GGS_ExtensionGetterMapForBuildingContext_5F_element>::make (inElement COMMA_THERE) ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_ExtensionGetterMapForBuildingContext::setter_setMExtensionGetterMapForTypeForKey (GGS_ExtensionGetterMapForType inValue,
                                                                                           GGS_String inKey,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionGetterMapForBuildingContext_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mExtensionGetterMapForType = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionGetterMapForBuildingContext
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionGetterMapForBuildingContext::DownEnumerator_ExtensionGetterMapForBuildingContext (const GGS_ExtensionGetterMapForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element DownEnumerator_ExtensionGetterMapForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionGetterMapForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType DownEnumerator_ExtensionGetterMapForBuildingContext::current_mExtensionGetterMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionGetterMapForType ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionGetterMapForBuildingContext
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionGetterMapForBuildingContext::UpEnumerator_ExtensionGetterMapForBuildingContext (const GGS_ExtensionGetterMapForBuildingContext & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForBuildingContext_5F_element UpEnumerator_ExtensionGetterMapForBuildingContext::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionGetterMapForBuildingContext::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionGetterMapForType UpEnumerator_ExtensionGetterMapForBuildingContext::current_mExtensionGetterMapForType (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mExtensionGetterMapForType ;
}



