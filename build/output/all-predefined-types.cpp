//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------
// Lexical styles
//--------------------------------------------------------------------------------------------------

String styleNameForIndex (const uint32_t inStyleIndex) {
  const char * array [15] = {
    "", // 0 (default style is denoted by an empty string)
    "keywordsStyle", // 1
    "attributeStyle", // 2
    "typeNameStyle", // 3
    "delimitersStyle", // 4
    "argLabelStyle", // 5
    "terminalStyle", // 6
    "nonTerminalStyle", // 7
    "integerStyle", // 8
    "floatStyle", // 9
    "characterStyle", // 10
    "stringStyle", // 11
    "commentStyle", // 12
    "LexicalError", // 13
    "Template" // 14
  } ;
  return (inStyleIndex < 15) ? array [inStyleIndex] : "" ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_U_36__34__5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_::GGS__5B_U_36__34__5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_::GGS__5B_U_36__34__5D_ (const GGS__5B_U_36__34__5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_ & GGS__5B_U_36__34__5D_::operator = (const GGS__5B_U_36__34__5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_ GGS__5B_U_36__34__5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_U_36__34__5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_36__34__5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_36__34__5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_36__34__5D_::plusPlusAssignOperation (const GGS_U_36__34_ & inValue
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_U_36__34__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_U_36__34__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_36__34__5D_ GGS__5B_U_36__34__5D_::add_operation (const GGS__5B_U_36__34__5D_ & inOperand,
                                                            Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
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

void GGS__5B_U_36__34__5D_::plusAssignOperation (const GGS__5B_U_36__34__5D_ inOperand,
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

void GGS__5B_U_36__34__5D_::setter_append (const GGS_U_36__34_ inValue,
                                           Compiler * /* inCompiler */
                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_36__34__5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_36__34__5D_::setter_insert (const GGS_U_36__34_ inValue,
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

void GGS__5B_U_36__34__5D_::setter_remove (GGS_U_36__34_ & outValue,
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

void GGS__5B_U_36__34__5D_::setter_removeFirst (GGS_U_36__34_ & outValue,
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

void GGS__5B_U_36__34__5D_::setter_removeLast (GGS_U_36__34_ & outValue,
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

GGS__5B_U_36__34__5D_ GGS__5B_U_36__34__5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_U_36__34__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_U_36__34__5D_::init (THERE) ;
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

GGS__5B_U_36__34__5D_ GGS__5B_U_36__34__5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_U_36__34__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_U_36__34__5D_::init (THERE) ;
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

GGS__5B_U_36__34__5D_ GGS__5B_U_36__34__5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                             const GGS_U_33__32_ & inLength,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_U_36__34__5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_U_36__34__5D_::init (THERE) ;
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
        result = GGS__5B_U_36__34__5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ GGS__5B_U_36__34__5D_::getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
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

GGS_U_36__34_ GGS__5B_U_36__34__5D_::getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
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

GGS_U_36__34_ GGS__5B_U_36__34__5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_U_36__34_ result ;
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

void GGS__5B_U_36__34__5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                 const GGS_U_36__34_ inValue,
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
// Down Enumerator for @_5B_U_36__34__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_U_36__34__5D_::DownEnumerator__5B_U_36__34__5D_ (const GGS__5B_U_36__34__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ DownEnumerator__5B_U_36__34__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_U_36__34__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_U_36__34__5D_::UpEnumerator__5B_U_36__34__5D_ (const GGS__5B_U_36__34__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_ UpEnumerator__5B_U_36__34__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_StringString_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_::GGS__5B_StringString_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_::GGS__5B_StringString_5D_ (const GGS__5B_StringString_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_ & GGS__5B_StringString_5D_::operator = (const GGS__5B_StringString_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_ GGS__5B_StringString_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_StringString_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_StringString_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_StringString_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_StringString_5D_::plusPlusAssignOperation (const GGS_StringString & inValue
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_StringString_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_StringString_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_StringString_5D_ GGS__5B_StringString_5D_::add_operation (const GGS__5B_StringString_5D_ & inOperand,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_StringString_5D_ result ;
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

void GGS__5B_StringString_5D_::plusAssignOperation (const GGS__5B_StringString_5D_ inOperand,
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

void GGS__5B_StringString_5D_::setter_append (const GGS_StringString inValue,
                                              Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_StringString_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_StringString_5D_::setter_insert (const GGS_StringString inValue,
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

void GGS__5B_StringString_5D_::setter_remove (GGS_StringString & outValue,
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

void GGS__5B_StringString_5D_::setter_removeFirst (GGS_StringString & outValue,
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

void GGS__5B_StringString_5D_::setter_removeLast (GGS_StringString & outValue,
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

GGS__5B_StringString_5D_ GGS__5B_StringString_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_StringString_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_StringString_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_StringString_5D_::init (THERE) ;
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

GGS__5B_StringString_5D_ GGS__5B_StringString_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_StringString_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_StringString_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_StringString_5D_::init (THERE) ;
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

GGS__5B_StringString_5D_ GGS__5B_StringString_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                   const GGS_U_33__32_ & inLength,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_StringString_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_StringString_5D_::init (THERE) ;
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
        result = GGS__5B_StringString_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_StringString GGS__5B_StringString_5D_::getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_StringString result ;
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

GGS_StringString GGS__5B_StringString_5D_::getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_StringString result ;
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

GGS_StringString GGS__5B_StringString_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_StringString result ;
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

void GGS__5B_StringString_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                    const GGS_StringString inValue,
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
// Down Enumerator for @_5B_StringString_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_StringString_5D_::DownEnumerator__5B_StringString_5D_ (const GGS__5B_StringString_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_StringString DownEnumerator__5B_StringString_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_StringString_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_StringString_5D_::UpEnumerator__5B_StringString_5D_ (const GGS__5B_StringString_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_StringString UpEnumerator__5B_StringString_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_String_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_::GGS__5B_String_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_::GGS__5B_String_5D_ (const GGS__5B_String_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ & GGS__5B_String_5D_::operator = (const GGS__5B_String_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS__5B_String_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_5D_::plusPlusAssignOperation (const GGS_String & inValue
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_String_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ GGS__5B_String_5D_::add_operation (const GGS__5B_String_5D_ & inOperand,
                                                      Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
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

void GGS__5B_String_5D_::plusAssignOperation (const GGS__5B_String_5D_ inOperand,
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

void GGS__5B_String_5D_::setter_append (const GGS_String inValue,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_String_5D_::setter_insert (const GGS_String inValue,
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

void GGS__5B_String_5D_::setter_remove (GGS_String & outValue,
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

void GGS__5B_String_5D_::setter_removeFirst (GGS_String & outValue,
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

void GGS__5B_String_5D_::setter_removeLast (GGS_String & outValue,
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

GGS__5B_String_5D_ GGS__5B_String_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_String_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_String_5D_::init (THERE) ;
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

GGS__5B_String_5D_ GGS__5B_String_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_String_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_String_5D_::init (THERE) ;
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

GGS__5B_String_5D_ GGS__5B_String_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                       const GGS_U_33__32_ & inLength,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_String_5D_::init (THERE) ;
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
        result = GGS__5B_String_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_String_5D_::getter_first (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_String result ;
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

GGS_String GGS__5B_String_5D_::getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_String result ;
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

GGS_String GGS__5B_String_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_String result ;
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

void GGS__5B_String_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                              const GGS_String inValue,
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
// Down Enumerator for @_5B_String_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_String_5D_::DownEnumerator__5B_String_5D_ (const GGS__5B_String_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator__5B_String_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_String_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_String_5D_::UpEnumerator__5B_String_5D_ (const GGS__5B_String_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator__5B_String_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString::GGS_LocatedString (void) :
mProperty_string (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString::GGS_LocatedString (const GGS_LocatedString & inSource) :
mProperty_string (inSource.mProperty_string),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString & GGS_LocatedString::operator = (const GGS_LocatedString & inSource) {
  mProperty_string = inSource.mProperty_string ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedString GGS_LocatedString::init_21__21_ (const GGS_String & in_string,
                                                   const GGS_Location & in_location,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_string = in_string ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedString::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString::GGS_LocatedString (const GGS_String & inOperand0,
                                      const GGS_Location & inOperand1) :
mProperty_string (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedString::objectCompare (const GGS_LocatedString & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_string.objectCompare (inOperand.mProperty_string) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedString::isValid (void) const {
  return mProperty_string.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedString::drop (void) {
  mProperty_string.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedString::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedString" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LocatedString_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_::GGS__5B_LocatedString_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_::GGS__5B_LocatedString_5D_ (const GGS__5B_LocatedString_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ & GGS__5B_LocatedString_5D_::operator = (const GGS__5B_LocatedString_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS__5B_LocatedString_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LocatedString_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocatedString_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocatedString_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocatedString_5D_::plusPlusAssignOperation (const GGS_LocatedString & inValue
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LocatedString_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_LocatedString_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS__5B_LocatedString_5D_::add_operation (const GGS__5B_LocatedString_5D_ & inOperand,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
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

void GGS__5B_LocatedString_5D_::plusAssignOperation (const GGS__5B_LocatedString_5D_ inOperand,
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

void GGS__5B_LocatedString_5D_::setter_append (const GGS_LocatedString inValue,
                                               Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocatedString_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LocatedString_5D_::setter_insert (const GGS_LocatedString inValue,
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

void GGS__5B_LocatedString_5D_::setter_remove (GGS_LocatedString & outValue,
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

void GGS__5B_LocatedString_5D_::setter_removeFirst (GGS_LocatedString & outValue,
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

void GGS__5B_LocatedString_5D_::setter_removeLast (GGS_LocatedString & outValue,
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

GGS__5B_LocatedString_5D_ GGS__5B_LocatedString_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LocatedString_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LocatedString_5D_::init (THERE) ;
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

GGS__5B_LocatedString_5D_ GGS__5B_LocatedString_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LocatedString_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LocatedString_5D_::init (THERE) ;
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

GGS__5B_LocatedString_5D_ GGS__5B_LocatedString_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                     const GGS_U_33__32_ & inLength,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LocatedString_5D_::init (THERE) ;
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
        result = GGS__5B_LocatedString_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS__5B_LocatedString_5D_::getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_LocatedString result ;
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

GGS_LocatedString GGS__5B_LocatedString_5D_::getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_LocatedString result ;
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

GGS_LocatedString GGS__5B_LocatedString_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_LocatedString result ;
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

void GGS__5B_LocatedString_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                     const GGS_LocatedString inValue,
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
// Down Enumerator for @_5B_LocatedString_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LocatedString_5D_::DownEnumerator__5B_LocatedString_5D_ (const GGS__5B_LocatedString_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator__5B_LocatedString_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LocatedString_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LocatedString_5D_::UpEnumerator__5B_LocatedString_5D_ (const GGS__5B_LocatedString_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator__5B_LocatedString_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_U_33__32__5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_::GGS__5B_U_33__32__5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_::GGS__5B_U_33__32__5D_ (const GGS__5B_U_33__32__5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ & GGS__5B_U_33__32__5D_::operator = (const GGS__5B_U_33__32__5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS__5B_U_33__32__5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_33__32__5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_33__32__5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_33__32__5D_::plusPlusAssignOperation (const GGS_U_33__32_ & inValue
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_U_33__32__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_U_33__32__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_U_33__32__5D_ GGS__5B_U_33__32__5D_::add_operation (const GGS__5B_U_33__32__5D_ & inOperand,
                                                            Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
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

void GGS__5B_U_33__32__5D_::plusAssignOperation (const GGS__5B_U_33__32__5D_ inOperand,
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

void GGS__5B_U_33__32__5D_::setter_append (const GGS_U_33__32_ inValue,
                                           Compiler * /* inCompiler */
                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_33__32__5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_U_33__32__5D_::setter_insert (const GGS_U_33__32_ inValue,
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

void GGS__5B_U_33__32__5D_::setter_remove (GGS_U_33__32_ & outValue,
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

void GGS__5B_U_33__32__5D_::setter_removeFirst (GGS_U_33__32_ & outValue,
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

void GGS__5B_U_33__32__5D_::setter_removeLast (GGS_U_33__32_ & outValue,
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

GGS__5B_U_33__32__5D_ GGS__5B_U_33__32__5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_U_33__32__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_U_33__32__5D_::init (THERE) ;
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

GGS__5B_U_33__32__5D_ GGS__5B_U_33__32__5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_U_33__32__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_U_33__32__5D_::init (THERE) ;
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

GGS__5B_U_33__32__5D_ GGS__5B_U_33__32__5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                             const GGS_U_33__32_ & inLength,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_U_33__32__5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_U_33__32__5D_::init (THERE) ;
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
        result = GGS__5B_U_33__32__5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_U_33__32__5D_::getter_first (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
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

GGS_U_33__32_ GGS__5B_U_33__32__5D_::getter_last (Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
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

GGS_U_33__32_ GGS__5B_U_33__32__5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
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

void GGS__5B_U_33__32__5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                 const GGS_U_33__32_ inValue,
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
// Down Enumerator for @_5B_U_33__32__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_U_33__32__5D_::DownEnumerator__5B_U_33__32__5D_ (const GGS__5B_U_33__32__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator__5B_U_33__32__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_U_33__32__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_U_33__32__5D_::UpEnumerator__5B_U_33__32__5D_ (const GGS__5B_U_33__32__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator__5B_U_33__32__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBool::GGS_LocatedBool (void) :
mProperty_bool (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBool::GGS_LocatedBool (const GGS_LocatedBool & inSource) :
mProperty_bool (inSource.mProperty_bool),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBool & GGS_LocatedBool::operator = (const GGS_LocatedBool & inSource) {
  mProperty_bool = inSource.mProperty_bool ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedBool GGS_LocatedBool::init_21__21_ (const GGS_Bool & in_bool,
                                               const GGS_Location & in_location,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedBool result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_bool = in_bool ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedBool::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBool::GGS_LocatedBool (const GGS_Bool & inOperand0,
                                  const GGS_Location & inOperand1) :
mProperty_bool (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedBool::objectCompare (const GGS_LocatedBool & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_bool.objectCompare (inOperand.mProperty_bool) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedBool::isValid (void) const {
  return mProperty_bool.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedBool::drop (void) {
  mProperty_bool.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedBool::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedBool" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt::GGS_LocatedBigInt (void) :
mProperty_bigint (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt::GGS_LocatedBigInt (const GGS_LocatedBigInt & inSource) :
mProperty_bigint (inSource.mProperty_bigint),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt & GGS_LocatedBigInt::operator = (const GGS_LocatedBigInt & inSource) {
  mProperty_bigint = inSource.mProperty_bigint ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedBigInt GGS_LocatedBigInt::init_21__21_ (const GGS_BigInt & in_bigint,
                                                   const GGS_Location & in_location,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedBigInt result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_bigint = in_bigint ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedBigInt::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedBigInt::GGS_LocatedBigInt (const GGS_BigInt & inOperand0,
                                      const GGS_Location & inOperand1) :
mProperty_bigint (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedBigInt::objectCompare (const GGS_LocatedBigInt & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_bigint.objectCompare (inOperand.mProperty_bigint) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedBigInt::isValid (void) const {
  return mProperty_bigint.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedBigInt::drop (void) {
  mProperty_bigint.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedBigInt::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedBigInt" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedChar::GGS_LocatedChar (void) :
mProperty_char (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedChar::GGS_LocatedChar (const GGS_LocatedChar & inSource) :
mProperty_char (inSource.mProperty_char),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedChar & GGS_LocatedChar::operator = (const GGS_LocatedChar & inSource) {
  mProperty_char = inSource.mProperty_char ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedChar GGS_LocatedChar::init_21__21_ (const GGS_Char & in_char,
                                               const GGS_Location & in_location,
                                               Compiler * inCompiler
                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedChar result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_char = in_char ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedChar::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedChar::GGS_LocatedChar (const GGS_Char & inOperand0,
                                  const GGS_Location & inOperand1) :
mProperty_char (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedChar::objectCompare (const GGS_LocatedChar & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_char.objectCompare (inOperand.mProperty_char) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedChar::isValid (void) const {
  return mProperty_char.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedChar::drop (void) {
  mProperty_char.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedChar::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedChar" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedF_36__34_::GGS_LocatedF_36__34_ (void) :
mProperty_f_36__34_ (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedF_36__34_::GGS_LocatedF_36__34_ (const GGS_LocatedF_36__34_ & inSource) :
mProperty_f_36__34_ (inSource.mProperty_f_36__34_),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedF_36__34_ & GGS_LocatedF_36__34_::operator = (const GGS_LocatedF_36__34_ & inSource) {
  mProperty_f_36__34_ = inSource.mProperty_f_36__34_ ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedF_36__34_ GGS_LocatedF_36__34_::init_21__21_ (const GGS_F_36__34_ & in_f_36__34_,
                                                         const GGS_Location & in_location,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedF_36__34_ result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_f_36__34_ = in_f_36__34_ ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedF_36__34_::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedF_36__34_::GGS_LocatedF_36__34_ (const GGS_F_36__34_ & inOperand0,
                                            const GGS_Location & inOperand1) :
mProperty_f_36__34_ (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedF_36__34_::objectCompare (const GGS_LocatedF_36__34_ & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_f_36__34_.objectCompare (inOperand.mProperty_f_36__34_) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedF_36__34_::isValid (void) const {
  return mProperty_f_36__34_.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedF_36__34_::drop (void) {
  mProperty_f_36__34_.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedF_36__34_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedF64" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_33__32_::GGS_LocatedS_33__32_ (void) :
mProperty_s_33__32_ (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_33__32_::GGS_LocatedS_33__32_ (const GGS_LocatedS_33__32_ & inSource) :
mProperty_s_33__32_ (inSource.mProperty_s_33__32_),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_33__32_ & GGS_LocatedS_33__32_::operator = (const GGS_LocatedS_33__32_ & inSource) {
  mProperty_s_33__32_ = inSource.mProperty_s_33__32_ ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedS_33__32_ GGS_LocatedS_33__32_::init_21__21_ (const GGS_S_33__32_ & in_s_33__32_,
                                                         const GGS_Location & in_location,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedS_33__32_ result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_s_33__32_ = in_s_33__32_ ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedS_33__32_::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_33__32_::GGS_LocatedS_33__32_ (const GGS_S_33__32_ & inOperand0,
                                            const GGS_Location & inOperand1) :
mProperty_s_33__32_ (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedS_33__32_::objectCompare (const GGS_LocatedS_33__32_ & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_s_33__32_.objectCompare (inOperand.mProperty_s_33__32_) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedS_33__32_::isValid (void) const {
  return mProperty_s_33__32_.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedS_33__32_::drop (void) {
  mProperty_s_33__32_.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedS_33__32_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedS32" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_36__34_::GGS_LocatedS_36__34_ (void) :
mProperty_s_36__34_ (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_36__34_::GGS_LocatedS_36__34_ (const GGS_LocatedS_36__34_ & inSource) :
mProperty_s_36__34_ (inSource.mProperty_s_36__34_),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_36__34_ & GGS_LocatedS_36__34_::operator = (const GGS_LocatedS_36__34_ & inSource) {
  mProperty_s_36__34_ = inSource.mProperty_s_36__34_ ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedS_36__34_ GGS_LocatedS_36__34_::init_21__21_ (const GGS_S_36__34_ & in_s_36__34_,
                                                         const GGS_Location & in_location,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedS_36__34_ result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_s_36__34_ = in_s_36__34_ ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedS_36__34_::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedS_36__34_::GGS_LocatedS_36__34_ (const GGS_S_36__34_ & inOperand0,
                                            const GGS_Location & inOperand1) :
mProperty_s_36__34_ (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedS_36__34_::objectCompare (const GGS_LocatedS_36__34_ & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_s_36__34_.objectCompare (inOperand.mProperty_s_36__34_) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedS_36__34_::isValid (void) const {
  return mProperty_s_36__34_.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedS_36__34_::drop (void) {
  mProperty_s_36__34_.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedS_36__34_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedS64" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_::GGS_LocatedU_33__32_ (void) :
mProperty_u_33__32_ (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_::GGS_LocatedU_33__32_ (const GGS_LocatedU_33__32_ & inSource) :
mProperty_u_33__32_ (inSource.mProperty_u_33__32_),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ & GGS_LocatedU_33__32_::operator = (const GGS_LocatedU_33__32_ & inSource) {
  mProperty_u_33__32_ = inSource.mProperty_u_33__32_ ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_LocatedU_33__32_::init_21__21_ (const GGS_U_33__32_ & in_u_33__32_,
                                                         const GGS_Location & in_location,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedU_33__32_ result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_u_33__32_ = in_u_33__32_ ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedU_33__32_::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_::GGS_LocatedU_33__32_ (const GGS_U_33__32_ & inOperand0,
                                            const GGS_Location & inOperand1) :
mProperty_u_33__32_ (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedU_33__32_::objectCompare (const GGS_LocatedU_33__32_ & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_u_33__32_.objectCompare (inOperand.mProperty_u_33__32_) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedU_33__32_::isValid (void) const {
  return mProperty_u_33__32_.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedU_33__32_::drop (void) {
  mProperty_u_33__32_.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedU_33__32_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedU32" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_36__34_::GGS_LocatedU_36__34_ (void) :
mProperty_u_36__34_ (),
mProperty_location () {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_36__34_::GGS_LocatedU_36__34_ (const GGS_LocatedU_36__34_ & inSource) :
mProperty_u_36__34_ (inSource.mProperty_u_36__34_),
mProperty_location (inSource.mProperty_location) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_36__34_ & GGS_LocatedU_36__34_::operator = (const GGS_LocatedU_36__34_ & inSource) {
  mProperty_u_36__34_ = inSource.mProperty_u_36__34_ ;
  mProperty_location = inSource.mProperty_location ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LocatedU_36__34_ GGS_LocatedU_36__34_::init_21__21_ (const GGS_U_36__34_ & in_u_36__34_,
                                                         const GGS_Location & in_location,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedU_36__34_ result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_u_36__34_ = in_u_36__34_ ;
  result.mProperty_location = in_location ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedU_36__34_::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_36__34_::GGS_LocatedU_36__34_ (const GGS_U_36__34_ & inOperand0,
                                            const GGS_Location & inOperand1) :
mProperty_u_36__34_ (inOperand0),
mProperty_location (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocatedU_36__34_::objectCompare (const GGS_LocatedU_36__34_ & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_u_36__34_.objectCompare (inOperand.mProperty_u_36__34_) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_location.objectCompare (inOperand.mProperty_location) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_LocatedU_36__34_::isValid (void) const {
  return mProperty_u_36__34_.isValid () && mProperty_location.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LocatedU_36__34_::drop (void) {
  mProperty_u_36__34_.drop () ;
  mProperty_location.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LocatedU_36__34_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LocatedU64" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Range::GGS_Range (void) :
mProperty_start (),
mProperty_length () {
}

//--------------------------------------------------------------------------------------------------

GGS_Range::GGS_Range (const GGS_Range & inSource) :
mProperty_start (inSource.mProperty_start),
mProperty_length (inSource.mProperty_length) {
}

//--------------------------------------------------------------------------------------------------

GGS_Range & GGS_Range::operator = (const GGS_Range & inSource) {
  mProperty_start = inSource.mProperty_start ;
  mProperty_length = inSource.mProperty_length ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Range GGS_Range::init_21__21_ (const GGS_U_33__32_ & in_start,
                                   const GGS_U_33__32_ & in_length,
                                   Compiler * inCompiler
                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Range result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_start = in_start ;
  result.mProperty_length = in_length ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Range::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Range::GGS_Range (const GGS_U_33__32_ & inOperand0,
                      const GGS_U_33__32_ & inOperand1) :
mProperty_start (inOperand0),
mProperty_length (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Range::objectCompare (const GGS_Range & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_start.objectCompare (inOperand.mProperty_start) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_length.objectCompare (inOperand.mProperty_length) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Range::isValid (void) const {
  return mProperty_start.isValid () && mProperty_length.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Range::drop (void) {
  mProperty_start.drop () ;
  mProperty_length.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Range::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@Range" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//                               Bool options
//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_display_5F_version (
  "build",
  "display_version",
  0,
  "version",
  "Display version"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_display_5F_version (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_display_5F_version.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_display_5F_help (
  "build",
  "display_help",
  0,
  "help",
  "Display help"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_display_5F_help (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_display_5F_help.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_quiet (
  "build",
  "quiet",
  113,
  "quiet",
  "Quiet output"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_quiet (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_quiet.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_outputConcreteSyntaxTree (
  "build",
  "outputConcreteSyntaxTree",
  0,
  "output-concrete-syntax-tree",
  "Generate the concrete syntax tree, in .dot format (suitable for Graphviz)"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_outputConcreteSyntaxTree (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_outputConcreteSyntaxTree.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_log_5F_file_5F_read (
  "build",
  "log_file_read",
  0,
  "log-file-read",
  "Log every file read"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_log_5F_file_5F_read (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_log_5F_file_5F_read.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_do_5F_not_5F_generate_5F_any_5F_file (
  "build",
  "do_not_generate_any_file",
  0,
  "no-file-generation",
  "Do not generate any file"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_do_5F_not_5F_generate_5F_any_5F_file (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_do_5F_not_5F_generate_5F_any_5F_file.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_treat_5F_warnings_5F_as_5F_error (
  "build",
  "treat_warnings_as_error",
  0,
  "Werror",
  "Treat warnings as errors"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_treat_5F_warnings_5F_as_5F_error (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_treat_5F_warnings_5F_as_5F_error.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_no_5F_color (
  "build",
  "no_color",
  0,
  "no-color",
  "Do not issue colored messages (Unix Only)"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_no_5F_color (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_no_5F_color.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_outputHTMLgrammarFile (
  "build",
  "outputHTMLgrammarFile",
  0,
  "output-html-grammar-file",
  "Output a HTML file for every grammar component"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_outputHTMLgrammarFile (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_outputHTMLgrammarFile.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_outputGrammarSwiftDescriptionFile (
  "build",
  "outputGrammarSwiftDescriptionFile",
  0,
  "output-swift-description-grammar-file",
  "Output a Swift description file for every grammar component"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_outputGrammarSwiftDescriptionFile (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_outputGrammarSwiftDescriptionFile.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_outputHTMLTypeListFile (
  "build",
  "outputHTMLTypeListFile",
  84,
  "output-html-type-dump-file",
  "Output a HTML file that contains all defined types"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_outputHTMLTypeListFile (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_outputHTMLTypeListFile.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_printPredefinedLexicalActions (
  "build",
  "printPredefinedLexicalActions",
  0,
  "print-predefined-lexical-actions",
  "Print the list of predefined lexical routines and functions"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_printPredefinedLexicalActions (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_printPredefinedLexicalActions.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_generateOneHeader (
  "build",
  "generateOneHeader",
  0,
  "generate-one-cpp-header",
  "Generate one C++ header file for all declarations"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_generateOneHeader (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_generateOneHeader.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_generateManyFiles (
  "build",
  "generateManyFiles",
  0,
  "generate-many-cpp-files",
  "Generate many C++ implementation files"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_generateManyFiles (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_generateManyFiles.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_check_5F_big_5F_int (
  "build",
  "check_big_int",
  0,
  "check-big-int",
  "Run bit integers checks"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_check_5F_big_5F_int (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_check_5F_big_5F_int.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_emitSyntaxDiagrams (
  "build",
  "emitSyntaxDiagrams",
  0,
  "emit-syntax-diagrams",
  "Emit grammar syntax diagrams in TEX files"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_emitSyntaxDiagrams (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_emitSyntaxDiagrams.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_emitClassGraph (
  "build",
  "emitClassGraph",
  0,
  "emit-class-graph",
  "Emit class graph in dot file"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_emitClassGraph (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_emitClassGraph.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_displayUnicodeLexicalTestFunctions (
  "build",
  "displayUnicodeLexicalTestFunctions",
  0,
  "display-lexical-test-functions",
  "Display Unicode Lexical Test Functions"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_displayUnicodeLexicalTestFunctions (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_displayUnicodeLexicalTestFunctions.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_checkEntityUsefulness (
  "build",
  "checkEntityUsefulness",
  0,
  "check-usefulness",
  "Check Entity Usefulness"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_checkEntityUsefulness (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_checkEntityUsefulness.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

BoolCommandLineOption gBuildOption_warnsOnOldStyleEnumeration (
  "build",
  "warnsOnOldStyleEnumeration",
  0,
  "warns-on-old-style-enumeration",
  "Warns on old style enumeration"
) ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BuildOptionValue::class_func_warnsOnOldStyleEnumeration (UNUSED_LOCATION_ARGS) {
  return GGS_Bool (gBuildOption_warnsOnOldStyleEnumeration.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------
//                               U32 options
//--------------------------------------------------------------------------------------------------

UIntCommandLineOption gBuildOption_max_5F_errors (
  "build",
  "max_errors",
  0,
  "max-errors",
  "Stop after the given number of errors has been reached",
  0
) ;

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BuildOptionValue::class_func_max_5F_errors (UNUSED_LOCATION_ARGS) {
  return GGS_U_33__32_ (gBuildOption_max_5F_errors.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------

UIntCommandLineOption gBuildOption_max_5F_warnings (
  "build",
  "max_warnings",
  0,
  "max-warnings",
  "Stop after the given number of warnings has been reached",
  0
) ;

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BuildOptionValue::class_func_max_5F_warnings (UNUSED_LOCATION_ARGS) {
  return GGS_U_33__32_ (gBuildOption_max_5F_warnings.readProperty_value ()) ;
}

//--------------------------------------------------------------------------------------------------
//                              String options
//--------------------------------------------------------------------------------------------------

StringCommandLineOption gBuildOption_emit_5F_issue_5F_json_5F_file (
  "build",
  "emit_issue_json_file",
  0,
  "emit-issue-json-file",
  "Emit a JSON file that contains all compilation issues",
  ""
) ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionValue::class_func_emit_5F_issue_5F_json_5F_file (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value ()) ;
}
//--------------------------------------------------------------------------------------------------

StringCommandLineOption gBuildOption_outputKeywordList (
  "build",
  "outputKeywordList",
  0,
  "output-keyword-list-file",
  "Output a Latex file containing keyword list",
  ""
) ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionValue::class_func_outputKeywordList (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_outputKeywordList.readProperty_value ()) ;
}
//--------------------------------------------------------------------------------------------------

StringCommandLineOption gBuildOption_mode (
  "build",
  "mode",
  0,
  "mode",
  "'lexical-only', 'syntax-only' or 'latex'",
  ""
) ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionValue::class_func_mode (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_mode.readProperty_value ()) ;
}
//--------------------------------------------------------------------------------------------------

StringCommandLineOption gBuildOption_create_5F_project (
  "build",
  "create_project",
  0,
  "create-project",
  "Create a new GALGAS Project",
  ""
) ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionValue::class_func_create_5F_project (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_create_5F_project.readProperty_value ()) ;
}


//--------------------------------------------------------------------------------------------------
//                               Bool options
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_display_5F_version (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_display_5F_version.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_display_5F_help (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_display_5F_help.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_quiet (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_quiet.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_outputConcreteSyntaxTree (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_outputConcreteSyntaxTree.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_log_5F_file_5F_read (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_log_5F_file_5F_read.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_do_5F_not_5F_generate_5F_any_5F_file (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_do_5F_not_5F_generate_5F_any_5F_file.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_treat_5F_warnings_5F_as_5F_error (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_treat_5F_warnings_5F_as_5F_error.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_no_5F_color (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_no_5F_color.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_outputHTMLgrammarFile (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_outputHTMLgrammarFile.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_outputGrammarSwiftDescriptionFile (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_outputGrammarSwiftDescriptionFile.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_outputHTMLTypeListFile (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_outputHTMLTypeListFile.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_printPredefinedLexicalActions (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_printPredefinedLexicalActions.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_generateOneHeader (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_generateOneHeader.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_generateManyFiles (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_generateManyFiles.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_check_5F_big_5F_int (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_check_5F_big_5F_int.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_emitSyntaxDiagrams (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_emitSyntaxDiagrams.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_emitClassGraph (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_emitClassGraph.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_displayUnicodeLexicalTestFunctions (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_displayUnicodeLexicalTestFunctions.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_checkEntityUsefulness (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_checkEntityUsefulness.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_warnsOnOldStyleEnumeration (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_warnsOnOldStyleEnumeration.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------
//                               U32 options
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_max_5F_errors (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_max_5F_errors.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_max_5F_warnings (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_max_5F_warnings.invocationString ()) ;
}

//--------------------------------------------------------------------------------------------------
//                              String options
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_emit_5F_issue_5F_json_5F_file (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_emit_5F_issue_5F_json_5F_file.invocationString ()) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_outputKeywordList (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_outputKeywordList.invocationString ()) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_mode (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_mode.invocationString ()) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationString::class_func_create_5F_project (UNUSED_LOCATION_ARGS) {
  return GGS_String (gBuildOption_create_5F_project.invocationString ()) ;
}


//--------------------------------------------------------------------------------------------------
//Optional @BigInt?
//--------------------------------------------------------------------------------------------------

GGS_BigInt_3F_::GGS_BigInt_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt_3F_::GGS_BigInt_3F_ (const GGS_BigInt & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_BigInt_3F_ GGS_BigInt_3F_::init_nil (void) {
  GGS_BigInt_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BigInt_3F_::isValid (void) const {
  bool result = false ;
  switch (mState) {
  case OptionalState::invalid :
    break ;
  case OptionalState::isNil :
    result = true ;
    break ;
  case OptionalState::valuated :
    result = mValue.isValid () ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BigInt_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BigInt_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_BigInt () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BigInt_3F_::objectCompare (const GGS_BigInt_3F_ & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mState < inOperand.mState) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mState > inOperand.mState) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else if (mState == OptionalState::valuated) {
      result = mValue.objectCompare (inOperand.mValue) ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_BigInt_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
  GGS_String result ;
  switch (mState) {
  case OptionalState::invalid :
    result = GGS_String ("<not built>") ;
    break ;
  case OptionalState::isNil :
    result = GGS_String ("<nil>") ;
    break ;
  case OptionalState::valuated :
    result = mValue.getter_description (HERE) ;
    break ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_StringString::GGS_StringString (void) :
mProperty_left (),
mProperty_right () {
}

//--------------------------------------------------------------------------------------------------

GGS_StringString::GGS_StringString (const GGS_StringString & inSource) :
mProperty_left (inSource.mProperty_left),
mProperty_right (inSource.mProperty_right) {
}

//--------------------------------------------------------------------------------------------------

GGS_StringString & GGS_StringString::operator = (const GGS_StringString & inSource) {
  mProperty_left = inSource.mProperty_left ;
  mProperty_right = inSource.mProperty_right ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_StringString GGS_StringString::init_21__21_ (const GGS_String & in_left,
                                                 const GGS_String & in_right,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringString result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_left = in_left ;
  result.mProperty_right = in_right ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_StringString::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_StringString::GGS_StringString (const GGS_String & inOperand0,
                                    const GGS_String & inOperand1) :
mProperty_left (inOperand0),
mProperty_right (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_StringString::objectCompare (const GGS_StringString & inOperand) const {
   ComparisonResult result = ComparisonResult::operandEqual ;
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_left.objectCompare (inOperand.mProperty_left) ;
  }
  if (result == ComparisonResult::operandEqual) {
    result = mProperty_right.objectCompare (inOperand.mProperty_right) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_StringString::isValid (void) const {
  return mProperty_left.isValid () && mProperty_right.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_StringString::drop (void) {
  mProperty_left.drop () ;
  mProperty_right.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_StringString::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@StringString" ;
  }
  return GGS_String (s) ;
}

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2
