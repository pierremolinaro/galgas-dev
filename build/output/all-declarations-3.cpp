#include "all-declarations-3.h"
//--------------------------------------------------------------------------------------------------
//  Extension Getter @[AbstractLexicalRuleAST].useLoopLocalVar
//--------------------------------------------------------------------------------------------------

GGS_Bool extensionGetter_useLoopLocalVar (const GGS__5B_AbstractLexicalRuleAST_5D_ & inObject,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
  const GGS__5B_AbstractLexicalRuleAST_5D_ temp_0 = inObject ;
  UpEnumerator__5B_AbstractLexicalRuleAST_5D_ enumerator_2116 (temp_0) ;
  bool bool_1 = result.operator_not (SOURCE_FILE ("lexical-abstract-rule.galgas4", 42)).isValidAndTrue () ;
  if (enumerator_2116.hasCurrentObject () && bool_1) {
    while (enumerator_2116.hasCurrentObject () && bool_1) {
      result = callExtensionGetter_lexicalRuleUsesLoopLocalVar ((const cPtr_AbstractLexicalRuleAST *) enumerator_2116.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("lexical-abstract-rule.galgas4", 43)) ;
      enumerator_2116.gotoNextObject () ;
      if (enumerator_2116.hasCurrentObject ()) {
        bool_1 = result.operator_not (SOURCE_FILE ("lexical-abstract-rule.galgas4", 42)).isValidAndTrue () ;
      }
    }
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST::GGS_GuiSimpleAttributeAST (void) :
mProperty_mKey (),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST::GGS_GuiSimpleAttributeAST (const GGS_GuiSimpleAttributeAST & inSource) :
mProperty_mKey (inSource.mProperty_mKey),
mProperty_mValue (inSource.mProperty_mValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST & GGS_GuiSimpleAttributeAST::operator = (const GGS_GuiSimpleAttributeAST & inSource) {
  mProperty_mKey = inSource.mProperty_mKey ;
  mProperty_mValue = inSource.mProperty_mValue ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GuiSimpleAttributeAST GGS_GuiSimpleAttributeAST::init_21__21_ (const GGS_LocatedString & in_mKey,
                                                                   const GGS_LocatedString & in_mValue,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GuiSimpleAttributeAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mKey = in_mKey ;
  result.mProperty_mValue = in_mValue ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiSimpleAttributeAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST::GGS_GuiSimpleAttributeAST (const GGS_LocatedString & inOperand0,
                                                      const GGS_LocatedString & inOperand1) :
mProperty_mKey (inOperand0),
mProperty_mValue (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GuiSimpleAttributeAST::isValid (void) const {
  return mProperty_mKey.isValid () && mProperty_mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiSimpleAttributeAST::drop (void) {
  mProperty_mKey.drop () ;
  mProperty_mValue.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GuiSimpleAttributeAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GuiSimpleAttributeAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST::GGS_GuiCompoundAttributeAST (void) :
mProperty_mKey (),
mProperty_mAttributeName (),
mProperty_mValue () {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST::GGS_GuiCompoundAttributeAST (const GGS_GuiCompoundAttributeAST & inSource) :
mProperty_mKey (inSource.mProperty_mKey),
mProperty_mAttributeName (inSource.mProperty_mAttributeName),
mProperty_mValue (inSource.mProperty_mValue) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST & GGS_GuiCompoundAttributeAST::operator = (const GGS_GuiCompoundAttributeAST & inSource) {
  mProperty_mKey = inSource.mProperty_mKey ;
  mProperty_mAttributeName = inSource.mProperty_mAttributeName ;
  mProperty_mValue = inSource.mProperty_mValue ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GuiCompoundAttributeAST GGS_GuiCompoundAttributeAST::init_21__21__21_ (const GGS_LocatedString & in_mKey,
                                                                           const GGS_LocatedString & in_mAttributeName,
                                                                           const GGS_LocatedString & in_mValue,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GuiCompoundAttributeAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mKey = in_mKey ;
  result.mProperty_mAttributeName = in_mAttributeName ;
  result.mProperty_mValue = in_mValue ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiCompoundAttributeAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST::GGS_GuiCompoundAttributeAST (const GGS_LocatedString & inOperand0,
                                                          const GGS_LocatedString & inOperand1,
                                                          const GGS_LocatedString & inOperand2) :
mProperty_mKey (inOperand0),
mProperty_mAttributeName (inOperand1),
mProperty_mValue (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GuiCompoundAttributeAST::isValid (void) const {
  return mProperty_mKey.isValid () && mProperty_mAttributeName.isValid () && mProperty_mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiCompoundAttributeAST::drop (void) {
  mProperty_mKey.drop () ;
  mProperty_mAttributeName.drop () ;
  mProperty_mValue.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GuiCompoundAttributeAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GuiCompoundAttributeAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST::GGS_TerminalLabelAST (void) :
mProperty_mTerminal (),
mProperty_mDisplayFlags () {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST::GGS_TerminalLabelAST (const GGS_TerminalLabelAST & inSource) :
mProperty_mTerminal (inSource.mProperty_mTerminal),
mProperty_mDisplayFlags (inSource.mProperty_mDisplayFlags) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST & GGS_TerminalLabelAST::operator = (const GGS_TerminalLabelAST & inSource) {
  mProperty_mTerminal = inSource.mProperty_mTerminal ;
  mProperty_mDisplayFlags = inSource.mProperty_mDisplayFlags ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TerminalLabelAST GGS_TerminalLabelAST::init_21__21_ (const GGS_LocatedString & in_mTerminal,
                                                         const GGS_U_33__32_ & in_mDisplayFlags,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TerminalLabelAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mTerminal = in_mTerminal ;
  result.mProperty_mDisplayFlags = in_mDisplayFlags ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalLabelAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST::GGS_TerminalLabelAST (const GGS_LocatedString & inOperand0,
                                            const GGS_U_33__32_ & inOperand1) :
mProperty_mTerminal (inOperand0),
mProperty_mDisplayFlags (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalLabelAST::isValid (void) const {
  return mProperty_mTerminal.isValid () && mProperty_mDisplayFlags.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalLabelAST::drop (void) {
  mProperty_mTerminal.drop () ;
  mProperty_mDisplayFlags.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalLabelAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TerminalLabelAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TerminalLabelAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalLabelAST_5D_::GGS__5B_TerminalLabelAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalLabelAST_5D_::GGS__5B_TerminalLabelAST_5D_ (const GGS__5B_TerminalLabelAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalLabelAST_5D_ & GGS__5B_TerminalLabelAST_5D_::operator = (const GGS__5B_TerminalLabelAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalLabelAST_5D_ GGS__5B_TerminalLabelAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TerminalLabelAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalLabelAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalLabelAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalLabelAST_5D_::plusPlusAssignOperation (const GGS_TerminalLabelAST & inValue
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TerminalLabelAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TerminalLabelAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalLabelAST_5D_ GGS__5B_TerminalLabelAST_5D_::add_operation (const GGS__5B_TerminalLabelAST_5D_ & inOperand,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TerminalLabelAST_5D_ result ;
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

void GGS__5B_TerminalLabelAST_5D_::plusAssignOperation (const GGS__5B_TerminalLabelAST_5D_ inOperand,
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

void GGS__5B_TerminalLabelAST_5D_::setter_append (const GGS_TerminalLabelAST inValue,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalLabelAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalLabelAST_5D_::setter_insert (const GGS_TerminalLabelAST inValue,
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

void GGS__5B_TerminalLabelAST_5D_::setter_remove (GGS_TerminalLabelAST & outValue,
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

void GGS__5B_TerminalLabelAST_5D_::setter_removeFirst (GGS_TerminalLabelAST & outValue,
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

void GGS__5B_TerminalLabelAST_5D_::setter_removeLast (GGS_TerminalLabelAST & outValue,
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

GGS__5B_TerminalLabelAST_5D_ GGS__5B_TerminalLabelAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_TerminalLabelAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TerminalLabelAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TerminalLabelAST_5D_::init (THERE) ;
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

GGS__5B_TerminalLabelAST_5D_ GGS__5B_TerminalLabelAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_TerminalLabelAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TerminalLabelAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TerminalLabelAST_5D_::init (THERE) ;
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

GGS__5B_TerminalLabelAST_5D_ GGS__5B_TerminalLabelAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                           const GGS_U_33__32_ & inLength,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_TerminalLabelAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TerminalLabelAST_5D_::init (THERE) ;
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
        result = GGS__5B_TerminalLabelAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST GGS__5B_TerminalLabelAST_5D_::getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_TerminalLabelAST result ;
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

GGS_TerminalLabelAST GGS__5B_TerminalLabelAST_5D_::getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_TerminalLabelAST result ;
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

GGS_TerminalLabelAST GGS__5B_TerminalLabelAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_TerminalLabelAST result ;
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

void GGS__5B_TerminalLabelAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                        const GGS_TerminalLabelAST inValue,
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
// Down Enumerator for @_5B_TerminalLabelAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TerminalLabelAST_5D_::DownEnumerator__5B_TerminalLabelAST_5D_ (const GGS__5B_TerminalLabelAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST DownEnumerator__5B_TerminalLabelAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TerminalLabelAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TerminalLabelAST_5D_::UpEnumerator__5B_TerminalLabelAST_5D_ (const GGS__5B_TerminalLabelAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalLabelAST UpEnumerator__5B_TerminalLabelAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST::GGS_GuiLabelAST (void) :
mProperty_mLeadingCharacterStrippedCount (),
mProperty_mTerminalList (),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST::GGS_GuiLabelAST (const GGS_GuiLabelAST & inSource) :
mProperty_mLeadingCharacterStrippedCount (inSource.mProperty_mLeadingCharacterStrippedCount),
mProperty_mTerminalList (inSource.mProperty_mTerminalList),
mProperty_mLocation (inSource.mProperty_mLocation) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST & GGS_GuiLabelAST::operator = (const GGS_GuiLabelAST & inSource) {
  mProperty_mLeadingCharacterStrippedCount = inSource.mProperty_mLeadingCharacterStrippedCount ;
  mProperty_mTerminalList = inSource.mProperty_mTerminalList ;
  mProperty_mLocation = inSource.mProperty_mLocation ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GuiLabelAST GGS_GuiLabelAST::init_21__21__21_ (const GGS_U_33__32_ & in_mLeadingCharacterStrippedCount,
                                                   const GGS__5B_TerminalLabelAST_5D_ & in_mTerminalList,
                                                   const GGS_Location & in_mLocation,
                                                   Compiler * inCompiler
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GuiLabelAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLeadingCharacterStrippedCount = in_mLeadingCharacterStrippedCount ;
  result.mProperty_mTerminalList = in_mTerminalList ;
  result.mProperty_mLocation = in_mLocation ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiLabelAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST::GGS_GuiLabelAST (const GGS_U_33__32_ & inOperand0,
                                  const GGS__5B_TerminalLabelAST_5D_ & inOperand1,
                                  const GGS_Location & inOperand2) :
mProperty_mLeadingCharacterStrippedCount (inOperand0),
mProperty_mTerminalList (inOperand1),
mProperty_mLocation (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GuiLabelAST::isValid (void) const {
  return mProperty_mLeadingCharacterStrippedCount.isValid () && mProperty_mTerminalList.isValid () && mProperty_mLocation.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiLabelAST::drop (void) {
  mProperty_mLeadingCharacterStrippedCount.drop () ;
  mProperty_mTerminalList.drop () ;
  mProperty_mLocation.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GuiLabelAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GuiLabelAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_GuiLabelAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_GuiLabelAST_5D_::GGS__5B_GuiLabelAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiLabelAST_5D_::GGS__5B_GuiLabelAST_5D_ (const GGS__5B_GuiLabelAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiLabelAST_5D_ & GGS__5B_GuiLabelAST_5D_::operator = (const GGS__5B_GuiLabelAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiLabelAST_5D_ GGS__5B_GuiLabelAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_GuiLabelAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiLabelAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiLabelAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiLabelAST_5D_::plusPlusAssignOperation (const GGS_GuiLabelAST & inValue
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_GuiLabelAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_GuiLabelAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiLabelAST_5D_ GGS__5B_GuiLabelAST_5D_::add_operation (const GGS__5B_GuiLabelAST_5D_ & inOperand,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_GuiLabelAST_5D_ result ;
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

void GGS__5B_GuiLabelAST_5D_::plusAssignOperation (const GGS__5B_GuiLabelAST_5D_ inOperand,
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

void GGS__5B_GuiLabelAST_5D_::setter_append (const GGS_GuiLabelAST inValue,
                                             Compiler * /* inCompiler */
                                             COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiLabelAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiLabelAST_5D_::setter_insert (const GGS_GuiLabelAST inValue,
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

void GGS__5B_GuiLabelAST_5D_::setter_remove (GGS_GuiLabelAST & outValue,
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

void GGS__5B_GuiLabelAST_5D_::setter_removeFirst (GGS_GuiLabelAST & outValue,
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

void GGS__5B_GuiLabelAST_5D_::setter_removeLast (GGS_GuiLabelAST & outValue,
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

GGS__5B_GuiLabelAST_5D_ GGS__5B_GuiLabelAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiLabelAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GuiLabelAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_GuiLabelAST_5D_::init (THERE) ;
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

GGS__5B_GuiLabelAST_5D_ GGS__5B_GuiLabelAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiLabelAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GuiLabelAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_GuiLabelAST_5D_::init (THERE) ;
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

GGS__5B_GuiLabelAST_5D_ GGS__5B_GuiLabelAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                 const GGS_U_33__32_ & inLength,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiLabelAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_GuiLabelAST_5D_::init (THERE) ;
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
        result = GGS__5B_GuiLabelAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST GGS__5B_GuiLabelAST_5D_::getter_first (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS_GuiLabelAST result ;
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

GGS_GuiLabelAST GGS__5B_GuiLabelAST_5D_::getter_last (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_GuiLabelAST result ;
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

GGS_GuiLabelAST GGS__5B_GuiLabelAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_GuiLabelAST result ;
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

void GGS__5B_GuiLabelAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                   const GGS_GuiLabelAST inValue,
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
// Down Enumerator for @_5B_GuiLabelAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_GuiLabelAST_5D_::DownEnumerator__5B_GuiLabelAST_5D_ (const GGS__5B_GuiLabelAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST DownEnumerator__5B_GuiLabelAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_GuiLabelAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_GuiLabelAST_5D_::UpEnumerator__5B_GuiLabelAST_5D_ (const GGS__5B_GuiLabelAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiLabelAST UpEnumerator__5B_GuiLabelAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_GuiSimpleAttributeAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_GuiSimpleAttributeAST_5D_::GGS__5B_GuiSimpleAttributeAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiSimpleAttributeAST_5D_::GGS__5B_GuiSimpleAttributeAST_5D_ (const GGS__5B_GuiSimpleAttributeAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiSimpleAttributeAST_5D_ & GGS__5B_GuiSimpleAttributeAST_5D_::operator = (const GGS__5B_GuiSimpleAttributeAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiSimpleAttributeAST_5D_ GGS__5B_GuiSimpleAttributeAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_GuiSimpleAttributeAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiSimpleAttributeAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiSimpleAttributeAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiSimpleAttributeAST_5D_::plusPlusAssignOperation (const GGS_GuiSimpleAttributeAST & inValue
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_GuiSimpleAttributeAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_GuiSimpleAttributeAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiSimpleAttributeAST_5D_ GGS__5B_GuiSimpleAttributeAST_5D_::add_operation (const GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_GuiSimpleAttributeAST_5D_ result ;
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

void GGS__5B_GuiSimpleAttributeAST_5D_::plusAssignOperation (const GGS__5B_GuiSimpleAttributeAST_5D_ inOperand,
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

void GGS__5B_GuiSimpleAttributeAST_5D_::setter_append (const GGS_GuiSimpleAttributeAST inValue,
                                                       Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiSimpleAttributeAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiSimpleAttributeAST_5D_::setter_insert (const GGS_GuiSimpleAttributeAST inValue,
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

void GGS__5B_GuiSimpleAttributeAST_5D_::setter_remove (GGS_GuiSimpleAttributeAST & outValue,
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

void GGS__5B_GuiSimpleAttributeAST_5D_::setter_removeFirst (GGS_GuiSimpleAttributeAST & outValue,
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

void GGS__5B_GuiSimpleAttributeAST_5D_::setter_removeLast (GGS_GuiSimpleAttributeAST & outValue,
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

GGS__5B_GuiSimpleAttributeAST_5D_ GGS__5B_GuiSimpleAttributeAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiSimpleAttributeAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GuiSimpleAttributeAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_GuiSimpleAttributeAST_5D_::init (THERE) ;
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

GGS__5B_GuiSimpleAttributeAST_5D_ GGS__5B_GuiSimpleAttributeAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiSimpleAttributeAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GuiSimpleAttributeAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_GuiSimpleAttributeAST_5D_::init (THERE) ;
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

GGS__5B_GuiSimpleAttributeAST_5D_ GGS__5B_GuiSimpleAttributeAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                     const GGS_U_33__32_ & inLength,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiSimpleAttributeAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_GuiSimpleAttributeAST_5D_::init (THERE) ;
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
        result = GGS__5B_GuiSimpleAttributeAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST GGS__5B_GuiSimpleAttributeAST_5D_::getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_GuiSimpleAttributeAST result ;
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

GGS_GuiSimpleAttributeAST GGS__5B_GuiSimpleAttributeAST_5D_::getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const {
  GGS_GuiSimpleAttributeAST result ;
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

GGS_GuiSimpleAttributeAST GGS__5B_GuiSimpleAttributeAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_GuiSimpleAttributeAST result ;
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

void GGS__5B_GuiSimpleAttributeAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                             const GGS_GuiSimpleAttributeAST inValue,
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
// Down Enumerator for @_5B_GuiSimpleAttributeAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_GuiSimpleAttributeAST_5D_::DownEnumerator__5B_GuiSimpleAttributeAST_5D_ (const GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST DownEnumerator__5B_GuiSimpleAttributeAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_GuiSimpleAttributeAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_GuiSimpleAttributeAST_5D_::UpEnumerator__5B_GuiSimpleAttributeAST_5D_ (const GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiSimpleAttributeAST UpEnumerator__5B_GuiSimpleAttributeAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_GuiCompoundAttributeAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_GuiCompoundAttributeAST_5D_::GGS__5B_GuiCompoundAttributeAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiCompoundAttributeAST_5D_::GGS__5B_GuiCompoundAttributeAST_5D_ (const GGS__5B_GuiCompoundAttributeAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiCompoundAttributeAST_5D_ & GGS__5B_GuiCompoundAttributeAST_5D_::operator = (const GGS__5B_GuiCompoundAttributeAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiCompoundAttributeAST_5D_ GGS__5B_GuiCompoundAttributeAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_GuiCompoundAttributeAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiCompoundAttributeAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiCompoundAttributeAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiCompoundAttributeAST_5D_::plusPlusAssignOperation (const GGS_GuiCompoundAttributeAST & inValue
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_GuiCompoundAttributeAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_GuiCompoundAttributeAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GuiCompoundAttributeAST_5D_ GGS__5B_GuiCompoundAttributeAST_5D_::add_operation (const GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_GuiCompoundAttributeAST_5D_ result ;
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

void GGS__5B_GuiCompoundAttributeAST_5D_::plusAssignOperation (const GGS__5B_GuiCompoundAttributeAST_5D_ inOperand,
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

void GGS__5B_GuiCompoundAttributeAST_5D_::setter_append (const GGS_GuiCompoundAttributeAST inValue,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiCompoundAttributeAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GuiCompoundAttributeAST_5D_::setter_insert (const GGS_GuiCompoundAttributeAST inValue,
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

void GGS__5B_GuiCompoundAttributeAST_5D_::setter_remove (GGS_GuiCompoundAttributeAST & outValue,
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

void GGS__5B_GuiCompoundAttributeAST_5D_::setter_removeFirst (GGS_GuiCompoundAttributeAST & outValue,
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

void GGS__5B_GuiCompoundAttributeAST_5D_::setter_removeLast (GGS_GuiCompoundAttributeAST & outValue,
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

GGS__5B_GuiCompoundAttributeAST_5D_ GGS__5B_GuiCompoundAttributeAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiCompoundAttributeAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GuiCompoundAttributeAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_GuiCompoundAttributeAST_5D_::init (THERE) ;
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

GGS__5B_GuiCompoundAttributeAST_5D_ GGS__5B_GuiCompoundAttributeAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiCompoundAttributeAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GuiCompoundAttributeAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_GuiCompoundAttributeAST_5D_::init (THERE) ;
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

GGS__5B_GuiCompoundAttributeAST_5D_ GGS__5B_GuiCompoundAttributeAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                         const GGS_U_33__32_ & inLength,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_GuiCompoundAttributeAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_GuiCompoundAttributeAST_5D_::init (THERE) ;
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
        result = GGS__5B_GuiCompoundAttributeAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST GGS__5B_GuiCompoundAttributeAST_5D_::getter_first (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS_GuiCompoundAttributeAST result ;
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

GGS_GuiCompoundAttributeAST GGS__5B_GuiCompoundAttributeAST_5D_::getter_last (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_GuiCompoundAttributeAST result ;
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

GGS_GuiCompoundAttributeAST GGS__5B_GuiCompoundAttributeAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_GuiCompoundAttributeAST result ;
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

void GGS__5B_GuiCompoundAttributeAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                               const GGS_GuiCompoundAttributeAST inValue,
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
// Down Enumerator for @_5B_GuiCompoundAttributeAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_GuiCompoundAttributeAST_5D_::DownEnumerator__5B_GuiCompoundAttributeAST_5D_ (const GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST DownEnumerator__5B_GuiCompoundAttributeAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_GuiCompoundAttributeAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_GuiCompoundAttributeAST_5D_::UpEnumerator__5B_GuiCompoundAttributeAST_5D_ (const GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiCompoundAttributeAST UpEnumerator__5B_GuiCompoundAttributeAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST::GGS_WithLexiqueAST (void) :
mProperty_mLexiqueFileName (),
mProperty_mLabels (),
mProperty_mSimpleAttributes (),
mProperty_mCompoundAttributes () {
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST::GGS_WithLexiqueAST (const GGS_WithLexiqueAST & inSource) :
mProperty_mLexiqueFileName (inSource.mProperty_mLexiqueFileName),
mProperty_mLabels (inSource.mProperty_mLabels),
mProperty_mSimpleAttributes (inSource.mProperty_mSimpleAttributes),
mProperty_mCompoundAttributes (inSource.mProperty_mCompoundAttributes) {
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST & GGS_WithLexiqueAST::operator = (const GGS_WithLexiqueAST & inSource) {
  mProperty_mLexiqueFileName = inSource.mProperty_mLexiqueFileName ;
  mProperty_mLabels = inSource.mProperty_mLabels ;
  mProperty_mSimpleAttributes = inSource.mProperty_mSimpleAttributes ;
  mProperty_mCompoundAttributes = inSource.mProperty_mCompoundAttributes ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_WithLexiqueAST GGS_WithLexiqueAST::init_21__21__21__21_ (const GGS_LocatedString & in_mLexiqueFileName,
                                                             const GGS__5B_GuiLabelAST_5D_ & in_mLabels,
                                                             const GGS__5B_GuiSimpleAttributeAST_5D_ & in_mSimpleAttributes,
                                                             const GGS__5B_GuiCompoundAttributeAST_5D_ & in_mCompoundAttributes,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_WithLexiqueAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLexiqueFileName = in_mLexiqueFileName ;
  result.mProperty_mLabels = in_mLabels ;
  result.mProperty_mSimpleAttributes = in_mSimpleAttributes ;
  result.mProperty_mCompoundAttributes = in_mCompoundAttributes ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WithLexiqueAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST::GGS_WithLexiqueAST (const GGS_LocatedString & inOperand0,
                                        const GGS__5B_GuiLabelAST_5D_ & inOperand1,
                                        const GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand2,
                                        const GGS__5B_GuiCompoundAttributeAST_5D_ & inOperand3) :
mProperty_mLexiqueFileName (inOperand0),
mProperty_mLabels (inOperand1),
mProperty_mSimpleAttributes (inOperand2),
mProperty_mCompoundAttributes (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_WithLexiqueAST::isValid (void) const {
  return mProperty_mLexiqueFileName.isValid () && mProperty_mLabels.isValid () && mProperty_mSimpleAttributes.isValid () && mProperty_mCompoundAttributes.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_WithLexiqueAST::drop (void) {
  mProperty_mLexiqueFileName.drop () ;
  mProperty_mLabels.drop () ;
  mProperty_mSimpleAttributes.drop () ;
  mProperty_mCompoundAttributes.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_WithLexiqueAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@WithLexiqueAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @ExtensionMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap::GGS_ExtensionMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap::~ GGS_ExtensionMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap::GGS_ExtensionMap (const GGS_ExtensionMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap & GGS_ExtensionMap::operator = (const GGS_ExtensionMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap GGS_ExtensionMap::init (LOCATION_ARGS) {
  GGS_ExtensionMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_ExtensionMap::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_ExtensionMap::getter_contains (const GGS_String & inKey
                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_ExtensionMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExtensionMap::getter_locationForKey (const GGS_String & inKey,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_ExtensionMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_ExtensionMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_ExtensionMap_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap::performInsert (const GGS_ExtensionMap_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMap_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_2D_ELEMENT>
GGS_ExtensionMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_ExtensionMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_2D_ELEMENT>>
GGS_ExtensionMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_ExtensionMap::getter_keySet (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_2D_ELEMENT_3F_ GGS_ExtensionMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_ExtensionMap_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_ExtensionMap_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_ExtensionMap_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_ExtensionMap_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mLexiqueName = info->mProperty_mLexiqueName ;
      element.mProperty_mIndex = info->mProperty_mIndex ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap::setter_insertKey (GGS_LocatedString inLKey,
                                         GGS_String inArgument0,
                                         GGS_U_33__32_ inArgument1,
                                         Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) {
  const GGS_ExtensionMap_2D_ELEMENT element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' extension is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ExtensionMap::setter_setMLexiqueNameForKey (GGS_String inValue,
                                                     GGS_String inKey,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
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

void GGS_ExtensionMap::setter_setMIndexForKey (GGS_U_33__32_ inValue,
                                               GGS_String inKey,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_ExtensionMap_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mIndex = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @ExtensionMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_ExtensionMap::DownEnumerator_ExtensionMap (const GGS_ExtensionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_2D_ELEMENT DownEnumerator_ExtensionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_ExtensionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_String DownEnumerator_ExtensionMap::current_mLexiqueName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexiqueName ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_ExtensionMap::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @ExtensionMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_ExtensionMap::UpEnumerator_ExtensionMap (const GGS_ExtensionMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ExtensionMap_2D_ELEMENT UpEnumerator_ExtensionMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_ExtensionMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_String UpEnumerator_ExtensionMap::current_mLexiqueName (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mLexiqueName ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_ExtensionMap::current_mIndex (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mIndex ;
}



//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST::GGS_TextMacroAST (void) :
mProperty_mKey (),
mProperty_mContents () {
}

//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST::GGS_TextMacroAST (const GGS_TextMacroAST & inSource) :
mProperty_mKey (inSource.mProperty_mKey),
mProperty_mContents (inSource.mProperty_mContents) {
}

//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST & GGS_TextMacroAST::operator = (const GGS_TextMacroAST & inSource) {
  mProperty_mKey = inSource.mProperty_mKey ;
  mProperty_mContents = inSource.mProperty_mContents ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TextMacroAST GGS_TextMacroAST::init_21__21_ (const GGS_String & in_mKey,
                                                 const GGS_String & in_mContents,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TextMacroAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mKey = in_mKey ;
  result.mProperty_mContents = in_mContents ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TextMacroAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST::GGS_TextMacroAST (const GGS_String & inOperand0,
                                    const GGS_String & inOperand1) :
mProperty_mKey (inOperand0),
mProperty_mContents (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TextMacroAST::isValid (void) const {
  return mProperty_mKey.isValid () && mProperty_mContents.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TextMacroAST::drop (void) {
  mProperty_mKey.drop () ;
  mProperty_mContents.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TextMacroAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TextMacroAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TextMacroAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TextMacroAST_5D_::GGS__5B_TextMacroAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TextMacroAST_5D_::GGS__5B_TextMacroAST_5D_ (const GGS__5B_TextMacroAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TextMacroAST_5D_ & GGS__5B_TextMacroAST_5D_::operator = (const GGS__5B_TextMacroAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TextMacroAST_5D_ GGS__5B_TextMacroAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TextMacroAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TextMacroAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TextMacroAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TextMacroAST_5D_::plusPlusAssignOperation (const GGS_TextMacroAST & inValue
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TextMacroAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TextMacroAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TextMacroAST_5D_ GGS__5B_TextMacroAST_5D_::add_operation (const GGS__5B_TextMacroAST_5D_ & inOperand,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TextMacroAST_5D_ result ;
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

void GGS__5B_TextMacroAST_5D_::plusAssignOperation (const GGS__5B_TextMacroAST_5D_ inOperand,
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

void GGS__5B_TextMacroAST_5D_::setter_append (const GGS_TextMacroAST inValue,
                                              Compiler * /* inCompiler */
                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TextMacroAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TextMacroAST_5D_::setter_insert (const GGS_TextMacroAST inValue,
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

void GGS__5B_TextMacroAST_5D_::setter_remove (GGS_TextMacroAST & outValue,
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

void GGS__5B_TextMacroAST_5D_::setter_removeFirst (GGS_TextMacroAST & outValue,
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

void GGS__5B_TextMacroAST_5D_::setter_removeLast (GGS_TextMacroAST & outValue,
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

GGS__5B_TextMacroAST_5D_ GGS__5B_TextMacroAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_TextMacroAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TextMacroAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TextMacroAST_5D_::init (THERE) ;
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

GGS__5B_TextMacroAST_5D_ GGS__5B_TextMacroAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_TextMacroAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TextMacroAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TextMacroAST_5D_::init (THERE) ;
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

GGS__5B_TextMacroAST_5D_ GGS__5B_TextMacroAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                   const GGS_U_33__32_ & inLength,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_TextMacroAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TextMacroAST_5D_::init (THERE) ;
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
        result = GGS__5B_TextMacroAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST GGS__5B_TextMacroAST_5D_::getter_first (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) const {
  GGS_TextMacroAST result ;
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

GGS_TextMacroAST GGS__5B_TextMacroAST_5D_::getter_last (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const {
  GGS_TextMacroAST result ;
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

GGS_TextMacroAST GGS__5B_TextMacroAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const {
  GGS_TextMacroAST result ;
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

void GGS__5B_TextMacroAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                    const GGS_TextMacroAST inValue,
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
// Down Enumerator for @_5B_TextMacroAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TextMacroAST_5D_::DownEnumerator__5B_TextMacroAST_5D_ (const GGS__5B_TextMacroAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST DownEnumerator__5B_TextMacroAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TextMacroAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TextMacroAST_5D_::UpEnumerator__5B_TextMacroAST_5D_ (const GGS__5B_TextMacroAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TextMacroAST UpEnumerator__5B_TextMacroAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST::GGS_ImportedLexiqueAST (void) :
mProperty_mLexiqueClassName (),
mProperty_mIndex (),
mProperty_mBlockComment (),
mProperty_mTitle (),
mProperty_mTextMacroList (),
mProperty_mLabels () {
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST::GGS_ImportedLexiqueAST (const GGS_ImportedLexiqueAST & inSource) :
mProperty_mLexiqueClassName (inSource.mProperty_mLexiqueClassName),
mProperty_mIndex (inSource.mProperty_mIndex),
mProperty_mBlockComment (inSource.mProperty_mBlockComment),
mProperty_mTitle (inSource.mProperty_mTitle),
mProperty_mTextMacroList (inSource.mProperty_mTextMacroList),
mProperty_mLabels (inSource.mProperty_mLabels) {
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST & GGS_ImportedLexiqueAST::operator = (const GGS_ImportedLexiqueAST & inSource) {
  mProperty_mLexiqueClassName = inSource.mProperty_mLexiqueClassName ;
  mProperty_mIndex = inSource.mProperty_mIndex ;
  mProperty_mBlockComment = inSource.mProperty_mBlockComment ;
  mProperty_mTitle = inSource.mProperty_mTitle ;
  mProperty_mTextMacroList = inSource.mProperty_mTextMacroList ;
  mProperty_mLabels = inSource.mProperty_mLabels ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ImportedLexiqueAST GGS_ImportedLexiqueAST::init_21__21__21__21__21__21_ (const GGS_String & in_mLexiqueClassName,
                                                                             const GGS_U_33__32_ & in_mIndex,
                                                                             const GGS_String & in_mBlockComment,
                                                                             const GGS_String & in_mTitle,
                                                                             const GGS__5B_TextMacroAST_5D_ & in_mTextMacroList,
                                                                             const GGS__5B_GuiLabelAST_5D_ & in_mLabels,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ImportedLexiqueAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLexiqueClassName = in_mLexiqueClassName ;
  result.mProperty_mIndex = in_mIndex ;
  result.mProperty_mBlockComment = in_mBlockComment ;
  result.mProperty_mTitle = in_mTitle ;
  result.mProperty_mTextMacroList = in_mTextMacroList ;
  result.mProperty_mLabels = in_mLabels ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ImportedLexiqueAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST::GGS_ImportedLexiqueAST (const GGS_String & inOperand0,
                                                const GGS_U_33__32_ & inOperand1,
                                                const GGS_String & inOperand2,
                                                const GGS_String & inOperand3,
                                                const GGS__5B_TextMacroAST_5D_ & inOperand4,
                                                const GGS__5B_GuiLabelAST_5D_ & inOperand5) :
mProperty_mLexiqueClassName (inOperand0),
mProperty_mIndex (inOperand1),
mProperty_mBlockComment (inOperand2),
mProperty_mTitle (inOperand3),
mProperty_mTextMacroList (inOperand4),
mProperty_mLabels (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ImportedLexiqueAST::isValid (void) const {
  return mProperty_mLexiqueClassName.isValid () && mProperty_mIndex.isValid () && mProperty_mBlockComment.isValid () && mProperty_mTitle.isValid () && mProperty_mTextMacroList.isValid () && mProperty_mLabels.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ImportedLexiqueAST::drop (void) {
  mProperty_mLexiqueClassName.drop () ;
  mProperty_mIndex.drop () ;
  mProperty_mBlockComment.drop () ;
  mProperty_mTitle.drop () ;
  mProperty_mTextMacroList.drop () ;
  mProperty_mLabels.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ImportedLexiqueAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ImportedLexiqueAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST::GGS_ProjectIndexingDescriptorAST (void) :
mProperty_mProjectFileExtension (),
mProperty_indexingPathSuffix () {
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST::GGS_ProjectIndexingDescriptorAST (const GGS_ProjectIndexingDescriptorAST & inSource) :
mProperty_mProjectFileExtension (inSource.mProperty_mProjectFileExtension),
mProperty_indexingPathSuffix (inSource.mProperty_indexingPathSuffix) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST & GGS_ProjectIndexingDescriptorAST::operator = (const GGS_ProjectIndexingDescriptorAST & inSource) {
  mProperty_mProjectFileExtension = inSource.mProperty_mProjectFileExtension ;
  mProperty_indexingPathSuffix = inSource.mProperty_indexingPathSuffix ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST GGS_ProjectIndexingDescriptorAST::init_21__21_ (const GGS_LocatedString & in_mProjectFileExtension,
                                                                                 const GGS_LocatedString & in_indexingPathSuffix,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ProjectIndexingDescriptorAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mProjectFileExtension = in_mProjectFileExtension ;
  result.mProperty_indexingPathSuffix = in_indexingPathSuffix ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ProjectIndexingDescriptorAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST::GGS_ProjectIndexingDescriptorAST (const GGS_LocatedString & inOperand0,
                                                                    const GGS_LocatedString & inOperand1) :
mProperty_mProjectFileExtension (inOperand0),
mProperty_indexingPathSuffix (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_ProjectIndexingDescriptorAST::isValid (void) const {
  return mProperty_mProjectFileExtension.isValid () && mProperty_indexingPathSuffix.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_ProjectIndexingDescriptorAST::drop (void) {
  mProperty_mProjectFileExtension.drop () ;
  mProperty_indexingPathSuffix.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ProjectIndexingDescriptorAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@ProjectIndexingDescriptorAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_WithLexiqueAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_WithLexiqueAST_5D_::GGS__5B_WithLexiqueAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_WithLexiqueAST_5D_::GGS__5B_WithLexiqueAST_5D_ (const GGS__5B_WithLexiqueAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_WithLexiqueAST_5D_ & GGS__5B_WithLexiqueAST_5D_::operator = (const GGS__5B_WithLexiqueAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_WithLexiqueAST_5D_ GGS__5B_WithLexiqueAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_WithLexiqueAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_WithLexiqueAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_WithLexiqueAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_WithLexiqueAST_5D_::plusPlusAssignOperation (const GGS_WithLexiqueAST & inValue
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_WithLexiqueAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_WithLexiqueAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_WithLexiqueAST_5D_ GGS__5B_WithLexiqueAST_5D_::add_operation (const GGS__5B_WithLexiqueAST_5D_ & inOperand,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_WithLexiqueAST_5D_ result ;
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

void GGS__5B_WithLexiqueAST_5D_::plusAssignOperation (const GGS__5B_WithLexiqueAST_5D_ inOperand,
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

void GGS__5B_WithLexiqueAST_5D_::setter_append (const GGS_WithLexiqueAST inValue,
                                                Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_WithLexiqueAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_WithLexiqueAST_5D_::setter_insert (const GGS_WithLexiqueAST inValue,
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

void GGS__5B_WithLexiqueAST_5D_::setter_remove (GGS_WithLexiqueAST & outValue,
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

void GGS__5B_WithLexiqueAST_5D_::setter_removeFirst (GGS_WithLexiqueAST & outValue,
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

void GGS__5B_WithLexiqueAST_5D_::setter_removeLast (GGS_WithLexiqueAST & outValue,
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

GGS__5B_WithLexiqueAST_5D_ GGS__5B_WithLexiqueAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_WithLexiqueAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_WithLexiqueAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_WithLexiqueAST_5D_::init (THERE) ;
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

GGS__5B_WithLexiqueAST_5D_ GGS__5B_WithLexiqueAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_WithLexiqueAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_WithLexiqueAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_WithLexiqueAST_5D_::init (THERE) ;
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

GGS__5B_WithLexiqueAST_5D_ GGS__5B_WithLexiqueAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                       const GGS_U_33__32_ & inLength,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_WithLexiqueAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_WithLexiqueAST_5D_::init (THERE) ;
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
        result = GGS__5B_WithLexiqueAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST GGS__5B_WithLexiqueAST_5D_::getter_first (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_WithLexiqueAST result ;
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

GGS_WithLexiqueAST GGS__5B_WithLexiqueAST_5D_::getter_last (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_WithLexiqueAST result ;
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

GGS_WithLexiqueAST GGS__5B_WithLexiqueAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_WithLexiqueAST result ;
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

void GGS__5B_WithLexiqueAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                      const GGS_WithLexiqueAST inValue,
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
// Down Enumerator for @_5B_WithLexiqueAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_WithLexiqueAST_5D_::DownEnumerator__5B_WithLexiqueAST_5D_ (const GGS__5B_WithLexiqueAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST DownEnumerator__5B_WithLexiqueAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_WithLexiqueAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_WithLexiqueAST_5D_::UpEnumerator__5B_WithLexiqueAST_5D_ (const GGS__5B_WithLexiqueAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_WithLexiqueAST UpEnumerator__5B_WithLexiqueAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ProjectIndexingDescriptorAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectIndexingDescriptorAST_5D_::GGS__5B_ProjectIndexingDescriptorAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectIndexingDescriptorAST_5D_::GGS__5B_ProjectIndexingDescriptorAST_5D_ (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectIndexingDescriptorAST_5D_ & GGS__5B_ProjectIndexingDescriptorAST_5D_::operator = (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectIndexingDescriptorAST_5D_ GGS__5B_ProjectIndexingDescriptorAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ProjectIndexingDescriptorAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProjectIndexingDescriptorAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProjectIndexingDescriptorAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProjectIndexingDescriptorAST_5D_::plusPlusAssignOperation (const GGS_ProjectIndexingDescriptorAST & inValue
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectIndexingDescriptorAST_5D_ GGS__5B_ProjectIndexingDescriptorAST_5D_::add_operation (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ProjectIndexingDescriptorAST_5D_ result ;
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

void GGS__5B_ProjectIndexingDescriptorAST_5D_::plusAssignOperation (const GGS__5B_ProjectIndexingDescriptorAST_5D_ inOperand,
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

void GGS__5B_ProjectIndexingDescriptorAST_5D_::setter_append (const GGS_ProjectIndexingDescriptorAST inValue,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProjectIndexingDescriptorAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProjectIndexingDescriptorAST_5D_::setter_insert (const GGS_ProjectIndexingDescriptorAST inValue,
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

void GGS__5B_ProjectIndexingDescriptorAST_5D_::setter_remove (GGS_ProjectIndexingDescriptorAST & outValue,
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

void GGS__5B_ProjectIndexingDescriptorAST_5D_::setter_removeFirst (GGS_ProjectIndexingDescriptorAST & outValue,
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

void GGS__5B_ProjectIndexingDescriptorAST_5D_::setter_removeLast (GGS_ProjectIndexingDescriptorAST & outValue,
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

GGS__5B_ProjectIndexingDescriptorAST_5D_ GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_ProjectIndexingDescriptorAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (THERE) ;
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

GGS__5B_ProjectIndexingDescriptorAST_5D_ GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_ProjectIndexingDescriptorAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (THERE) ;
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

GGS__5B_ProjectIndexingDescriptorAST_5D_ GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_ProjectIndexingDescriptorAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (THERE) ;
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
        result = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_first (Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_ProjectIndexingDescriptorAST result ;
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

GGS_ProjectIndexingDescriptorAST GGS__5B_ProjectIndexingDescriptorAST_5D_::getter_last (Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_ProjectIndexingDescriptorAST result ;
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

GGS_ProjectIndexingDescriptorAST GGS__5B_ProjectIndexingDescriptorAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_ProjectIndexingDescriptorAST result ;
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

void GGS__5B_ProjectIndexingDescriptorAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                    const GGS_ProjectIndexingDescriptorAST inValue,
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
// Down Enumerator for @_5B_ProjectIndexingDescriptorAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_::DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_ (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST DownEnumerator__5B_ProjectIndexingDescriptorAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ProjectIndexingDescriptorAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_::UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_ (const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProjectIndexingDescriptorAST UpEnumerator__5B_ProjectIndexingDescriptorAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST::GGS_GalgasGUIComponentAST (void) :
mProperty_mGUIComponentName (),
mProperty_mGlobalSimpleAttributeList (),
mProperty_mWithLexiqueList (),
mProperty_mProjectIndexingDescriptorList () {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST::GGS_GalgasGUIComponentAST (const GGS_GalgasGUIComponentAST & inSource) :
mProperty_mGUIComponentName (inSource.mProperty_mGUIComponentName),
mProperty_mGlobalSimpleAttributeList (inSource.mProperty_mGlobalSimpleAttributeList),
mProperty_mWithLexiqueList (inSource.mProperty_mWithLexiqueList),
mProperty_mProjectIndexingDescriptorList (inSource.mProperty_mProjectIndexingDescriptorList) {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST & GGS_GalgasGUIComponentAST::operator = (const GGS_GalgasGUIComponentAST & inSource) {
  mProperty_mGUIComponentName = inSource.mProperty_mGUIComponentName ;
  mProperty_mGlobalSimpleAttributeList = inSource.mProperty_mGlobalSimpleAttributeList ;
  mProperty_mWithLexiqueList = inSource.mProperty_mWithLexiqueList ;
  mProperty_mProjectIndexingDescriptorList = inSource.mProperty_mProjectIndexingDescriptorList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GalgasGUIComponentAST GGS_GalgasGUIComponentAST::init_21__21__21__21_ (const GGS_LocatedString & in_mGUIComponentName,
                                                                           const GGS__5B_GuiSimpleAttributeAST_5D_ & in_mGlobalSimpleAttributeList,
                                                                           const GGS__5B_WithLexiqueAST_5D_ & in_mWithLexiqueList,
                                                                           const GGS__5B_ProjectIndexingDescriptorAST_5D_ & in_mProjectIndexingDescriptorList,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GalgasGUIComponentAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mGUIComponentName = in_mGUIComponentName ;
  result.mProperty_mGlobalSimpleAttributeList = in_mGlobalSimpleAttributeList ;
  result.mProperty_mWithLexiqueList = in_mWithLexiqueList ;
  result.mProperty_mProjectIndexingDescriptorList = in_mProjectIndexingDescriptorList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GalgasGUIComponentAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST::GGS_GalgasGUIComponentAST (const GGS_LocatedString & inOperand0,
                                                      const GGS__5B_GuiSimpleAttributeAST_5D_ & inOperand1,
                                                      const GGS__5B_WithLexiqueAST_5D_ & inOperand2,
                                                      const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand3) :
mProperty_mGUIComponentName (inOperand0),
mProperty_mGlobalSimpleAttributeList (inOperand1),
mProperty_mWithLexiqueList (inOperand2),
mProperty_mProjectIndexingDescriptorList (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GalgasGUIComponentAST::isValid (void) const {
  return mProperty_mGUIComponentName.isValid () && mProperty_mGlobalSimpleAttributeList.isValid () && mProperty_mWithLexiqueList.isValid () && mProperty_mProjectIndexingDescriptorList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GalgasGUIComponentAST::drop (void) {
  mProperty_mGUIComponentName.drop () ;
  mProperty_mGlobalSimpleAttributeList.drop () ;
  mProperty_mWithLexiqueList.drop () ;
  mProperty_mProjectIndexingDescriptorList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GalgasGUIComponentAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GalgasGUIComponentAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ImportedLexiqueAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ImportedLexiqueAST_5D_::GGS__5B_ImportedLexiqueAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImportedLexiqueAST_5D_::GGS__5B_ImportedLexiqueAST_5D_ (const GGS__5B_ImportedLexiqueAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImportedLexiqueAST_5D_ & GGS__5B_ImportedLexiqueAST_5D_::operator = (const GGS__5B_ImportedLexiqueAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImportedLexiqueAST_5D_ GGS__5B_ImportedLexiqueAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ImportedLexiqueAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImportedLexiqueAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImportedLexiqueAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImportedLexiqueAST_5D_::plusPlusAssignOperation (const GGS_ImportedLexiqueAST & inValue
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ImportedLexiqueAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_ImportedLexiqueAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImportedLexiqueAST_5D_ GGS__5B_ImportedLexiqueAST_5D_::add_operation (const GGS__5B_ImportedLexiqueAST_5D_ & inOperand,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ImportedLexiqueAST_5D_ result ;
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

void GGS__5B_ImportedLexiqueAST_5D_::plusAssignOperation (const GGS__5B_ImportedLexiqueAST_5D_ inOperand,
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

void GGS__5B_ImportedLexiqueAST_5D_::setter_append (const GGS_ImportedLexiqueAST inValue,
                                                    Compiler * /* inCompiler */
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImportedLexiqueAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImportedLexiqueAST_5D_::setter_insert (const GGS_ImportedLexiqueAST inValue,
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

void GGS__5B_ImportedLexiqueAST_5D_::setter_remove (GGS_ImportedLexiqueAST & outValue,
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

void GGS__5B_ImportedLexiqueAST_5D_::setter_removeFirst (GGS_ImportedLexiqueAST & outValue,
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

void GGS__5B_ImportedLexiqueAST_5D_::setter_removeLast (GGS_ImportedLexiqueAST & outValue,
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

GGS__5B_ImportedLexiqueAST_5D_ GGS__5B_ImportedLexiqueAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_ImportedLexiqueAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ImportedLexiqueAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ImportedLexiqueAST_5D_::init (THERE) ;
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

GGS__5B_ImportedLexiqueAST_5D_ GGS__5B_ImportedLexiqueAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_ImportedLexiqueAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ImportedLexiqueAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ImportedLexiqueAST_5D_::init (THERE) ;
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

GGS__5B_ImportedLexiqueAST_5D_ GGS__5B_ImportedLexiqueAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                               const GGS_U_33__32_ & inLength,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_ImportedLexiqueAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ImportedLexiqueAST_5D_::init (THERE) ;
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
        result = GGS__5B_ImportedLexiqueAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST GGS__5B_ImportedLexiqueAST_5D_::getter_first (Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS_ImportedLexiqueAST result ;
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

GGS_ImportedLexiqueAST GGS__5B_ImportedLexiqueAST_5D_::getter_last (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const {
  GGS_ImportedLexiqueAST result ;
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

GGS_ImportedLexiqueAST GGS__5B_ImportedLexiqueAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_ImportedLexiqueAST result ;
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

void GGS__5B_ImportedLexiqueAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                          const GGS_ImportedLexiqueAST inValue,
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
// Down Enumerator for @_5B_ImportedLexiqueAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ImportedLexiqueAST_5D_::DownEnumerator__5B_ImportedLexiqueAST_5D_ (const GGS__5B_ImportedLexiqueAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST DownEnumerator__5B_ImportedLexiqueAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ImportedLexiqueAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ImportedLexiqueAST_5D_::UpEnumerator__5B_ImportedLexiqueAST_5D_ (const GGS__5B_ImportedLexiqueAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ImportedLexiqueAST UpEnumerator__5B_ImportedLexiqueAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiAnalysisContext::GGS_GuiAnalysisContext (void) :
mProperty_mImportedOptionComponentList (),
mProperty_mNibAndClassList (),
mProperty_mExtensionMap (),
mProperty_mWithLexiqueList (),
mProperty_mBuildRunOption (),
mProperty_mProjectIndexingDescriptorList () {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiAnalysisContext::GGS_GuiAnalysisContext (const GGS_GuiAnalysisContext & inSource) :
mProperty_mImportedOptionComponentList (inSource.mProperty_mImportedOptionComponentList),
mProperty_mNibAndClassList (inSource.mProperty_mNibAndClassList),
mProperty_mExtensionMap (inSource.mProperty_mExtensionMap),
mProperty_mWithLexiqueList (inSource.mProperty_mWithLexiqueList),
mProperty_mBuildRunOption (inSource.mProperty_mBuildRunOption),
mProperty_mProjectIndexingDescriptorList (inSource.mProperty_mProjectIndexingDescriptorList) {
}

//--------------------------------------------------------------------------------------------------

GGS_GuiAnalysisContext & GGS_GuiAnalysisContext::operator = (const GGS_GuiAnalysisContext & inSource) {
  mProperty_mImportedOptionComponentList = inSource.mProperty_mImportedOptionComponentList ;
  mProperty_mNibAndClassList = inSource.mProperty_mNibAndClassList ;
  mProperty_mExtensionMap = inSource.mProperty_mExtensionMap ;
  mProperty_mWithLexiqueList = inSource.mProperty_mWithLexiqueList ;
  mProperty_mBuildRunOption = inSource.mProperty_mBuildRunOption ;
  mProperty_mProjectIndexingDescriptorList = inSource.mProperty_mProjectIndexingDescriptorList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_GuiAnalysisContext GGS_GuiAnalysisContext::init (Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_GuiAnalysisContext result ;
  result.setInitializedProperties (inCompiler) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiAnalysisContext::setInitializedProperties (Compiler * /* inCompiler */) {
  mProperty_mImportedOptionComponentList = GGS__5B_String_5D_::init (HERE) ;
  mProperty_mNibAndClassList = GGS__5B_String_5D_::init (HERE) ;
  mProperty_mExtensionMap = GGS_ExtensionMap::init (HERE) ;
  mProperty_mWithLexiqueList = GGS__5B_ImportedLexiqueAST_5D_::init (HERE) ;
  mProperty_mBuildRunOption = GGS_String::makeEmptyString () ;
  mProperty_mProjectIndexingDescriptorList = GGS__5B_ProjectIndexingDescriptorAST_5D_::init (HERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiAnalysisContext::GGS_GuiAnalysisContext (const GGS__5B_String_5D_ & inOperand0,
                                                const GGS__5B_String_5D_ & inOperand1,
                                                const GGS_ExtensionMap & inOperand2,
                                                const GGS__5B_ImportedLexiqueAST_5D_ & inOperand3,
                                                const GGS_String & inOperand4,
                                                const GGS__5B_ProjectIndexingDescriptorAST_5D_ & inOperand5) :
mProperty_mImportedOptionComponentList (inOperand0),
mProperty_mNibAndClassList (inOperand1),
mProperty_mExtensionMap (inOperand2),
mProperty_mWithLexiqueList (inOperand3),
mProperty_mBuildRunOption (inOperand4),
mProperty_mProjectIndexingDescriptorList (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_GuiAnalysisContext::isValid (void) const {
  return mProperty_mImportedOptionComponentList.isValid () && mProperty_mNibAndClassList.isValid () && mProperty_mExtensionMap.isValid () && mProperty_mWithLexiqueList.isValid () && mProperty_mBuildRunOption.isValid () && mProperty_mProjectIndexingDescriptorList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_GuiAnalysisContext::drop (void) {
  mProperty_mImportedOptionComponentList.drop () ;
  mProperty_mNibAndClassList.drop () ;
  mProperty_mExtensionMap.drop () ;
  mProperty_mWithLexiqueList.drop () ;
  mProperty_mBuildRunOption.drop () ;
  mProperty_mProjectIndexingDescriptorList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_GuiAnalysisContext::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@GuiAnalysisContext" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type @OptionComponentMapForGeneration
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration::GGS_OptionComponentMapForGeneration (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration::~ GGS_OptionComponentMapForGeneration (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration::GGS_OptionComponentMapForGeneration (const GGS_OptionComponentMapForGeneration & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration & GGS_OptionComponentMapForGeneration::operator = (const GGS_OptionComponentMapForGeneration & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration GGS_OptionComponentMapForGeneration::init (LOCATION_ARGS) {
  GGS_OptionComponentMapForGeneration result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_OptionComponentMapForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_Bool GGS_OptionComponentMapForGeneration::getter_contains (const GGS_String & inKey
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_OptionComponentMapForGeneration::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_OptionComponentMapForGeneration::getter_locationForKey (const GGS_String & inKey,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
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

GGS__5B_LocatedString_5D_ GGS_OptionComponentMapForGeneration::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_OptionComponentMapForGeneration::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_OptionComponentMapForGeneration_2D_ELEMENT>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration::performInsert (const GGS_OptionComponentMapForGeneration_2D_ELEMENT & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_OptionComponentMapForGeneration_2D_ELEMENT>> existingNode ;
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

const SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_2D_ELEMENT>
GGS_OptionComponentMapForGeneration::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_2D_ELEMENT> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_OptionComponentMapForGeneration::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_2D_ELEMENT>>
GGS_OptionComponentMapForGeneration::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_2D_ELEMENT>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_OptionComponentMapForGeneration::getter_keySet (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_2D_ELEMENT_3F_ GGS_OptionComponentMapForGeneration::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_OptionComponentMapForGeneration_2D_ELEMENT_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_OptionComponentMapForGeneration_2D_ELEMENT> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_OptionComponentMapForGeneration_2D_ELEMENT_3F_::init_nil () ;
    }else{
      GGS_OptionComponentMapForGeneration_2D_ELEMENT element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mGuiComponentContext = info->mProperty_mGuiComponentContext ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration::setter_insertKey (GGS_LocatedString inLKey,
                                                            GGS_GuiAnalysisContext inArgument0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  const GGS_OptionComponentMapForGeneration_2D_ELEMENT element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "redefinition of the '%K' option component: it has been already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_OptionComponentMapForGeneration::setter_setMGuiComponentContextForKey (GGS_GuiAnalysisContext inValue,
                                                                                GGS_String inKey,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_OptionComponentMapForGeneration_2D_ELEMENT>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mGuiComponentContext = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for @OptionComponentMapForGeneration
//--------------------------------------------------------------------------------------------------

DownEnumerator_OptionComponentMapForGeneration::DownEnumerator_OptionComponentMapForGeneration (const GGS_OptionComponentMapForGeneration & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_2D_ELEMENT DownEnumerator_OptionComponentMapForGeneration::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_OptionComponentMapForGeneration::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiAnalysisContext DownEnumerator_OptionComponentMapForGeneration::current_mGuiComponentContext (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mGuiComponentContext ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for @OptionComponentMapForGeneration
//--------------------------------------------------------------------------------------------------

UpEnumerator_OptionComponentMapForGeneration::UpEnumerator_OptionComponentMapForGeneration (const GGS_OptionComponentMapForGeneration & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_OptionComponentMapForGeneration_2D_ELEMENT UpEnumerator_OptionComponentMapForGeneration::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_OptionComponentMapForGeneration::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_GuiAnalysisContext UpEnumerator_OptionComponentMapForGeneration::current_mGuiComponentContext (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mGuiComponentContext ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_GalgasGUIComponentAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_GalgasGUIComponentAST_5D_::GGS__5B_GalgasGUIComponentAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GalgasGUIComponentAST_5D_::GGS__5B_GalgasGUIComponentAST_5D_ (const GGS__5B_GalgasGUIComponentAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GalgasGUIComponentAST_5D_ & GGS__5B_GalgasGUIComponentAST_5D_::operator = (const GGS__5B_GalgasGUIComponentAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GalgasGUIComponentAST_5D_ GGS__5B_GalgasGUIComponentAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_GalgasGUIComponentAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GalgasGUIComponentAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GalgasGUIComponentAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GalgasGUIComponentAST_5D_::plusPlusAssignOperation (const GGS_GalgasGUIComponentAST & inValue
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_GalgasGUIComponentAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_GalgasGUIComponentAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_GalgasGUIComponentAST_5D_ GGS__5B_GalgasGUIComponentAST_5D_::add_operation (const GGS__5B_GalgasGUIComponentAST_5D_ & inOperand,
                                                                                    Compiler * /* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_GalgasGUIComponentAST_5D_ result ;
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

void GGS__5B_GalgasGUIComponentAST_5D_::plusAssignOperation (const GGS__5B_GalgasGUIComponentAST_5D_ inOperand,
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

void GGS__5B_GalgasGUIComponentAST_5D_::setter_append (const GGS_GalgasGUIComponentAST inValue,
                                                       Compiler * /* inCompiler */
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GalgasGUIComponentAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_GalgasGUIComponentAST_5D_::setter_insert (const GGS_GalgasGUIComponentAST inValue,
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

void GGS__5B_GalgasGUIComponentAST_5D_::setter_remove (GGS_GalgasGUIComponentAST & outValue,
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

void GGS__5B_GalgasGUIComponentAST_5D_::setter_removeFirst (GGS_GalgasGUIComponentAST & outValue,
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

void GGS__5B_GalgasGUIComponentAST_5D_::setter_removeLast (GGS_GalgasGUIComponentAST & outValue,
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

GGS__5B_GalgasGUIComponentAST_5D_ GGS__5B_GalgasGUIComponentAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_GalgasGUIComponentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GalgasGUIComponentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_GalgasGUIComponentAST_5D_::init (THERE) ;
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

GGS__5B_GalgasGUIComponentAST_5D_ GGS__5B_GalgasGUIComponentAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_GalgasGUIComponentAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_GalgasGUIComponentAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_GalgasGUIComponentAST_5D_::init (THERE) ;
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

GGS__5B_GalgasGUIComponentAST_5D_ GGS__5B_GalgasGUIComponentAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                     const GGS_U_33__32_ & inLength,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_GalgasGUIComponentAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_GalgasGUIComponentAST_5D_::init (THERE) ;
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
        result = GGS__5B_GalgasGUIComponentAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST GGS__5B_GalgasGUIComponentAST_5D_::getter_first (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS_GalgasGUIComponentAST result ;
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

GGS_GalgasGUIComponentAST GGS__5B_GalgasGUIComponentAST_5D_::getter_last (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const {
  GGS_GalgasGUIComponentAST result ;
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

GGS_GalgasGUIComponentAST GGS__5B_GalgasGUIComponentAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_GalgasGUIComponentAST result ;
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

void GGS__5B_GalgasGUIComponentAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                             const GGS_GalgasGUIComponentAST inValue,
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
// Down Enumerator for @_5B_GalgasGUIComponentAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_GalgasGUIComponentAST_5D_::DownEnumerator__5B_GalgasGUIComponentAST_5D_ (const GGS__5B_GalgasGUIComponentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST DownEnumerator__5B_GalgasGUIComponentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_GalgasGUIComponentAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_GalgasGUIComponentAST_5D_::UpEnumerator__5B_GalgasGUIComponentAST_5D_ (const GGS__5B_GalgasGUIComponentAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_GalgasGUIComponentAST UpEnumerator__5B_GalgasGUIComponentAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @NonterminalCallInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_NonterminalCallInstruction::objectCompare (const GGS_NonterminalCallInstruction & inOperand) const {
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

GGS_NonterminalCallInstruction::GGS_NonterminalCallInstruction (void) :
GGS_SyntaxInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_NonterminalCallInstruction GGS_NonterminalCallInstruction::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mNonterminalName,
                      const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                      const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_NonterminalCallInstruction * object = nullptr ;
  macroMyNew (object, cPtr_NonterminalCallInstruction (inCompiler COMMA_THERE)) ;
  object->NonterminalCallInstruction_init_21__21__21__21_ (in_mInstructionLocation, in_mNonterminalName, in_mActualParameterList, in_mGrammarInstructionSyntaxDirectedTranslationResult, inCompiler) ;
  const GGS_NonterminalCallInstruction result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_NonterminalCallInstruction::
NonterminalCallInstruction_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mNonterminalName,
                                                 const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                 const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mNonterminalName = in_mNonterminalName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationResult = in_mGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalCallInstruction::GGS_NonterminalCallInstruction (const cPtr_NonterminalCallInstruction * inSourcePtr) :
GGS_SyntaxInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_NonterminalCallInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_NonterminalCallInstruction::readProperty_mNonterminalName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_NonterminalCallInstruction * p = (cPtr_NonterminalCallInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalCallInstruction) ;
    return p->mProperty_mNonterminalName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterAST_5D_ GGS_NonterminalCallInstruction::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterAST_5D_ () ;
  }else{
    cPtr_NonterminalCallInstruction * p = (cPtr_NonterminalCallInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalCallInstruction) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_NonterminalCallInstruction::readProperty_mGrammarInstructionSyntaxDirectedTranslationResult (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_NonterminalCallInstruction * p = (cPtr_NonterminalCallInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalCallInstruction) ;
    return p->mProperty_mGrammarInstructionSyntaxDirectedTranslationResult ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @NonterminalCallInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_NonterminalCallInstruction::cPtr_NonterminalCallInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (inCompiler COMMA_THERE),
mProperty_mNonterminalName (),
mProperty_mActualParameterList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--------------------------------------------------------------------------------------------------

cPtr_NonterminalCallInstruction::cPtr_NonterminalCallInstruction (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_LocatedString & in_mNonterminalName,
                                                                  const GGS__5B_ActualParameterAST_5D_ & in_mActualParameterList,
                                                                  const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mNonterminalName (),
mProperty_mActualParameterList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationResult () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mNonterminalName = in_mNonterminalName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationResult = in_mGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_NonterminalCallInstruction::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_NonterminalCallInstruction (mProperty_mInstructionLocation, mProperty_mNonterminalName, mProperty_mActualParameterList, mProperty_mGrammarInstructionSyntaxDirectedTranslationResult, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @NonterminalInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_NonterminalInstructionForGeneration::objectCompare (const GGS_NonterminalInstructionForGeneration & inOperand) const {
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

GGS_NonterminalInstructionForGeneration::GGS_NonterminalInstructionForGeneration (void) :
GGS_SyntaxInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_NonterminalInstructionForGeneration GGS_NonterminalInstructionForGeneration::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_String & in_mNonterminalName,
                          const GGS_String & in_mLabelName,
                          const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                          const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_NonterminalInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_NonterminalInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->NonterminalInstructionForGeneration_init_21__21__21__21__21_ (in_mInstructionLocation, in_mNonterminalName, in_mLabelName, in_mActualParameterList, in_mGrammarInstructionSyntaxDirectedTranslationResult, inCompiler) ;
  const GGS_NonterminalInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_NonterminalInstructionForGeneration::
NonterminalInstructionForGeneration_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                              const GGS_String & in_mNonterminalName,
                                                              const GGS_String & in_mLabelName,
                                                              const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                              const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mNonterminalName = in_mNonterminalName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationResult = in_mGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalInstructionForGeneration::GGS_NonterminalInstructionForGeneration (const cPtr_NonterminalInstructionForGeneration * inSourcePtr) :
GGS_SyntaxInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_NonterminalInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalInstructionForGeneration::readProperty_mNonterminalName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_NonterminalInstructionForGeneration * p = (cPtr_NonterminalInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalInstructionForGeneration) ;
    return p->mProperty_mNonterminalName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalInstructionForGeneration::readProperty_mLabelName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_NonterminalInstructionForGeneration * p = (cPtr_NonterminalInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalInstructionForGeneration) ;
    return p->mProperty_mLabelName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualParameterForGeneration_5D_ GGS_NonterminalInstructionForGeneration::readProperty_mActualParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualParameterForGeneration_5D_ () ;
  }else{
    cPtr_NonterminalInstructionForGeneration * p = (cPtr_NonterminalInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalInstructionForGeneration) ;
    return p->mProperty_mActualParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_NonterminalInstructionForGeneration::readProperty_mGrammarInstructionSyntaxDirectedTranslationResult (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_NonterminalInstructionForGeneration * p = (cPtr_NonterminalInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_NonterminalInstructionForGeneration) ;
    return p->mProperty_mGrammarInstructionSyntaxDirectedTranslationResult ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @NonterminalInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_NonterminalInstructionForGeneration::cPtr_NonterminalInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mNonterminalName (),
mProperty_mLabelName (),
mProperty_mActualParameterList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationResult () {
}

//--------------------------------------------------------------------------------------------------

cPtr_NonterminalInstructionForGeneration::cPtr_NonterminalInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS_String & in_mNonterminalName,
                                                                                    const GGS_String & in_mLabelName,
                                                                                    const GGS__5B_ActualParameterForGeneration_5D_ & in_mActualParameterList,
                                                                                    const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationResult,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mNonterminalName (),
mProperty_mLabelName (),
mProperty_mActualParameterList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationResult () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mNonterminalName = in_mNonterminalName ;
  mProperty_mLabelName = in_mLabelName ;
  mProperty_mActualParameterList = in_mActualParameterList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationResult = in_mGrammarInstructionSyntaxDirectedTranslationResult ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_NonterminalInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_NonterminalInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mNonterminalName, mProperty_mLabelName, mProperty_mActualParameterList, mProperty_mGrammarInstructionSyntaxDirectedTranslationResult, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_LStringLString_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_::GGS__5B_LStringLString_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_::GGS__5B_LStringLString_5D_ (const GGS__5B_LStringLString_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_ & GGS__5B_LStringLString_5D_::operator = (const GGS__5B_LStringLString_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_ GGS__5B_LStringLString_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_LStringLString_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LStringLString_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LStringLString_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LStringLString_5D_::plusPlusAssignOperation (const GGS_LStringLString & inValue
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_LStringLString_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_LStringLString_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_ GGS__5B_LStringLString_5D_::add_operation (const GGS__5B_LStringLString_5D_ & inOperand,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_LStringLString_5D_ result ;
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

void GGS__5B_LStringLString_5D_::plusAssignOperation (const GGS__5B_LStringLString_5D_ inOperand,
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

void GGS__5B_LStringLString_5D_::setter_append (const GGS_LStringLString inValue,
                                                Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LStringLString_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                   COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_LStringLString_5D_::setter_insert (const GGS_LStringLString inValue,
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

void GGS__5B_LStringLString_5D_::setter_remove (GGS_LStringLString & outValue,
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

void GGS__5B_LStringLString_5D_::setter_removeFirst (GGS_LStringLString & outValue,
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

void GGS__5B_LStringLString_5D_::setter_removeLast (GGS_LStringLString & outValue,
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

GGS__5B_LStringLString_5D_ GGS__5B_LStringLString_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_LStringLString_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LStringLString_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_LStringLString_5D_::init (THERE) ;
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

GGS__5B_LStringLString_5D_ GGS__5B_LStringLString_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_LStringLString_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_LStringLString_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_LStringLString_5D_::init (THERE) ;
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

GGS__5B_LStringLString_5D_ GGS__5B_LStringLString_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                       const GGS_U_33__32_ & inLength,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_LStringLString_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_LStringLString_5D_::init (THERE) ;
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
        result = GGS__5B_LStringLString_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString GGS__5B_LStringLString_5D_::getter_first (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_LStringLString result ;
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

GGS_LStringLString GGS__5B_LStringLString_5D_::getter_last (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  GGS_LStringLString result ;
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

GGS_LStringLString GGS__5B_LStringLString_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const {
  GGS_LStringLString result ;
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

void GGS__5B_LStringLString_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                      const GGS_LStringLString inValue,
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
// Down Enumerator for @_5B_LStringLString_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_LStringLString_5D_::DownEnumerator__5B_LStringLString_5D_ (const GGS__5B_LStringLString_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString DownEnumerator__5B_LStringLString_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_LStringLString_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_LStringLString_5D_::UpEnumerator__5B_LStringLString_5D_ (const GGS__5B_LStringLString_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString UpEnumerator__5B_LStringLString_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString::GGS_LStringLString (void) :
mProperty_mValue_30_ (),
mProperty_mValue_31_ () {
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString::GGS_LStringLString (const GGS_LStringLString & inSource) :
mProperty_mValue_30_ (inSource.mProperty_mValue_30_),
mProperty_mValue_31_ (inSource.mProperty_mValue_31_) {
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString & GGS_LStringLString::operator = (const GGS_LStringLString & inSource) {
  mProperty_mValue_30_ = inSource.mProperty_mValue_30_ ;
  mProperty_mValue_31_ = inSource.mProperty_mValue_31_ ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_LStringLString GGS_LStringLString::init_21__21_ (const GGS_LocatedString & in_mValue_30_,
                                                     const GGS_LocatedString & in_mValue_31_,
                                                     Compiler * inCompiler
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LStringLString result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mValue_30_ = in_mValue_30_ ;
  result.mProperty_mValue_31_ = in_mValue_31_ ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LStringLString::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LStringLString::GGS_LStringLString (const GGS_LocatedString & inOperand0,
                                        const GGS_LocatedString & inOperand1) :
mProperty_mValue_30_ (inOperand0),
mProperty_mValue_31_ (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_LStringLString::isValid (void) const {
  return mProperty_mValue_30_.isValid () && mProperty_mValue_31_.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_LStringLString::drop (void) {
  mProperty_mValue_30_.drop () ;
  mProperty_mValue_31_.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_LStringLString::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@LStringLString" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TerminalCheckAssignement_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalCheckAssignement_5D_::GGS__5B_TerminalCheckAssignement_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalCheckAssignement_5D_::GGS__5B_TerminalCheckAssignement_5D_ (const GGS__5B_TerminalCheckAssignement_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalCheckAssignement_5D_ & GGS__5B_TerminalCheckAssignement_5D_::operator = (const GGS__5B_TerminalCheckAssignement_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalCheckAssignement_5D_ GGS__5B_TerminalCheckAssignement_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TerminalCheckAssignement_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalCheckAssignement_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalCheckAssignement_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalCheckAssignement_5D_::plusPlusAssignOperation (const GGS_TerminalCheckAssignement & inValue
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TerminalCheckAssignement_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TerminalCheckAssignement_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalCheckAssignement_5D_ GGS__5B_TerminalCheckAssignement_5D_::add_operation (const GGS__5B_TerminalCheckAssignement_5D_ & inOperand,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TerminalCheckAssignement_5D_ result ;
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

void GGS__5B_TerminalCheckAssignement_5D_::plusAssignOperation (const GGS__5B_TerminalCheckAssignement_5D_ inOperand,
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

void GGS__5B_TerminalCheckAssignement_5D_::setter_append (const GGS_TerminalCheckAssignement inValue,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalCheckAssignement_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TerminalCheckAssignement_5D_::setter_insert (const GGS_TerminalCheckAssignement inValue,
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

void GGS__5B_TerminalCheckAssignement_5D_::setter_remove (GGS_TerminalCheckAssignement & outValue,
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

void GGS__5B_TerminalCheckAssignement_5D_::setter_removeFirst (GGS_TerminalCheckAssignement & outValue,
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

void GGS__5B_TerminalCheckAssignement_5D_::setter_removeLast (GGS_TerminalCheckAssignement & outValue,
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

GGS__5B_TerminalCheckAssignement_5D_ GGS__5B_TerminalCheckAssignement_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_TerminalCheckAssignement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TerminalCheckAssignement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TerminalCheckAssignement_5D_::init (THERE) ;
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

GGS__5B_TerminalCheckAssignement_5D_ GGS__5B_TerminalCheckAssignement_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_TerminalCheckAssignement_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TerminalCheckAssignement_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TerminalCheckAssignement_5D_::init (THERE) ;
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

GGS__5B_TerminalCheckAssignement_5D_ GGS__5B_TerminalCheckAssignement_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                           const GGS_U_33__32_ & inLength,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_TerminalCheckAssignement_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TerminalCheckAssignement_5D_::init (THERE) ;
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
        result = GGS__5B_TerminalCheckAssignement_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement GGS__5B_TerminalCheckAssignement_5D_::getter_first (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_TerminalCheckAssignement result ;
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

GGS_TerminalCheckAssignement GGS__5B_TerminalCheckAssignement_5D_::getter_last (Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS_TerminalCheckAssignement result ;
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

GGS_TerminalCheckAssignement GGS__5B_TerminalCheckAssignement_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_TerminalCheckAssignement result ;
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

void GGS__5B_TerminalCheckAssignement_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                const GGS_TerminalCheckAssignement inValue,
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
// Down Enumerator for @_5B_TerminalCheckAssignement_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TerminalCheckAssignement_5D_::DownEnumerator__5B_TerminalCheckAssignement_5D_ (const GGS__5B_TerminalCheckAssignement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement DownEnumerator__5B_TerminalCheckAssignement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TerminalCheckAssignement_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TerminalCheckAssignement_5D_::UpEnumerator__5B_TerminalCheckAssignement_5D_ (const GGS__5B_TerminalCheckAssignement_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement UpEnumerator__5B_TerminalCheckAssignement_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement::GGS_TerminalCheckAssignement (void) :
mProperty_mTypeName (),
mProperty_mTargetVarCppName (),
mProperty_mSourceLexicalAttributeName () {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement::GGS_TerminalCheckAssignement (const GGS_TerminalCheckAssignement & inSource) :
mProperty_mTypeName (inSource.mProperty_mTypeName),
mProperty_mTargetVarCppName (inSource.mProperty_mTargetVarCppName),
mProperty_mSourceLexicalAttributeName (inSource.mProperty_mSourceLexicalAttributeName) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement & GGS_TerminalCheckAssignement::operator = (const GGS_TerminalCheckAssignement & inSource) {
  mProperty_mTypeName = inSource.mProperty_mTypeName ;
  mProperty_mTargetVarCppName = inSource.mProperty_mTargetVarCppName ;
  mProperty_mSourceLexicalAttributeName = inSource.mProperty_mSourceLexicalAttributeName ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_TerminalCheckAssignement GGS_TerminalCheckAssignement::init_21__21__21_ (const GGS_String & in_mTypeName,
                                                                             const GGS_String & in_mTargetVarCppName,
                                                                             const GGS_String & in_mSourceLexicalAttributeName,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_TerminalCheckAssignement result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mTypeName = in_mTypeName ;
  result.mProperty_mTargetVarCppName = in_mTargetVarCppName ;
  result.mProperty_mSourceLexicalAttributeName = in_mSourceLexicalAttributeName ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalCheckAssignement::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckAssignement::GGS_TerminalCheckAssignement (const GGS_String & inOperand0,
                                                            const GGS_String & inOperand1,
                                                            const GGS_String & inOperand2) :
mProperty_mTypeName (inOperand0),
mProperty_mTargetVarCppName (inOperand1),
mProperty_mSourceLexicalAttributeName (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_TerminalCheckAssignement::isValid (void) const {
  return mProperty_mTypeName.isValid () && mProperty_mTargetVarCppName.isValid () && mProperty_mSourceLexicalAttributeName.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_TerminalCheckAssignement::drop (void) {
  mProperty_mTypeName.drop () ;
  mProperty_mTargetVarCppName.drop () ;
  mProperty_mSourceLexicalAttributeName.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalCheckAssignement::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@TerminalCheckAssignement" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @TerminalCheckInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TerminalCheckInstructionAST::objectCompare (const GGS_TerminalCheckInstructionAST & inOperand) const {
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

GGS_TerminalCheckInstructionAST::GGS_TerminalCheckInstructionAST (void) :
GGS_SyntaxInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TerminalCheckInstructionAST GGS_TerminalCheckInstructionAST::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_LocatedString & in_mTerminalName,
                              const GGS__5B_ActualInputParameterAST_5D_ & in_mActualInputParameterList,
                              const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                              const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                              const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_TerminalCheckInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_TerminalCheckInstructionAST (inCompiler COMMA_THERE)) ;
  object->TerminalCheckInstructionAST_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mTerminalName, in_mActualInputParameterList, in_mIndexingKeyList, in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor, in_mGrammarInstructionSyntaxDirectedTranslationToken, inCompiler) ;
  const GGS_TerminalCheckInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TerminalCheckInstructionAST::
TerminalCheckInstructionAST_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                          const GGS_LocatedString & in_mTerminalName,
                                                          const GGS__5B_ActualInputParameterAST_5D_ & in_mActualInputParameterList,
                                                          const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                                          const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                                          const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                                          Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTerminalName = in_mTerminalName ;
  mProperty_mActualInputParameterList = in_mActualInputParameterList ;
  mProperty_mIndexingKeyList = in_mIndexingKeyList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor = in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationToken = in_mGrammarInstructionSyntaxDirectedTranslationToken ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckInstructionAST::GGS_TerminalCheckInstructionAST (const cPtr_TerminalCheckInstructionAST * inSourcePtr) :
GGS_SyntaxInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TerminalCheckInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TerminalCheckInstructionAST::readProperty_mTerminalName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TerminalCheckInstructionAST * p = (cPtr_TerminalCheckInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionAST) ;
    return p->mProperty_mTerminalName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ActualInputParameterAST_5D_ GGS_TerminalCheckInstructionAST::readProperty_mActualInputParameterList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ActualInputParameterAST_5D_ () ;
  }else{
    cPtr_TerminalCheckInstructionAST * p = (cPtr_TerminalCheckInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionAST) ;
    return p->mProperty_mActualInputParameterList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_ GGS_TerminalCheckInstructionAST::readProperty_mIndexingKeyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LStringLString_5D_ () ;
  }else{
    cPtr_TerminalCheckInstructionAST * p = (cPtr_TerminalCheckInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionAST) ;
    return p->mProperty_mIndexingKeyList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_TerminalCheckInstructionAST::readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_TerminalCheckInstructionAST * p = (cPtr_TerminalCheckInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionAST) ;
    return p->mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_TerminalCheckInstructionAST::readProperty_mGrammarInstructionSyntaxDirectedTranslationToken (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_TerminalCheckInstructionAST * p = (cPtr_TerminalCheckInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionAST) ;
    return p->mProperty_mGrammarInstructionSyntaxDirectedTranslationToken ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TerminalCheckInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TerminalCheckInstructionAST::cPtr_TerminalCheckInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (inCompiler COMMA_THERE),
mProperty_mTerminalName (),
mProperty_mActualInputParameterList (),
mProperty_mIndexingKeyList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationToken () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TerminalCheckInstructionAST::cPtr_TerminalCheckInstructionAST (const GGS_Location & in_mInstructionLocation,
                                                                    const GGS_LocatedString & in_mTerminalName,
                                                                    const GGS__5B_ActualInputParameterAST_5D_ & in_mActualInputParameterList,
                                                                    const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                                                    const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                                                    const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTerminalName (),
mProperty_mActualInputParameterList (),
mProperty_mIndexingKeyList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationToken () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTerminalName = in_mTerminalName ;
  mProperty_mActualInputParameterList = in_mActualInputParameterList ;
  mProperty_mIndexingKeyList = in_mIndexingKeyList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor = in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationToken = in_mGrammarInstructionSyntaxDirectedTranslationToken ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TerminalCheckInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TerminalCheckInstructionAST (mProperty_mInstructionLocation, mProperty_mTerminalName, mProperty_mActualInputParameterList, mProperty_mIndexingKeyList, mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor, mProperty_mGrammarInstructionSyntaxDirectedTranslationToken, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TerminalInstructionForGrammarAnalysis reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TerminalInstructionForGrammarAnalysis::objectCompare (const GGS_TerminalInstructionForGrammarAnalysis & inOperand) const {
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

GGS_TerminalInstructionForGrammarAnalysis::GGS_TerminalInstructionForGrammarAnalysis (void) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TerminalInstructionForGrammarAnalysis GGS_TerminalInstructionForGrammarAnalysis::
init_21__21__21_ (const GGS_Location & in_mStartLocation,
                  const GGS_LocatedString & in_mTerminalSymbolName,
                  const GGS_U_33__32_ & in_mTerminalSymbolIndex,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_TerminalInstructionForGrammarAnalysis * object = nullptr ;
  macroMyNew (object, cPtr_TerminalInstructionForGrammarAnalysis (inCompiler COMMA_THERE)) ;
  object->TerminalInstructionForGrammarAnalysis_init_21__21__21_ (in_mStartLocation, in_mTerminalSymbolName, in_mTerminalSymbolIndex, inCompiler) ;
  const GGS_TerminalInstructionForGrammarAnalysis result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TerminalInstructionForGrammarAnalysis::
TerminalInstructionForGrammarAnalysis_init_21__21__21_ (const GGS_Location & in_mStartLocation,
                                                        const GGS_LocatedString & in_mTerminalSymbolName,
                                                        const GGS_U_33__32_ & in_mTerminalSymbolIndex,
                                                        Compiler * /* inCompiler */) {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mTerminalSymbolName = in_mTerminalSymbolName ;
  mProperty_mTerminalSymbolIndex = in_mTerminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalInstructionForGrammarAnalysis::GGS_TerminalInstructionForGrammarAnalysis (const cPtr_TerminalInstructionForGrammarAnalysis * inSourcePtr) :
GGS_AbstractSyntaxInstructionForGrammarAnalysis (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TerminalInstructionForGrammarAnalysis) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TerminalInstructionForGrammarAnalysis::readProperty_mTerminalSymbolName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TerminalInstructionForGrammarAnalysis * p = (cPtr_TerminalInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalInstructionForGrammarAnalysis) ;
    return p->mProperty_mTerminalSymbolName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_TerminalInstructionForGrammarAnalysis::readProperty_mTerminalSymbolIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_TerminalInstructionForGrammarAnalysis * p = (cPtr_TerminalInstructionForGrammarAnalysis *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalInstructionForGrammarAnalysis) ;
    return p->mProperty_mTerminalSymbolIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TerminalInstructionForGrammarAnalysis class
//--------------------------------------------------------------------------------------------------

cPtr_TerminalInstructionForGrammarAnalysis::cPtr_TerminalInstructionForGrammarAnalysis (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (inCompiler COMMA_THERE),
mProperty_mTerminalSymbolName (),
mProperty_mTerminalSymbolIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TerminalInstructionForGrammarAnalysis::cPtr_TerminalInstructionForGrammarAnalysis (const GGS_Location & in_mStartLocation,
                                                                                        const GGS_LocatedString & in_mTerminalSymbolName,
                                                                                        const GGS_U_33__32_ & in_mTerminalSymbolIndex,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_AbstractSyntaxInstructionForGrammarAnalysis (in_mStartLocation, inCompiler COMMA_THERE),
mProperty_mTerminalSymbolName (),
mProperty_mTerminalSymbolIndex () {
  mProperty_mStartLocation = in_mStartLocation ;
  mProperty_mTerminalSymbolName = in_mTerminalSymbolName ;
  mProperty_mTerminalSymbolIndex = in_mTerminalSymbolIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TerminalInstructionForGrammarAnalysis::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TerminalInstructionForGrammarAnalysis (mProperty_mStartLocation, mProperty_mTerminalSymbolName, mProperty_mTerminalSymbolIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TerminalCheckInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TerminalCheckInstructionForGeneration::objectCompare (const GGS_TerminalCheckInstructionForGeneration & inOperand) const {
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

GGS_TerminalCheckInstructionForGeneration::GGS_TerminalCheckInstructionForGeneration (void) :
GGS_SyntaxInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TerminalCheckInstructionForGeneration GGS_TerminalCheckInstructionForGeneration::
init_21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                  const GGS_LocatedString & in_mTerminalName,
                                  const GGS_String & in_mLexiqueIdentifier,
                                  const GGS__5B_TerminalCheckAssignement_5D_ & in_mTerminalCheckAssignementList,
                                  const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                  const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                  const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
  cPtr_TerminalCheckInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_TerminalCheckInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->TerminalCheckInstructionForGeneration_init_21__21__21__21__21__21__21_ (in_mInstructionLocation, in_mTerminalName, in_mLexiqueIdentifier, in_mTerminalCheckAssignementList, in_mIndexingKeyList, in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor, in_mGrammarInstructionSyntaxDirectedTranslationToken, inCompiler) ;
  const GGS_TerminalCheckInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TerminalCheckInstructionForGeneration::
TerminalCheckInstructionForGeneration_init_21__21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_LocatedString & in_mTerminalName,
                                                                        const GGS_String & in_mLexiqueIdentifier,
                                                                        const GGS__5B_TerminalCheckAssignement_5D_ & in_mTerminalCheckAssignementList,
                                                                        const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                                                        const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                                                        const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                                                        Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTerminalName = in_mTerminalName ;
  mProperty_mLexiqueIdentifier = in_mLexiqueIdentifier ;
  mProperty_mTerminalCheckAssignementList = in_mTerminalCheckAssignementList ;
  mProperty_mIndexingKeyList = in_mIndexingKeyList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor = in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationToken = in_mGrammarInstructionSyntaxDirectedTranslationToken ;
}

//--------------------------------------------------------------------------------------------------

GGS_TerminalCheckInstructionForGeneration::GGS_TerminalCheckInstructionForGeneration (const cPtr_TerminalCheckInstructionForGeneration * inSourcePtr) :
GGS_SyntaxInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TerminalCheckInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_TerminalCheckInstructionForGeneration::readProperty_mTerminalName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_TerminalCheckInstructionForGeneration * p = (cPtr_TerminalCheckInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionForGeneration) ;
    return p->mProperty_mTerminalName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_TerminalCheckInstructionForGeneration::readProperty_mLexiqueIdentifier (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_TerminalCheckInstructionForGeneration * p = (cPtr_TerminalCheckInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionForGeneration) ;
    return p->mProperty_mLexiqueIdentifier ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TerminalCheckAssignement_5D_ GGS_TerminalCheckInstructionForGeneration::readProperty_mTerminalCheckAssignementList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TerminalCheckAssignement_5D_ () ;
  }else{
    cPtr_TerminalCheckInstructionForGeneration * p = (cPtr_TerminalCheckInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionForGeneration) ;
    return p->mProperty_mTerminalCheckAssignementList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LStringLString_5D_ GGS_TerminalCheckInstructionForGeneration::readProperty_mIndexingKeyList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LStringLString_5D_ () ;
  }else{
    cPtr_TerminalCheckInstructionForGeneration * p = (cPtr_TerminalCheckInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionForGeneration) ;
    return p->mProperty_mIndexingKeyList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_TerminalCheckInstructionForGeneration::readProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_TerminalCheckInstructionForGeneration * p = (cPtr_TerminalCheckInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionForGeneration) ;
    return p->mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult GGS_TerminalCheckInstructionForGeneration::readProperty_mGrammarInstructionSyntaxDirectedTranslationToken (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult () ;
  }else{
    cPtr_TerminalCheckInstructionForGeneration * p = (cPtr_TerminalCheckInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TerminalCheckInstructionForGeneration) ;
    return p->mProperty_mGrammarInstructionSyntaxDirectedTranslationToken ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TerminalCheckInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_TerminalCheckInstructionForGeneration::cPtr_TerminalCheckInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mTerminalName (),
mProperty_mLexiqueIdentifier (),
mProperty_mTerminalCheckAssignementList (),
mProperty_mIndexingKeyList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationToken () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TerminalCheckInstructionForGeneration::cPtr_TerminalCheckInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                                        const GGS_LocatedString & in_mTerminalName,
                                                                                        const GGS_String & in_mLexiqueIdentifier,
                                                                                        const GGS__5B_TerminalCheckAssignement_5D_ & in_mTerminalCheckAssignementList,
                                                                                        const GGS__5B_LStringLString_5D_ & in_mIndexingKeyList,
                                                                                        const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor,
                                                                                        const GGS_AbstractGrammarInstructionSyntaxDirectedTranslationResult & in_mGrammarInstructionSyntaxDirectedTranslationToken,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTerminalName (),
mProperty_mLexiqueIdentifier (),
mProperty_mTerminalCheckAssignementList (),
mProperty_mIndexingKeyList (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor (),
mProperty_mGrammarInstructionSyntaxDirectedTranslationToken () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTerminalName = in_mTerminalName ;
  mProperty_mLexiqueIdentifier = in_mLexiqueIdentifier ;
  mProperty_mTerminalCheckAssignementList = in_mTerminalCheckAssignementList ;
  mProperty_mIndexingKeyList = in_mIndexingKeyList ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor = in_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor ;
  mProperty_mGrammarInstructionSyntaxDirectedTranslationToken = in_mGrammarInstructionSyntaxDirectedTranslationToken ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TerminalCheckInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TerminalCheckInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mTerminalName, mProperty_mLexiqueIdentifier, mProperty_mTerminalCheckAssignementList, mProperty_mIndexingKeyList, mProperty_mGrammarInstructionSyntaxDirectedTranslationPreceedingDelimitor, mProperty_mGrammarInstructionSyntaxDirectedTranslationToken, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SyntaxInstructionListAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_::GGS__5B_SyntaxInstructionListAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_::GGS__5B_SyntaxInstructionListAST_5D_ (const GGS__5B_SyntaxInstructionListAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_ & GGS__5B_SyntaxInstructionListAST_5D_::operator = (const GGS__5B_SyntaxInstructionListAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_ GGS__5B_SyntaxInstructionListAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SyntaxInstructionListAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxInstructionListAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxInstructionListAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxInstructionListAST_5D_::plusPlusAssignOperation (const GGS_SyntaxInstructionListAST & inValue
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SyntaxInstructionListAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_SyntaxInstructionListAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_ GGS__5B_SyntaxInstructionListAST_5D_::add_operation (const GGS__5B_SyntaxInstructionListAST_5D_ & inOperand,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SyntaxInstructionListAST_5D_ result ;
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

void GGS__5B_SyntaxInstructionListAST_5D_::plusAssignOperation (const GGS__5B_SyntaxInstructionListAST_5D_ inOperand,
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

void GGS__5B_SyntaxInstructionListAST_5D_::setter_append (const GGS_SyntaxInstructionListAST inValue,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxInstructionListAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxInstructionListAST_5D_::setter_insert (const GGS_SyntaxInstructionListAST inValue,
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

void GGS__5B_SyntaxInstructionListAST_5D_::setter_remove (GGS_SyntaxInstructionListAST & outValue,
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

void GGS__5B_SyntaxInstructionListAST_5D_::setter_removeFirst (GGS_SyntaxInstructionListAST & outValue,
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

void GGS__5B_SyntaxInstructionListAST_5D_::setter_removeLast (GGS_SyntaxInstructionListAST & outValue,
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

GGS__5B_SyntaxInstructionListAST_5D_ GGS__5B_SyntaxInstructionListAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxInstructionListAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxInstructionListAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SyntaxInstructionListAST_5D_::init (THERE) ;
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

GGS__5B_SyntaxInstructionListAST_5D_ GGS__5B_SyntaxInstructionListAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxInstructionListAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxInstructionListAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SyntaxInstructionListAST_5D_::init (THERE) ;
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

GGS__5B_SyntaxInstructionListAST_5D_ GGS__5B_SyntaxInstructionListAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                           const GGS_U_33__32_ & inLength,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxInstructionListAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SyntaxInstructionListAST_5D_::init (THERE) ;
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
        result = GGS__5B_SyntaxInstructionListAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST GGS__5B_SyntaxInstructionListAST_5D_::getter_first (Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_SyntaxInstructionListAST result ;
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

GGS_SyntaxInstructionListAST GGS__5B_SyntaxInstructionListAST_5D_::getter_last (Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS_SyntaxInstructionListAST result ;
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

GGS_SyntaxInstructionListAST GGS__5B_SyntaxInstructionListAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_SyntaxInstructionListAST result ;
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

void GGS__5B_SyntaxInstructionListAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                const GGS_SyntaxInstructionListAST inValue,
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
// Down Enumerator for @_5B_SyntaxInstructionListAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SyntaxInstructionListAST_5D_::DownEnumerator__5B_SyntaxInstructionListAST_5D_ (const GGS__5B_SyntaxInstructionListAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST DownEnumerator__5B_SyntaxInstructionListAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SyntaxInstructionListAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SyntaxInstructionListAST_5D_::UpEnumerator__5B_SyntaxInstructionListAST_5D_ (const GGS__5B_SyntaxInstructionListAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST UpEnumerator__5B_SyntaxInstructionListAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST::GGS_SyntaxInstructionListAST (void) :
mProperty_mSyntaxInstructionList (),
mProperty_mEndOf_5F_instructions () {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST::GGS_SyntaxInstructionListAST (const GGS_SyntaxInstructionListAST & inSource) :
mProperty_mSyntaxInstructionList (inSource.mProperty_mSyntaxInstructionList),
mProperty_mEndOf_5F_instructions (inSource.mProperty_mEndOf_5F_instructions) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST & GGS_SyntaxInstructionListAST::operator = (const GGS_SyntaxInstructionListAST & inSource) {
  mProperty_mSyntaxInstructionList = inSource.mProperty_mSyntaxInstructionList ;
  mProperty_mEndOf_5F_instructions = inSource.mProperty_mEndOf_5F_instructions ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SyntaxInstructionListAST GGS_SyntaxInstructionListAST::init_21__21_ (const GGS__5B_SyntaxInstructionAST_5D_ & in_mSyntaxInstructionList,
                                                                         const GGS_Location & in_mEndOf_5F_instructions,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SyntaxInstructionListAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSyntaxInstructionList = in_mSyntaxInstructionList ;
  result.mProperty_mEndOf_5F_instructions = in_mEndOf_5F_instructions ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxInstructionListAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxInstructionListAST::GGS_SyntaxInstructionListAST (const GGS__5B_SyntaxInstructionAST_5D_ & inOperand0,
                                                            const GGS_Location & inOperand1) :
mProperty_mSyntaxInstructionList (inOperand0),
mProperty_mEndOf_5F_instructions (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SyntaxInstructionListAST::isValid (void) const {
  return mProperty_mSyntaxInstructionList.isValid () && mProperty_mEndOf_5F_instructions.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SyntaxInstructionListAST::drop (void) {
  mProperty_mSyntaxInstructionList.drop () ;
  mProperty_mEndOf_5F_instructions.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SyntaxInstructionListAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SyntaxInstructionListAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @SelectInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelectInstruction::objectCompare (const GGS_SelectInstruction & inOperand) const {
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

GGS_SelectInstruction::GGS_SelectInstruction (void) :
GGS_SyntaxInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelectInstruction GGS_SelectInstruction::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS__5B_SyntaxInstructionListAST_5D_ & in_mSelectBranchList,
                  const GGS_Location & in_mEndOf_5F_select_5F_instruction,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_SelectInstruction * object = nullptr ;
  macroMyNew (object, cPtr_SelectInstruction (inCompiler COMMA_THERE)) ;
  object->SelectInstruction_init_21__21__21_ (in_mInstructionLocation, in_mSelectBranchList, in_mEndOf_5F_select_5F_instruction, inCompiler) ;
  const GGS_SelectInstruction result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstruction::
SelectInstruction_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                    const GGS__5B_SyntaxInstructionListAST_5D_ & in_mSelectBranchList,
                                    const GGS_Location & in_mEndOf_5F_select_5F_instruction,
                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSelectBranchList = in_mSelectBranchList ;
  mProperty_mEndOf_5F_select_5F_instruction = in_mEndOf_5F_select_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelectInstruction::GGS_SelectInstruction (const cPtr_SelectInstruction * inSourcePtr) :
GGS_SyntaxInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelectInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_ GGS_SelectInstruction::readProperty_mSelectBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SyntaxInstructionListAST_5D_ () ;
  }else{
    cPtr_SelectInstruction * p = (cPtr_SelectInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstruction) ;
    return p->mProperty_mSelectBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_SelectInstruction::readProperty_mEndOf_5F_select_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_SelectInstruction * p = (cPtr_SelectInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstruction) ;
    return p->mProperty_mEndOf_5F_select_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelectInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_SelectInstruction::cPtr_SelectInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (inCompiler COMMA_THERE),
mProperty_mSelectBranchList (),
mProperty_mEndOf_5F_select_5F_instruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelectInstruction::cPtr_SelectInstruction (const GGS_Location & in_mInstructionLocation,
                                                const GGS__5B_SyntaxInstructionListAST_5D_ & in_mSelectBranchList,
                                                const GGS_Location & in_mEndOf_5F_select_5F_instruction,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSelectBranchList (),
mProperty_mEndOf_5F_select_5F_instruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSelectBranchList = in_mSelectBranchList ;
  mProperty_mEndOf_5F_select_5F_instruction = in_mEndOf_5F_select_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelectInstruction::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelectInstruction (mProperty_mInstructionLocation, mProperty_mSelectBranchList, mProperty_mEndOf_5F_select_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::operator = (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::plusPlusAssignOperation (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & inValue
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::add_operation (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand,
                                                                                                                                                Compiler * /* inCompiler */
                                                                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ result ;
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

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::plusAssignOperation (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ inOperand,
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

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::setter_append (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inValue,
                                                                                     Compiler * /* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::setter_insert (const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inValue,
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

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::setter_remove (GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & outValue,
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

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::setter_removeFirst (GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & outValue,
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

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::setter_removeLast (GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ & outValue,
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

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                                                       Compiler * inCompiler
                                                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (THERE) ;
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

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                                                      Compiler * inCompiler
                                                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (THERE) ;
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

GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                                                 const GGS_U_33__32_ & inLength,
                                                                                                                                                 Compiler * inCompiler
                                                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (THERE) ;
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
        result = GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_first (Compiler * inCompiler
                                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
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

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::getter_last (Compiler * inCompiler
                                                                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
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

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                                             Compiler * inCompiler
                                                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ result ;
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

void GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                                           const GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ inValue,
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
// Down Enumerator for @_5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ DownEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ (const GGS__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D_ UpEnumerator__5B__5B_AbstractSyntaxInstructionForGrammarAnalysis_5D__5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SemanticInstructionListForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_::GGS__5B_SemanticInstructionListForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_::GGS__5B_SemanticInstructionListForGeneration_5D_ (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_ & GGS__5B_SemanticInstructionListForGeneration_5D_::operator = (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS__5B_SemanticInstructionListForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SemanticInstructionListForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionListForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionListForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionListForGeneration_5D_::plusPlusAssignOperation (const GGS_SemanticInstructionListForGeneration & inValue
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SemanticInstructionListForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_SemanticInstructionListForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS__5B_SemanticInstructionListForGeneration_5D_::add_operation (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand,
                                                                                                                  Compiler * /* inCompiler */
                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionListForGeneration_5D_ result ;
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

void GGS__5B_SemanticInstructionListForGeneration_5D_::plusAssignOperation (const GGS__5B_SemanticInstructionListForGeneration_5D_ inOperand,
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

void GGS__5B_SemanticInstructionListForGeneration_5D_::setter_append (const GGS_SemanticInstructionListForGeneration inValue,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionListForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SemanticInstructionListForGeneration_5D_::setter_insert (const GGS_SemanticInstructionListForGeneration inValue,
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

void GGS__5B_SemanticInstructionListForGeneration_5D_::setter_remove (GGS_SemanticInstructionListForGeneration & outValue,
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

void GGS__5B_SemanticInstructionListForGeneration_5D_::setter_removeFirst (GGS_SemanticInstructionListForGeneration & outValue,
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

void GGS__5B_SemanticInstructionListForGeneration_5D_::setter_removeLast (GGS_SemanticInstructionListForGeneration & outValue,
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

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS__5B_SemanticInstructionListForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionListForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticInstructionListForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SemanticInstructionListForGeneration_5D_::init (THERE) ;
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

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS__5B_SemanticInstructionListForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionListForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SemanticInstructionListForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SemanticInstructionListForGeneration_5D_::init (THERE) ;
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

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS__5B_SemanticInstructionListForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_SemanticInstructionListForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SemanticInstructionListForGeneration_5D_::init (THERE) ;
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
        result = GGS__5B_SemanticInstructionListForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration GGS__5B_SemanticInstructionListForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionListForGeneration result ;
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

GGS_SemanticInstructionListForGeneration GGS__5B_SemanticInstructionListForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionListForGeneration result ;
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

GGS_SemanticInstructionListForGeneration GGS__5B_SemanticInstructionListForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_SemanticInstructionListForGeneration result ;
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

void GGS__5B_SemanticInstructionListForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                            const GGS_SemanticInstructionListForGeneration inValue,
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
// Down Enumerator for @_5B_SemanticInstructionListForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SemanticInstructionListForGeneration_5D_::DownEnumerator__5B_SemanticInstructionListForGeneration_5D_ (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration DownEnumerator__5B_SemanticInstructionListForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SemanticInstructionListForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SemanticInstructionListForGeneration_5D_::UpEnumerator__5B_SemanticInstructionListForGeneration_5D_ (const GGS__5B_SemanticInstructionListForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration UpEnumerator__5B_SemanticInstructionListForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration::GGS_SemanticInstructionListForGeneration (void) :
mProperty_mInstructionList (),
mProperty_mEndOfInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration::GGS_SemanticInstructionListForGeneration (const GGS_SemanticInstructionListForGeneration & inSource) :
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mEndOfInstructionList (inSource.mProperty_mEndOfInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration & GGS_SemanticInstructionListForGeneration::operator = (const GGS_SemanticInstructionListForGeneration & inSource) {
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mEndOfInstructionList = inSource.mProperty_mEndOfInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration GGS_SemanticInstructionListForGeneration::init_21__21_ (const GGS__5B_SemanticInstructionForGeneration_5D_ & in_mInstructionList,
                                                                                                 const GGS_Location & in_mEndOfInstructionList,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_SemanticInstructionListForGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mEndOfInstructionList = in_mEndOfInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticInstructionListForGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_SemanticInstructionListForGeneration::GGS_SemanticInstructionListForGeneration (const GGS__5B_SemanticInstructionForGeneration_5D_ & inOperand0,
                                                                                    const GGS_Location & inOperand1) :
mProperty_mInstructionList (inOperand0),
mProperty_mEndOfInstructionList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_SemanticInstructionListForGeneration::isValid (void) const {
  return mProperty_mInstructionList.isValid () && mProperty_mEndOfInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SemanticInstructionListForGeneration::drop (void) {
  mProperty_mInstructionList.drop () ;
  mProperty_mEndOfInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SemanticInstructionListForGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@SemanticInstructionListForGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @SelectInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelectInstructionForGeneration::objectCompare (const GGS_SelectInstructionForGeneration & inOperand) const {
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

GGS_SelectInstructionForGeneration::GGS_SelectInstructionForGeneration (void) :
GGS_SyntaxInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_SelectInstructionForGeneration GGS_SelectInstructionForGeneration::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_String & in_mSyntaxComponentName,
                      const GGS_U_33__32_ & in_mChoiceIndex,
                      const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_SelectInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_SelectInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->SelectInstructionForGeneration_init_21__21__21__21_ (in_mInstructionLocation, in_mSyntaxComponentName, in_mChoiceIndex, in_mListOfSemanticInstructionListForGeneration, inCompiler) ;
  const GGS_SelectInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_SelectInstructionForGeneration::
SelectInstructionForGeneration_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                     const GGS_String & in_mSyntaxComponentName,
                                                     const GGS_U_33__32_ & in_mChoiceIndex,
                                                     const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mChoiceIndex = in_mChoiceIndex ;
  mProperty_mListOfSemanticInstructionListForGeneration = in_mListOfSemanticInstructionListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelectInstructionForGeneration::GGS_SelectInstructionForGeneration (const cPtr_SelectInstructionForGeneration * inSourcePtr) :
GGS_SyntaxInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_SelectInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_SelectInstructionForGeneration::readProperty_mSyntaxComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_SelectInstructionForGeneration * p = (cPtr_SelectInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstructionForGeneration) ;
    return p->mProperty_mSyntaxComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_SelectInstructionForGeneration::readProperty_mChoiceIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_SelectInstructionForGeneration * p = (cPtr_SelectInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstructionForGeneration) ;
    return p->mProperty_mChoiceIndex ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS_SelectInstructionForGeneration::readProperty_mListOfSemanticInstructionListForGeneration (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionListForGeneration_5D_ () ;
  }else{
    cPtr_SelectInstructionForGeneration * p = (cPtr_SelectInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_SelectInstructionForGeneration) ;
    return p->mProperty_mListOfSemanticInstructionListForGeneration ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @SelectInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_SelectInstructionForGeneration::cPtr_SelectInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mChoiceIndex (),
mProperty_mListOfSemanticInstructionListForGeneration () {
}

//--------------------------------------------------------------------------------------------------

cPtr_SelectInstructionForGeneration::cPtr_SelectInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_String & in_mSyntaxComponentName,
                                                                          const GGS_U_33__32_ & in_mChoiceIndex,
                                                                          const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mChoiceIndex (),
mProperty_mListOfSemanticInstructionListForGeneration () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mChoiceIndex = in_mChoiceIndex ;
  mProperty_mListOfSemanticInstructionListForGeneration = in_mListOfSemanticInstructionListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_SelectInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_SelectInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mSyntaxComponentName, mProperty_mChoiceIndex, mProperty_mListOfSemanticInstructionListForGeneration, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @RepeatInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_RepeatInstruction::objectCompare (const GGS_RepeatInstruction & inOperand) const {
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

GGS_RepeatInstruction::GGS_RepeatInstruction (void) :
GGS_SyntaxInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_RepeatInstruction GGS_RepeatInstruction::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS__5B_SyntaxInstructionAST_5D_ & in_mRepeatedInstructionList,
                          const GGS_Location & in_mEndOf_5F_repeated_5F_instructions_5F_branch,
                          const GGS__5B_SyntaxInstructionListAST_5D_ & in_mRepeatBranchList,
                          const GGS_Location & in_mEndOf_5F_repeat_5F_instruction,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_RepeatInstruction * object = nullptr ;
  macroMyNew (object, cPtr_RepeatInstruction (inCompiler COMMA_THERE)) ;
  object->RepeatInstruction_init_21__21__21__21__21_ (in_mInstructionLocation, in_mRepeatedInstructionList, in_mEndOf_5F_repeated_5F_instructions_5F_branch, in_mRepeatBranchList, in_mEndOf_5F_repeat_5F_instruction, inCompiler) ;
  const GGS_RepeatInstruction result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstruction::
RepeatInstruction_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                            const GGS__5B_SyntaxInstructionAST_5D_ & in_mRepeatedInstructionList,
                                            const GGS_Location & in_mEndOf_5F_repeated_5F_instructions_5F_branch,
                                            const GGS__5B_SyntaxInstructionListAST_5D_ & in_mRepeatBranchList,
                                            const GGS_Location & in_mEndOf_5F_repeat_5F_instruction,
                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRepeatedInstructionList = in_mRepeatedInstructionList ;
  mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch = in_mEndOf_5F_repeated_5F_instructions_5F_branch ;
  mProperty_mRepeatBranchList = in_mRepeatBranchList ;
  mProperty_mEndOf_5F_repeat_5F_instruction = in_mEndOf_5F_repeat_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_RepeatInstruction::GGS_RepeatInstruction (const cPtr_RepeatInstruction * inSourcePtr) :
GGS_SyntaxInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_RepeatInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionAST_5D_ GGS_RepeatInstruction::readProperty_mRepeatedInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SyntaxInstructionAST_5D_ () ;
  }else{
    cPtr_RepeatInstruction * p = (cPtr_RepeatInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstruction) ;
    return p->mProperty_mRepeatedInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RepeatInstruction::readProperty_mEndOf_5F_repeated_5F_instructions_5F_branch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_RepeatInstruction * p = (cPtr_RepeatInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstruction) ;
    return p->mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxInstructionListAST_5D_ GGS_RepeatInstruction::readProperty_mRepeatBranchList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SyntaxInstructionListAST_5D_ () ;
  }else{
    cPtr_RepeatInstruction * p = (cPtr_RepeatInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstruction) ;
    return p->mProperty_mRepeatBranchList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RepeatInstruction::readProperty_mEndOf_5F_repeat_5F_instruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_RepeatInstruction * p = (cPtr_RepeatInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstruction) ;
    return p->mProperty_mEndOf_5F_repeat_5F_instruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @RepeatInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_RepeatInstruction::cPtr_RepeatInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (inCompiler COMMA_THERE),
mProperty_mRepeatedInstructionList (),
mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch (),
mProperty_mRepeatBranchList (),
mProperty_mEndOf_5F_repeat_5F_instruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_RepeatInstruction::cPtr_RepeatInstruction (const GGS_Location & in_mInstructionLocation,
                                                const GGS__5B_SyntaxInstructionAST_5D_ & in_mRepeatedInstructionList,
                                                const GGS_Location & in_mEndOf_5F_repeated_5F_instructions_5F_branch,
                                                const GGS__5B_SyntaxInstructionListAST_5D_ & in_mRepeatBranchList,
                                                const GGS_Location & in_mEndOf_5F_repeat_5F_instruction,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionAST (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRepeatedInstructionList (),
mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch (),
mProperty_mRepeatBranchList (),
mProperty_mEndOf_5F_repeat_5F_instruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRepeatedInstructionList = in_mRepeatedInstructionList ;
  mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch = in_mEndOf_5F_repeated_5F_instructions_5F_branch ;
  mProperty_mRepeatBranchList = in_mRepeatBranchList ;
  mProperty_mEndOf_5F_repeat_5F_instruction = in_mEndOf_5F_repeat_5F_instruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_RepeatInstruction::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_RepeatInstruction (mProperty_mInstructionLocation, mProperty_mRepeatedInstructionList, mProperty_mEndOf_5F_repeated_5F_instructions_5F_branch, mProperty_mRepeatBranchList, mProperty_mEndOf_5F_repeat_5F_instruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @RepeatInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_RepeatInstructionForGeneration::objectCompare (const GGS_RepeatInstructionForGeneration & inOperand) const {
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

GGS_RepeatInstructionForGeneration::GGS_RepeatInstructionForGeneration (void) :
GGS_SyntaxInstructionForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_RepeatInstructionForGeneration GGS_RepeatInstructionForGeneration::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_String & in_mSyntaxComponentName,
                              const GGS_U_33__32_ & in_mChoiceIndex,
                              const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_repeated_5F_instructionList,
                              const GGS_Location & in_mEndOfRepeatedInstructions,
                              const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_RepeatInstructionForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_RepeatInstructionForGeneration (inCompiler COMMA_THERE)) ;
  object->RepeatInstructionForGeneration_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mSyntaxComponentName, in_mChoiceIndex, in_m_5F_repeated_5F_instructionList, in_mEndOfRepeatedInstructions, in_mListOfSemanticInstructionListForGeneration, inCompiler) ;
  const GGS_RepeatInstructionForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_RepeatInstructionForGeneration::
RepeatInstructionForGeneration_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_String & in_mSyntaxComponentName,
                                                             const GGS_U_33__32_ & in_mChoiceIndex,
                                                             const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_repeated_5F_instructionList,
                                                             const GGS_Location & in_mEndOfRepeatedInstructions,
                                                             const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mChoiceIndex = in_mChoiceIndex ;
  mProperty_m_5F_repeated_5F_instructionList = in_m_5F_repeated_5F_instructionList ;
  mProperty_mEndOfRepeatedInstructions = in_mEndOfRepeatedInstructions ;
  mProperty_mListOfSemanticInstructionListForGeneration = in_mListOfSemanticInstructionListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

GGS_RepeatInstructionForGeneration::GGS_RepeatInstructionForGeneration (const cPtr_RepeatInstructionForGeneration * inSourcePtr) :
GGS_SyntaxInstructionForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_RepeatInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS_String GGS_RepeatInstructionForGeneration::readProperty_mSyntaxComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_RepeatInstructionForGeneration * p = (cPtr_RepeatInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGeneration) ;
    return p->mProperty_mSyntaxComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_RepeatInstructionForGeneration::readProperty_mChoiceIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_RepeatInstructionForGeneration * p = (cPtr_RepeatInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGeneration) ;
    return p->mProperty_mChoiceIndex ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionForGeneration_5D_ GGS_RepeatInstructionForGeneration::readProperty_m_5F_repeated_5F_instructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionForGeneration_5D_ () ;
  }else{
    cPtr_RepeatInstructionForGeneration * p = (cPtr_RepeatInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGeneration) ;
    return p->mProperty_m_5F_repeated_5F_instructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_RepeatInstructionForGeneration::readProperty_mEndOfRepeatedInstructions (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_RepeatInstructionForGeneration * p = (cPtr_RepeatInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGeneration) ;
    return p->mProperty_mEndOfRepeatedInstructions ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SemanticInstructionListForGeneration_5D_ GGS_RepeatInstructionForGeneration::readProperty_mListOfSemanticInstructionListForGeneration (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_SemanticInstructionListForGeneration_5D_ () ;
  }else{
    cPtr_RepeatInstructionForGeneration * p = (cPtr_RepeatInstructionForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_RepeatInstructionForGeneration) ;
    return p->mProperty_mListOfSemanticInstructionListForGeneration ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @RepeatInstructionForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_RepeatInstructionForGeneration::cPtr_RepeatInstructionForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mChoiceIndex (),
mProperty_m_5F_repeated_5F_instructionList (),
mProperty_mEndOfRepeatedInstructions (),
mProperty_mListOfSemanticInstructionListForGeneration () {
}

//--------------------------------------------------------------------------------------------------

cPtr_RepeatInstructionForGeneration::cPtr_RepeatInstructionForGeneration (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_String & in_mSyntaxComponentName,
                                                                          const GGS_U_33__32_ & in_mChoiceIndex,
                                                                          const GGS__5B_SemanticInstructionForGeneration_5D_ & in_m_5F_repeated_5F_instructionList,
                                                                          const GGS_Location & in_mEndOfRepeatedInstructions,
                                                                          const GGS__5B_SemanticInstructionListForGeneration_5D_ & in_mListOfSemanticInstructionListForGeneration,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_SyntaxInstructionForGeneration (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSyntaxComponentName (),
mProperty_mChoiceIndex (),
mProperty_m_5F_repeated_5F_instructionList (),
mProperty_mEndOfRepeatedInstructions (),
mProperty_mListOfSemanticInstructionListForGeneration () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  mProperty_mChoiceIndex = in_mChoiceIndex ;
  mProperty_m_5F_repeated_5F_instructionList = in_m_5F_repeated_5F_instructionList ;
  mProperty_mEndOfRepeatedInstructions = in_mEndOfRepeatedInstructions ;
  mProperty_mListOfSemanticInstructionListForGeneration = in_mListOfSemanticInstructionListForGeneration ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_RepeatInstructionForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_RepeatInstructionForGeneration (mProperty_mInstructionLocation, mProperty_mSyntaxComponentName, mProperty_mChoiceIndex, mProperty_m_5F_repeated_5F_instructionList, mProperty_mEndOfRepeatedInstructions, mProperty_mListOfSemanticInstructionListForGeneration, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Optional @String?
//--------------------------------------------------------------------------------------------------

GGS_String_3F_::GGS_String_3F_ (void) :
mValue (),
mState (OptionalState::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_String_3F_::GGS_String_3F_ (const GGS_String & inSource) :
mValue (inSource),
mState (OptionalState::valuated) {
}

//--------------------------------------------------------------------------------------------------

GGS_String_3F_ GGS_String_3F_::init_nil (void) {
  GGS_String_3F_ result ;
  result.mState = OptionalState::isNil ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_String_3F_::isValid (void) const {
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

bool GGS_String_3F_::isValuated (void) const {
  return (mState == OptionalState::valuated) && mValue.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_String_3F_::drop (void) {
  mState = OptionalState::invalid ;
  mValue = GGS_String () ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_String_3F_::objectCompare (const GGS_String_3F_ & inOperand) const {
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

GGS_String GGS_String_3F_::getter_description (UNUSED_LOCATION_ARGS) const {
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
//   Extension func @SemanticDeclarationAST.associatedDeclaration
//--------------------------------------------------------------------------------------------------

GGS_String_3F_ cPtr_SemanticDeclarationAST::getter_associatedDeclaration (Compiler */* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String_3F_ result ; // Returned variable
  result = GGS_String_3F_::init_nil () ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_String_3F_ callExtensionGetter_associatedDeclaration (const cPtr_SemanticDeclarationAST * inObject,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) {
  GGS_String_3F_ result ;
  if (nullptr != inObject) {
    result = inObject->getter_associatedDeclaration (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc @SemanticDeclarationAST.declareType
//--------------------------------------------------------------------------------------------------

void cPtr_SemanticDeclarationAST::method_declareType (GGS_UnifiedTypeMap & /* ioArgument__5F_ioTypeMap */,
                                                      Compiler * /* inCompiler */
                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_declareType (cPtr_SemanticDeclarationAST * inObject,
                                      GGS_UnifiedTypeMap & io__5F_ioTypeMap,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) {
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationAST) ;
    inObject->method_declareType (io__5F_ioTypeMap, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticDeclarationAST.enterDeclarationInGraph
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterDeclarationInGraph (cPtr_SemanticDeclarationAST * inObject,
                                                  GGS_SemanticTypePrecedenceGraph & io_ioSemanticTypePrecedenceGraph,
                                                  GGS_EquatableExtensionMap & io_ioEquatableExtensionMap,
                                                  GGS_ExtensionInitializerForBuildingContext & io_ioExtensionInitializerForBuildingContext,
                                                  GGS_ExtensionMethodMapForBuildingContext & io_ioExtensionMethodMapForBuildingContext,
                                                  GGS_ExtensionGetterMapForBuildingContext & io_ioExtensionGetterMapForBuildingContext,
                                                  GGS_ExtensionSetterMapForBuildingContext & io_ioExtensionSetterMapForBuildingContext,
                                                  GGS__5B_SemanticDeclarationAST_5D_ & io_ioExtensionOverrideDefinitionList,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationAST) ;
    inObject->method_enterDeclarationInGraph (io_ioSemanticTypePrecedenceGraph, io_ioEquatableExtensionMap, io_ioExtensionInitializerForBuildingContext, io_ioExtensionMethodMapForBuildingContext, io_ioExtensionGetterMapForBuildingContext, io_ioExtensionSetterMapForBuildingContext, io_ioExtensionOverrideDefinitionList, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticDeclarationAST.enterDeclarationInSemanticContext
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_enterDeclarationInSemanticContext (cPtr_SemanticDeclarationAST * inObject,
                                                            GGS_EquatableExtensionMap & io__5F_ioEquatableExtensionMap,
                                                            const GGS_ExtensionInitializerForBuildingContext constin__5F_inExtensionInitializerMapForBuildingContext,
                                                            const GGS_ExtensionMethodMapForBuildingContext constin__5F_inExtensionMethodMapForBuildingContext,
                                                            const GGS_ExtensionGetterMapForBuildingContext constin__5F_inExtensionGetterMapForBuildingContext,
                                                            const GGS_ExtensionSetterMapForBuildingContext constin__5F_inExtensionSetterMapForBuildingContext,
                                                            GGS_UnifiedTypeMap & io_ioTypeMap,
                                                            GGS_SemanticContext & io__5F_ioSemanticContext,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationAST) ;
    inObject->method_enterDeclarationInSemanticContext (io__5F_ioEquatableExtensionMap, constin__5F_inExtensionInitializerMapForBuildingContext, constin__5F_inExtensionMethodMapForBuildingContext, constin__5F_inExtensionGetterMapForBuildingContext, constin__5F_inExtensionSetterMapForBuildingContext, io_ioTypeMap, io__5F_ioSemanticContext, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc @SemanticDeclarationAST.semanticAnalysis
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_semanticAnalysis (cPtr_SemanticDeclarationAST * inObject,
                                           GGS__5B_LocatedString_5D_ & io_ioUsefulnessRootEntities,
                                           GGS_UsefulEntitiesGraph & io_ioUsefulEntitiesGraph,
                                           const GGS_String constin_inProductDirectory,
                                           const GGS_SemanticContext constin__5F_inSemanticContext,
                                           GGS_UnifiedTypeMap & io__5F_ioTypeMap,
                                           const GGS_PredefinedTypes constin__5F_inPredefinedTypes,
                                           GGS__5B_SemanticDeclarationForGeneration_5D_ & io__5F_ioSemanticDeclarationListForGeneration,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_SemanticDeclarationAST) ;
    inObject->method_semanticAnalysis (io_ioUsefulnessRootEntities, io_ioUsefulEntitiesGraph, constin_inProductDirectory, constin__5F_inSemanticContext, io__5F_ioTypeMap, constin__5F_inPredefinedTypes, io__5F_ioSemanticDeclarationListForGeneration, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// @S_33__32_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_S_33__32_TypeDeclarationAST::objectCompare (const GGS_S_33__32_TypeDeclarationAST & inOperand) const {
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

GGS_S_33__32_TypeDeclarationAST::GGS_S_33__32_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_S_33__32_TypeDeclarationAST GGS_S_33__32_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_S_33__32_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_S_33__32_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->S_33__32_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_S_33__32_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_S_33__32_TypeDeclarationAST::
S_33__32_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_33__32_TypeDeclarationAST::GGS_S_33__32_TypeDeclarationAST (const cPtr_S_33__32_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_S_33__32_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @S32TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_S_33__32_TypeDeclarationAST::cPtr_S_33__32_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_S_33__32_TypeDeclarationAST::cPtr_S_33__32_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_S_33__32_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_S_33__32_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @U_38_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_U_38_TypeDeclarationAST::objectCompare (const GGS_U_38_TypeDeclarationAST & inOperand) const {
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

GGS_U_38_TypeDeclarationAST::GGS_U_38_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_U_38_TypeDeclarationAST GGS_U_38_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_U_38_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_U_38_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->U_38_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_U_38_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_U_38_TypeDeclarationAST::
U_38_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                              Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_38_TypeDeclarationAST::GGS_U_38_TypeDeclarationAST (const cPtr_U_38_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_U_38_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @U8TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_U_38_TypeDeclarationAST::cPtr_U_38_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_U_38_TypeDeclarationAST::cPtr_U_38_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_U_38_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_U_38_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BinarySetTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BinarySetTypeDeclarationAST::objectCompare (const GGS_BinarySetTypeDeclarationAST & inOperand) const {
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

GGS_BinarySetTypeDeclarationAST::GGS_BinarySetTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BinarySetTypeDeclarationAST GGS_BinarySetTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_BinarySetTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_BinarySetTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->BinarySetTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_BinarySetTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BinarySetTypeDeclarationAST::
BinarySetTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_BinarySetTypeDeclarationAST::GGS_BinarySetTypeDeclarationAST (const cPtr_BinarySetTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BinarySetTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @BinarySetTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_BinarySetTypeDeclarationAST::cPtr_BinarySetTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_BinarySetTypeDeclarationAST::cPtr_BinarySetTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BinarySetTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BinarySetTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @TimerTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TimerTypeDeclarationAST::objectCompare (const GGS_TimerTypeDeclarationAST & inOperand) const {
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

GGS_TimerTypeDeclarationAST::GGS_TimerTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TimerTypeDeclarationAST GGS_TimerTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_TimerTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_TimerTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->TimerTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_TimerTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TimerTypeDeclarationAST::
TimerTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                              Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_TimerTypeDeclarationAST::GGS_TimerTypeDeclarationAST (const cPtr_TimerTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TimerTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TimerTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_TimerTypeDeclarationAST::cPtr_TimerTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_TimerTypeDeclarationAST::cPtr_TimerTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TimerTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TimerTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @StringTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_StringTypeDeclarationAST::objectCompare (const GGS_StringTypeDeclarationAST & inOperand) const {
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

GGS_StringTypeDeclarationAST::GGS_StringTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_StringTypeDeclarationAST GGS_StringTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_StringTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_StringTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->StringTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_StringTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_StringTypeDeclarationAST::
StringTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                               Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_StringTypeDeclarationAST::GGS_StringTypeDeclarationAST (const cPtr_StringTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_StringTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @StringTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_StringTypeDeclarationAST::cPtr_StringTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_StringTypeDeclarationAST::cPtr_StringTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_StringTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_StringTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @U_33__32_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_U_33__32_TypeDeclarationAST::objectCompare (const GGS_U_33__32_TypeDeclarationAST & inOperand) const {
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

GGS_U_33__32_TypeDeclarationAST::GGS_U_33__32_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_U_33__32_TypeDeclarationAST GGS_U_33__32_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_U_33__32_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_U_33__32_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->U_33__32_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_U_33__32_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_U_33__32_TypeDeclarationAST::
U_33__32_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_TypeDeclarationAST::GGS_U_33__32_TypeDeclarationAST (const cPtr_U_33__32_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_U_33__32_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @U32TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_U_33__32_TypeDeclarationAST::cPtr_U_33__32_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_U_33__32_TypeDeclarationAST::cPtr_U_33__32_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_U_33__32_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_U_33__32_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @FilewrapperTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_FilewrapperTypeDeclarationAST::objectCompare (const GGS_FilewrapperTypeDeclarationAST & inOperand) const {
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

GGS_FilewrapperTypeDeclarationAST::GGS_FilewrapperTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_FilewrapperTypeDeclarationAST GGS_FilewrapperTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_FilewrapperTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_FilewrapperTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->FilewrapperTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_FilewrapperTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_FilewrapperTypeDeclarationAST::
FilewrapperTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                    Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_FilewrapperTypeDeclarationAST::GGS_FilewrapperTypeDeclarationAST (const cPtr_FilewrapperTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_FilewrapperTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @FilewrapperTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperTypeDeclarationAST::cPtr_FilewrapperTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_FilewrapperTypeDeclarationAST::cPtr_FilewrapperTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_FilewrapperTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_FilewrapperTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BigIntTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BigIntTypeDeclarationAST::objectCompare (const GGS_BigIntTypeDeclarationAST & inOperand) const {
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

GGS_BigIntTypeDeclarationAST::GGS_BigIntTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BigIntTypeDeclarationAST GGS_BigIntTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_BigIntTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_BigIntTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->BigIntTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_BigIntTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BigIntTypeDeclarationAST::
BigIntTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                               Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_BigIntTypeDeclarationAST::GGS_BigIntTypeDeclarationAST (const cPtr_BigIntTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BigIntTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @BigIntTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_BigIntTypeDeclarationAST::cPtr_BigIntTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_BigIntTypeDeclarationAST::cPtr_BigIntTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BigIntTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BigIntTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LocationTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LocationTypeDeclarationAST::objectCompare (const GGS_LocationTypeDeclarationAST & inOperand) const {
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

GGS_LocationTypeDeclarationAST::GGS_LocationTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LocationTypeDeclarationAST GGS_LocationTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_LocationTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_LocationTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->LocationTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_LocationTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LocationTypeDeclarationAST::
LocationTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                 Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocationTypeDeclarationAST::GGS_LocationTypeDeclarationAST (const cPtr_LocationTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LocationTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @LocationTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_LocationTypeDeclarationAST::cPtr_LocationTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_LocationTypeDeclarationAST::cPtr_LocationTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LocationTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LocationTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BuildOptionValueDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BuildOptionValueDeclarationAST::objectCompare (const GGS_BuildOptionValueDeclarationAST & inOperand) const {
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

GGS_BuildOptionValueDeclarationAST::GGS_BuildOptionValueDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BuildOptionValueDeclarationAST GGS_BuildOptionValueDeclarationAST::
init_21_isPredefined_21_ (const GGS_Bool & in_isPredefined,
                          const GGS_LocatedString & in_buildOptionValueName,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_BuildOptionValueDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_BuildOptionValueDeclarationAST (inCompiler COMMA_THERE)) ;
  object->BuildOptionValueDeclarationAST_init_21_isPredefined_21_ (in_isPredefined, in_buildOptionValueName, inCompiler) ;
  const GGS_BuildOptionValueDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionValueDeclarationAST::
BuildOptionValueDeclarationAST_init_21_isPredefined_21_ (const GGS_Bool & in_isPredefined,
                                                         const GGS_LocatedString & in_buildOptionValueName,
                                                         Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_buildOptionValueName = in_buildOptionValueName ;
}

//--------------------------------------------------------------------------------------------------

GGS_BuildOptionValueDeclarationAST::GGS_BuildOptionValueDeclarationAST (const cPtr_BuildOptionValueDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BuildOptionValueDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_BuildOptionValueDeclarationAST::readProperty_buildOptionValueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_BuildOptionValueDeclarationAST * p = (cPtr_BuildOptionValueDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionValueDeclarationAST) ;
    return p->mProperty_buildOptionValueName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @BuildOptionValueDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionValueDeclarationAST::cPtr_BuildOptionValueDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_buildOptionValueName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionValueDeclarationAST::cPtr_BuildOptionValueDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                          const GGS_LocatedString & in_buildOptionValueName,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_buildOptionValueName () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_buildOptionValueName = in_buildOptionValueName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BuildOptionValueDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BuildOptionValueDeclarationAST (mProperty_isPredefined, mProperty_buildOptionValueName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BuildOptionTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BuildOptionTypeForGeneration::objectCompare (const GGS_BuildOptionTypeForGeneration & inOperand) const {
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

GGS_BuildOptionTypeForGeneration::GGS_BuildOptionTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BuildOptionTypeForGeneration GGS_BuildOptionTypeForGeneration::
init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const GGS_String & in_infoMessage,
                                                                                                        const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                                        const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                                                                        const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                                                                        const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) {
  cPtr_BuildOptionTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_BuildOptionTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->BuildOptionTypeForGeneration_init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (in_infoMessage, in_mSelfTypeEntry, in_boolBuildOptionArray, in_u_33__32_BuildOptionArray, in_stringBuildOptionArray, inCompiler) ;
  const GGS_BuildOptionTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionTypeForGeneration::
BuildOptionTypeForGeneration_init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const GGS_String & in_infoMessage,
                                                                                                                                     const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                                                                     const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                                                                                                     const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                                                                                                     const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                                                                                                     Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_boolBuildOptionArray = in_boolBuildOptionArray ;
  mProperty_u_33__32_BuildOptionArray = in_u_33__32_BuildOptionArray ;
  mProperty_stringBuildOptionArray = in_stringBuildOptionArray ;
}

//--------------------------------------------------------------------------------------------------

GGS_BuildOptionTypeForGeneration::GGS_BuildOptionTypeForGeneration (const cPtr_BuildOptionTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BuildOptionTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectBuildOption_5D_ GGS_BuildOptionTypeForGeneration::readProperty_boolBuildOptionArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ProjectBuildOption_5D_ () ;
  }else{
    cPtr_BuildOptionTypeForGeneration * p = (cPtr_BuildOptionTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionTypeForGeneration) ;
    return p->mProperty_boolBuildOptionArray ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectBuildOption_5D_ GGS_BuildOptionTypeForGeneration::readProperty_u_33__32_BuildOptionArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ProjectBuildOption_5D_ () ;
  }else{
    cPtr_BuildOptionTypeForGeneration * p = (cPtr_BuildOptionTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionTypeForGeneration) ;
    return p->mProperty_u_33__32_BuildOptionArray ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectBuildOption_5D_ GGS_BuildOptionTypeForGeneration::readProperty_stringBuildOptionArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ProjectBuildOption_5D_ () ;
  }else{
    cPtr_BuildOptionTypeForGeneration * p = (cPtr_BuildOptionTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionTypeForGeneration) ;
    return p->mProperty_stringBuildOptionArray ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @BuildOptionTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionTypeForGeneration::cPtr_BuildOptionTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_boolBuildOptionArray (),
mProperty_u_33__32_BuildOptionArray (),
mProperty_stringBuildOptionArray () {
}

//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionTypeForGeneration::cPtr_BuildOptionTypeForGeneration (const GGS_String & in_infoMessage,
                                                                      const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                      const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                                      const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                                      const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_boolBuildOptionArray (),
mProperty_u_33__32_BuildOptionArray (),
mProperty_stringBuildOptionArray () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_boolBuildOptionArray = in_boolBuildOptionArray ;
  mProperty_u_33__32_BuildOptionArray = in_u_33__32_BuildOptionArray ;
  mProperty_stringBuildOptionArray = in_stringBuildOptionArray ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BuildOptionTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BuildOptionTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_boolBuildOptionArray, mProperty_u_33__32_BuildOptionArray, mProperty_stringBuildOptionArray, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @U_31__36_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_U_31__36_TypeDeclarationAST::objectCompare (const GGS_U_31__36_TypeDeclarationAST & inOperand) const {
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

GGS_U_31__36_TypeDeclarationAST::GGS_U_31__36_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_U_31__36_TypeDeclarationAST GGS_U_31__36_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_U_31__36_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_U_31__36_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->U_31__36_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_U_31__36_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_U_31__36_TypeDeclarationAST::
U_31__36_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_31__36_TypeDeclarationAST::GGS_U_31__36_TypeDeclarationAST (const cPtr_U_31__36_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_U_31__36_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @U16TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_U_31__36_TypeDeclarationAST::cPtr_U_31__36_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_U_31__36_TypeDeclarationAST::cPtr_U_31__36_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_U_31__36_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_U_31__36_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BuildOptionInvocationStringDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BuildOptionInvocationStringDeclarationAST::objectCompare (const GGS_BuildOptionInvocationStringDeclarationAST & inOperand) const {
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

GGS_BuildOptionInvocationStringDeclarationAST::GGS_BuildOptionInvocationStringDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BuildOptionInvocationStringDeclarationAST GGS_BuildOptionInvocationStringDeclarationAST::
init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (const GGS_Bool & in_isPredefined,
                                                                       const GGS_LocatedString & in_buildOptionStringName,
                                                                       const GGS_String & in_buildOptionValueName,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  cPtr_BuildOptionInvocationStringDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_BuildOptionInvocationStringDeclarationAST (inCompiler COMMA_THERE)) ;
  object->BuildOptionInvocationStringDeclarationAST_init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (in_isPredefined, in_buildOptionStringName, in_buildOptionValueName, inCompiler) ;
  const GGS_BuildOptionInvocationStringDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionInvocationStringDeclarationAST::
BuildOptionInvocationStringDeclarationAST_init_21_isPredefined_21_buildOptionStringName_21_buildOptionValueName (const GGS_Bool & in_isPredefined,
                                                                                                                 const GGS_LocatedString & in_buildOptionStringName,
                                                                                                                 const GGS_String & in_buildOptionValueName,
                                                                                                                 Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_buildOptionStringName = in_buildOptionStringName ;
  mProperty_buildOptionValueName = in_buildOptionValueName ;
}

//--------------------------------------------------------------------------------------------------

GGS_BuildOptionInvocationStringDeclarationAST::GGS_BuildOptionInvocationStringDeclarationAST (const cPtr_BuildOptionInvocationStringDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BuildOptionInvocationStringDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_BuildOptionInvocationStringDeclarationAST::readProperty_buildOptionStringName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_BuildOptionInvocationStringDeclarationAST * p = (cPtr_BuildOptionInvocationStringDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionInvocationStringDeclarationAST) ;
    return p->mProperty_buildOptionStringName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildOptionInvocationStringDeclarationAST::readProperty_buildOptionValueName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_String () ;
  }else{
    cPtr_BuildOptionInvocationStringDeclarationAST * p = (cPtr_BuildOptionInvocationStringDeclarationAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionInvocationStringDeclarationAST) ;
    return p->mProperty_buildOptionValueName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @BuildOptionInvocationStringDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionInvocationStringDeclarationAST::cPtr_BuildOptionInvocationStringDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_buildOptionStringName (),
mProperty_buildOptionValueName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionInvocationStringDeclarationAST::cPtr_BuildOptionInvocationStringDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                                                const GGS_LocatedString & in_buildOptionStringName,
                                                                                                const GGS_String & in_buildOptionValueName,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_buildOptionStringName (),
mProperty_buildOptionValueName () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_buildOptionStringName = in_buildOptionStringName ;
  mProperty_buildOptionValueName = in_buildOptionValueName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BuildOptionInvocationStringDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BuildOptionInvocationStringDeclarationAST (mProperty_isPredefined, mProperty_buildOptionStringName, mProperty_buildOptionValueName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BuildOptionStringTypeForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BuildOptionStringTypeForGeneration::objectCompare (const GGS_BuildOptionStringTypeForGeneration & inOperand) const {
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

GGS_BuildOptionStringTypeForGeneration::GGS_BuildOptionStringTypeForGeneration (void) :
GGS_SemanticTypeForGeneration () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BuildOptionStringTypeForGeneration GGS_BuildOptionStringTypeForGeneration::
init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const GGS_String & in_infoMessage,
                                                                                                        const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                                        const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                                                                        const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                                                                        const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) {
  cPtr_BuildOptionStringTypeForGeneration * object = nullptr ;
  macroMyNew (object, cPtr_BuildOptionStringTypeForGeneration (inCompiler COMMA_THERE)) ;
  object->BuildOptionStringTypeForGeneration_init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (in_infoMessage, in_mSelfTypeEntry, in_boolBuildOptionArray, in_u_33__32_BuildOptionArray, in_stringBuildOptionArray, inCompiler) ;
  const GGS_BuildOptionStringTypeForGeneration result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BuildOptionStringTypeForGeneration::
BuildOptionStringTypeForGeneration_init_21_infoMessage_21__21_boolBuildOptionArray_21_u_33__32_BuildOptionArray_21_stringBuildOptionArray (const GGS_String & in_infoMessage,
                                                                                                                                           const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                                                                           const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                                                                                                           const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                                                                                                           const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                                                                                                           Compiler * /* inCompiler */) {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_boolBuildOptionArray = in_boolBuildOptionArray ;
  mProperty_u_33__32_BuildOptionArray = in_u_33__32_BuildOptionArray ;
  mProperty_stringBuildOptionArray = in_stringBuildOptionArray ;
}

//--------------------------------------------------------------------------------------------------

GGS_BuildOptionStringTypeForGeneration::GGS_BuildOptionStringTypeForGeneration (const cPtr_BuildOptionStringTypeForGeneration * inSourcePtr) :
GGS_SemanticTypeForGeneration (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BuildOptionStringTypeForGeneration) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectBuildOption_5D_ GGS_BuildOptionStringTypeForGeneration::readProperty_boolBuildOptionArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ProjectBuildOption_5D_ () ;
  }else{
    cPtr_BuildOptionStringTypeForGeneration * p = (cPtr_BuildOptionStringTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionStringTypeForGeneration) ;
    return p->mProperty_boolBuildOptionArray ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectBuildOption_5D_ GGS_BuildOptionStringTypeForGeneration::readProperty_u_33__32_BuildOptionArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ProjectBuildOption_5D_ () ;
  }else{
    cPtr_BuildOptionStringTypeForGeneration * p = (cPtr_BuildOptionStringTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionStringTypeForGeneration) ;
    return p->mProperty_u_33__32_BuildOptionArray ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProjectBuildOption_5D_ GGS_BuildOptionStringTypeForGeneration::readProperty_stringBuildOptionArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ProjectBuildOption_5D_ () ;
  }else{
    cPtr_BuildOptionStringTypeForGeneration * p = (cPtr_BuildOptionStringTypeForGeneration *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_BuildOptionStringTypeForGeneration) ;
    return p->mProperty_stringBuildOptionArray ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @BuildOptionStringTypeForGeneration class
//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionStringTypeForGeneration::cPtr_BuildOptionStringTypeForGeneration (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (inCompiler COMMA_THERE),
mProperty_boolBuildOptionArray (),
mProperty_u_33__32_BuildOptionArray (),
mProperty_stringBuildOptionArray () {
}

//--------------------------------------------------------------------------------------------------

cPtr_BuildOptionStringTypeForGeneration::cPtr_BuildOptionStringTypeForGeneration (const GGS_String & in_infoMessage,
                                                                                  const GGS_UnifiedTypeMapEntry & in_mSelfTypeEntry,
                                                                                  const GGS__5B_ProjectBuildOption_5D_ & in_boolBuildOptionArray,
                                                                                  const GGS__5B_ProjectBuildOption_5D_ & in_u_33__32_BuildOptionArray,
                                                                                  const GGS__5B_ProjectBuildOption_5D_ & in_stringBuildOptionArray,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_SemanticTypeForGeneration (in_infoMessage, in_mSelfTypeEntry, inCompiler COMMA_THERE),
mProperty_boolBuildOptionArray (),
mProperty_u_33__32_BuildOptionArray (),
mProperty_stringBuildOptionArray () {
  mProperty_infoMessage = in_infoMessage ;
  mProperty_mSelfTypeEntry = in_mSelfTypeEntry ;
  mProperty_boolBuildOptionArray = in_boolBuildOptionArray ;
  mProperty_u_33__32_BuildOptionArray = in_u_33__32_BuildOptionArray ;
  mProperty_stringBuildOptionArray = in_stringBuildOptionArray ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BuildOptionStringTypeForGeneration::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BuildOptionStringTypeForGeneration (mProperty_infoMessage, mProperty_mSelfTypeEntry, mProperty_boolBuildOptionArray, mProperty_u_33__32_BuildOptionArray, mProperty_stringBuildOptionArray, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @U_36__34_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_U_36__34_TypeDeclarationAST::objectCompare (const GGS_U_36__34_TypeDeclarationAST & inOperand) const {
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

GGS_U_36__34_TypeDeclarationAST::GGS_U_36__34_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_U_36__34_TypeDeclarationAST GGS_U_36__34_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_U_36__34_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_U_36__34_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->U_36__34_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_U_36__34_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_U_36__34_TypeDeclarationAST::
U_36__34_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_36__34_TypeDeclarationAST::GGS_U_36__34_TypeDeclarationAST (const cPtr_U_36__34_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_U_36__34_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @U64TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_U_36__34_TypeDeclarationAST::cPtr_U_36__34_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_U_36__34_TypeDeclarationAST::cPtr_U_36__34_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_U_36__34_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_U_36__34_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_PropertyInCollectionAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_::GGS__5B_PropertyInCollectionAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_::GGS__5B_PropertyInCollectionAST_5D_ (const GGS__5B_PropertyInCollectionAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_ & GGS__5B_PropertyInCollectionAST_5D_::operator = (const GGS__5B_PropertyInCollectionAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_ GGS__5B_PropertyInCollectionAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_PropertyInCollectionAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PropertyInCollectionAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PropertyInCollectionAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PropertyInCollectionAST_5D_::plusPlusAssignOperation (const GGS_PropertyInCollectionAST & inValue
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_PropertyInCollectionAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_PropertyInCollectionAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PropertyInCollectionAST_5D_ GGS__5B_PropertyInCollectionAST_5D_::add_operation (const GGS__5B_PropertyInCollectionAST_5D_ & inOperand,
                                                                                        Compiler * /* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_PropertyInCollectionAST_5D_ result ;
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

void GGS__5B_PropertyInCollectionAST_5D_::plusAssignOperation (const GGS__5B_PropertyInCollectionAST_5D_ inOperand,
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

void GGS__5B_PropertyInCollectionAST_5D_::setter_append (const GGS_PropertyInCollectionAST inValue,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PropertyInCollectionAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PropertyInCollectionAST_5D_::setter_insert (const GGS_PropertyInCollectionAST inValue,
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

void GGS__5B_PropertyInCollectionAST_5D_::setter_remove (GGS_PropertyInCollectionAST & outValue,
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

void GGS__5B_PropertyInCollectionAST_5D_::setter_removeFirst (GGS_PropertyInCollectionAST & outValue,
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

void GGS__5B_PropertyInCollectionAST_5D_::setter_removeLast (GGS_PropertyInCollectionAST & outValue,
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

GGS__5B_PropertyInCollectionAST_5D_ GGS__5B_PropertyInCollectionAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_PropertyInCollectionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_PropertyInCollectionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_PropertyInCollectionAST_5D_::init (THERE) ;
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

GGS__5B_PropertyInCollectionAST_5D_ GGS__5B_PropertyInCollectionAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) const {
  GGS__5B_PropertyInCollectionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_PropertyInCollectionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_PropertyInCollectionAST_5D_::init (THERE) ;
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

GGS__5B_PropertyInCollectionAST_5D_ GGS__5B_PropertyInCollectionAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                         const GGS_U_33__32_ & inLength,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_PropertyInCollectionAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_PropertyInCollectionAST_5D_::init (THERE) ;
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
        result = GGS__5B_PropertyInCollectionAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionAST GGS__5B_PropertyInCollectionAST_5D_::getter_first (Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const {
  GGS_PropertyInCollectionAST result ;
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

GGS_PropertyInCollectionAST GGS__5B_PropertyInCollectionAST_5D_::getter_last (Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const {
  GGS_PropertyInCollectionAST result ;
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

GGS_PropertyInCollectionAST GGS__5B_PropertyInCollectionAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_PropertyInCollectionAST result ;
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

void GGS__5B_PropertyInCollectionAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                               const GGS_PropertyInCollectionAST inValue,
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
// Down Enumerator for @_5B_PropertyInCollectionAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_PropertyInCollectionAST_5D_::DownEnumerator__5B_PropertyInCollectionAST_5D_ (const GGS__5B_PropertyInCollectionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionAST DownEnumerator__5B_PropertyInCollectionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_PropertyInCollectionAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_PropertyInCollectionAST_5D_::UpEnumerator__5B_PropertyInCollectionAST_5D_ (const GGS__5B_PropertyInCollectionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_PropertyInCollectionAST UpEnumerator__5B_PropertyInCollectionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @F_36__34_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_F_36__34_TypeDeclarationAST::objectCompare (const GGS_F_36__34_TypeDeclarationAST & inOperand) const {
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

GGS_F_36__34_TypeDeclarationAST::GGS_F_36__34_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_F_36__34_TypeDeclarationAST GGS_F_36__34_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_F_36__34_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_F_36__34_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->F_36__34_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_F_36__34_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_F_36__34_TypeDeclarationAST::
F_36__34_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_F_36__34_TypeDeclarationAST::GGS_F_36__34_TypeDeclarationAST (const cPtr_F_36__34_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_F_36__34_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @F64TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_F_36__34_TypeDeclarationAST::cPtr_F_36__34_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_F_36__34_TypeDeclarationAST::cPtr_F_36__34_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_F_36__34_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_F_36__34_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @S_36__34_TypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_S_36__34_TypeDeclarationAST::objectCompare (const GGS_S_36__34_TypeDeclarationAST & inOperand) const {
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

GGS_S_36__34_TypeDeclarationAST::GGS_S_36__34_TypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_S_36__34_TypeDeclarationAST GGS_S_36__34_TypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_S_36__34_TypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_S_36__34_TypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->S_36__34_TypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_S_36__34_TypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_S_36__34_TypeDeclarationAST::
S_36__34_TypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_S_36__34_TypeDeclarationAST::GGS_S_36__34_TypeDeclarationAST (const cPtr_S_36__34_TypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_S_36__34_TypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @S64TypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_S_36__34_TypeDeclarationAST::cPtr_S_36__34_TypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_S_36__34_TypeDeclarationAST::cPtr_S_36__34_TypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_S_36__34_TypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_S_36__34_TypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @CharTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_CharTypeDeclarationAST::objectCompare (const GGS_CharTypeDeclarationAST & inOperand) const {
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

GGS_CharTypeDeclarationAST::GGS_CharTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_CharTypeDeclarationAST GGS_CharTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_CharTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_CharTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->CharTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_CharTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_CharTypeDeclarationAST::
CharTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                             Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_CharTypeDeclarationAST::GGS_CharTypeDeclarationAST (const cPtr_CharTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_CharTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @CharTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_CharTypeDeclarationAST::cPtr_CharTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_CharTypeDeclarationAST::cPtr_CharTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_CharTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_CharTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @ApplicationTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ApplicationTypeDeclarationAST::objectCompare (const GGS_ApplicationTypeDeclarationAST & inOperand) const {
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

GGS_ApplicationTypeDeclarationAST::GGS_ApplicationTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ApplicationTypeDeclarationAST GGS_ApplicationTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_ApplicationTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_ApplicationTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->ApplicationTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_ApplicationTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ApplicationTypeDeclarationAST::
ApplicationTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                    Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_ApplicationTypeDeclarationAST::GGS_ApplicationTypeDeclarationAST (const cPtr_ApplicationTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ApplicationTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @ApplicationTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_ApplicationTypeDeclarationAST::cPtr_ApplicationTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_ApplicationTypeDeclarationAST::cPtr_ApplicationTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ApplicationTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ApplicationTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @BoolTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_BoolTypeDeclarationAST::objectCompare (const GGS_BoolTypeDeclarationAST & inOperand) const {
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

GGS_BoolTypeDeclarationAST::GGS_BoolTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_BoolTypeDeclarationAST GGS_BoolTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_BoolTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_BoolTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->BoolTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_BoolTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_BoolTypeDeclarationAST::
BoolTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                             Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_BoolTypeDeclarationAST::GGS_BoolTypeDeclarationAST (const cPtr_BoolTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_BoolTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @BoolTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_BoolTypeDeclarationAST::cPtr_BoolTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_BoolTypeDeclarationAST::cPtr_BoolTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_BoolTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_BoolTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @DataTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_DataTypeDeclarationAST::objectCompare (const GGS_DataTypeDeclarationAST & inOperand) const {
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

GGS_DataTypeDeclarationAST::GGS_DataTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_DataTypeDeclarationAST GGS_DataTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_DataTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_DataTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->DataTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_DataTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_DataTypeDeclarationAST::
DataTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                             Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_DataTypeDeclarationAST::GGS_DataTypeDeclarationAST (const cPtr_DataTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_DataTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @DataTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_DataTypeDeclarationAST::cPtr_DataTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_DataTypeDeclarationAST::cPtr_DataTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_DataTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_DataTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @StringSetTypeDeclarationAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_StringSetTypeDeclarationAST::objectCompare (const GGS_StringSetTypeDeclarationAST & inOperand) const {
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

GGS_StringSetTypeDeclarationAST::GGS_StringSetTypeDeclarationAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_StringSetTypeDeclarationAST GGS_StringSetTypeDeclarationAST::
init_21_isPredefined (const GGS_Bool & in_isPredefined,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_StringSetTypeDeclarationAST * object = nullptr ;
  macroMyNew (object, cPtr_StringSetTypeDeclarationAST (inCompiler COMMA_THERE)) ;
  object->StringSetTypeDeclarationAST_init_21_isPredefined (in_isPredefined, inCompiler) ;
  const GGS_StringSetTypeDeclarationAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_StringSetTypeDeclarationAST::
StringSetTypeDeclarationAST_init_21_isPredefined (const GGS_Bool & in_isPredefined,
                                                  Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

GGS_StringSetTypeDeclarationAST::GGS_StringSetTypeDeclarationAST (const cPtr_StringSetTypeDeclarationAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_StringSetTypeDeclarationAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @StringSetTypeDeclarationAST class
//--------------------------------------------------------------------------------------------------

cPtr_StringSetTypeDeclarationAST::cPtr_StringSetTypeDeclarationAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_StringSetTypeDeclarationAST::cPtr_StringSetTypeDeclarationAST (const GGS_Bool & in_isPredefined,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE) {
  mProperty_isPredefined = in_isPredefined ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_StringSetTypeDeclarationAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_StringSetTypeDeclarationAST (mProperty_isPredefined, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_NonterminalDeclarationAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_::GGS__5B_NonterminalDeclarationAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_::GGS__5B_NonterminalDeclarationAST_5D_ (const GGS__5B_NonterminalDeclarationAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_ & GGS__5B_NonterminalDeclarationAST_5D_::operator = (const GGS__5B_NonterminalDeclarationAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_ GGS__5B_NonterminalDeclarationAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_NonterminalDeclarationAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonterminalDeclarationAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonterminalDeclarationAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonterminalDeclarationAST_5D_::plusPlusAssignOperation (const GGS_NonterminalDeclarationAST & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_NonterminalDeclarationAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_NonterminalDeclarationAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonterminalDeclarationAST_5D_ GGS__5B_NonterminalDeclarationAST_5D_::add_operation (const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_NonterminalDeclarationAST_5D_ result ;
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

void GGS__5B_NonterminalDeclarationAST_5D_::plusAssignOperation (const GGS__5B_NonterminalDeclarationAST_5D_ inOperand,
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

void GGS__5B_NonterminalDeclarationAST_5D_::setter_append (const GGS_NonterminalDeclarationAST inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonterminalDeclarationAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonterminalDeclarationAST_5D_::setter_insert (const GGS_NonterminalDeclarationAST inValue,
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

void GGS__5B_NonterminalDeclarationAST_5D_::setter_remove (GGS_NonterminalDeclarationAST & outValue,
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

void GGS__5B_NonterminalDeclarationAST_5D_::setter_removeFirst (GGS_NonterminalDeclarationAST & outValue,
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

void GGS__5B_NonterminalDeclarationAST_5D_::setter_removeLast (GGS_NonterminalDeclarationAST & outValue,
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

GGS__5B_NonterminalDeclarationAST_5D_ GGS__5B_NonterminalDeclarationAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_NonterminalDeclarationAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_NonterminalDeclarationAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_NonterminalDeclarationAST_5D_::init (THERE) ;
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

GGS__5B_NonterminalDeclarationAST_5D_ GGS__5B_NonterminalDeclarationAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_NonterminalDeclarationAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_NonterminalDeclarationAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_NonterminalDeclarationAST_5D_::init (THERE) ;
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

GGS__5B_NonterminalDeclarationAST_5D_ GGS__5B_NonterminalDeclarationAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_NonterminalDeclarationAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_NonterminalDeclarationAST_5D_::init (THERE) ;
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
        result = GGS__5B_NonterminalDeclarationAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST GGS__5B_NonterminalDeclarationAST_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_NonterminalDeclarationAST result ;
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

GGS_NonterminalDeclarationAST GGS__5B_NonterminalDeclarationAST_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_NonterminalDeclarationAST result ;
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

GGS_NonterminalDeclarationAST GGS__5B_NonterminalDeclarationAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_NonterminalDeclarationAST result ;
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

void GGS__5B_NonterminalDeclarationAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_NonterminalDeclarationAST inValue,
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
// Down Enumerator for @_5B_NonterminalDeclarationAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_NonterminalDeclarationAST_5D_::DownEnumerator__5B_NonterminalDeclarationAST_5D_ (const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST DownEnumerator__5B_NonterminalDeclarationAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_NonterminalDeclarationAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_NonterminalDeclarationAST_5D_::UpEnumerator__5B_NonterminalDeclarationAST_5D_ (const GGS__5B_NonterminalDeclarationAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST UpEnumerator__5B_NonterminalDeclarationAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST::GGS_NonterminalDeclarationAST (void) :
mProperty_mNonterminalName (),
mProperty_mLabels () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST::GGS_NonterminalDeclarationAST (const GGS_NonterminalDeclarationAST & inSource) :
mProperty_mNonterminalName (inSource.mProperty_mNonterminalName),
mProperty_mLabels (inSource.mProperty_mLabels) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST & GGS_NonterminalDeclarationAST::operator = (const GGS_NonterminalDeclarationAST & inSource) {
  mProperty_mNonterminalName = inSource.mProperty_mNonterminalName ;
  mProperty_mLabels = inSource.mProperty_mLabels ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NonterminalDeclarationAST GGS_NonterminalDeclarationAST::init_21__21_ (const GGS_LocatedString & in_mNonterminalName,
                                                                           const GGS__5B_NonTerminalLabelAST_5D_ & in_mLabels,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonterminalDeclarationAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mNonterminalName = in_mNonterminalName ;
  result.mProperty_mLabels = in_mLabels ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalDeclarationAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonterminalDeclarationAST::GGS_NonterminalDeclarationAST (const GGS_LocatedString & inOperand0,
                                                              const GGS__5B_NonTerminalLabelAST_5D_ & inOperand1) :
mProperty_mNonterminalName (inOperand0),
mProperty_mLabels (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonterminalDeclarationAST::isValid (void) const {
  return mProperty_mNonterminalName.isValid () && mProperty_mLabels.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonterminalDeclarationAST::drop (void) {
  mProperty_mNonterminalName.drop () ;
  mProperty_mLabels.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonterminalDeclarationAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@NonterminalDeclarationAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_SyntaxRuleAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_::GGS__5B_SyntaxRuleAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_::GGS__5B_SyntaxRuleAST_5D_ (const GGS__5B_SyntaxRuleAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_ & GGS__5B_SyntaxRuleAST_5D_::operator = (const GGS__5B_SyntaxRuleAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_ GGS__5B_SyntaxRuleAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_SyntaxRuleAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleAST_5D_::plusPlusAssignOperation (const GGS_SyntaxRuleAST & inValue
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_SyntaxRuleAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_SyntaxRuleAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_SyntaxRuleAST_5D_ GGS__5B_SyntaxRuleAST_5D_::add_operation (const GGS__5B_SyntaxRuleAST_5D_ & inOperand,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleAST_5D_ result ;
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

void GGS__5B_SyntaxRuleAST_5D_::plusAssignOperation (const GGS__5B_SyntaxRuleAST_5D_ inOperand,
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

void GGS__5B_SyntaxRuleAST_5D_::setter_append (const GGS_SyntaxRuleAST inValue,
                                               Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_SyntaxRuleAST_5D_::setter_insert (const GGS_SyntaxRuleAST inValue,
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

void GGS__5B_SyntaxRuleAST_5D_::setter_remove (GGS_SyntaxRuleAST & outValue,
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

void GGS__5B_SyntaxRuleAST_5D_::setter_removeFirst (GGS_SyntaxRuleAST & outValue,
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

void GGS__5B_SyntaxRuleAST_5D_::setter_removeLast (GGS_SyntaxRuleAST & outValue,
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

GGS__5B_SyntaxRuleAST_5D_ GGS__5B_SyntaxRuleAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxRuleAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_SyntaxRuleAST_5D_::init (THERE) ;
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

GGS__5B_SyntaxRuleAST_5D_ GGS__5B_SyntaxRuleAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_SyntaxRuleAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_SyntaxRuleAST_5D_::init (THERE) ;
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

GGS__5B_SyntaxRuleAST_5D_ GGS__5B_SyntaxRuleAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                     const GGS_U_33__32_ & inLength,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_SyntaxRuleAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_SyntaxRuleAST_5D_::init (THERE) ;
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
        result = GGS__5B_SyntaxRuleAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleAST GGS__5B_SyntaxRuleAST_5D_::getter_first (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_SyntaxRuleAST result ;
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

GGS_SyntaxRuleAST GGS__5B_SyntaxRuleAST_5D_::getter_last (Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const {
  GGS_SyntaxRuleAST result ;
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

GGS_SyntaxRuleAST GGS__5B_SyntaxRuleAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_SyntaxRuleAST result ;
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

void GGS__5B_SyntaxRuleAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                     const GGS_SyntaxRuleAST inValue,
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
// Down Enumerator for @_5B_SyntaxRuleAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_SyntaxRuleAST_5D_::DownEnumerator__5B_SyntaxRuleAST_5D_ (const GGS__5B_SyntaxRuleAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleAST DownEnumerator__5B_SyntaxRuleAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_SyntaxRuleAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_SyntaxRuleAST_5D_::UpEnumerator__5B_SyntaxRuleAST_5D_ (const GGS__5B_SyntaxRuleAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_SyntaxRuleAST UpEnumerator__5B_SyntaxRuleAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_ProductionRuleForGrammarAnalysis_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ProductionRuleForGrammarAnalysis_5D_::GGS__5B_ProductionRuleForGrammarAnalysis_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProductionRuleForGrammarAnalysis_5D_::GGS__5B_ProductionRuleForGrammarAnalysis_5D_ (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & GGS__5B_ProductionRuleForGrammarAnalysis_5D_::operator = (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProductionRuleForGrammarAnalysis_5D_ GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ProductionRuleForGrammarAnalysis_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::plusPlusAssignOperation (const GGS_ProductionRuleForGrammarAnalysis & inValue
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ProductionRuleForGrammarAnalysis_5D_ GGS__5B_ProductionRuleForGrammarAnalysis_5D_::add_operation (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand,
                                                                                                          Compiler * /* inCompiler */
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ProductionRuleForGrammarAnalysis_5D_ result ;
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

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::plusAssignOperation (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ inOperand,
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

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::setter_append (const GGS_ProductionRuleForGrammarAnalysis inValue,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::setter_insert (const GGS_ProductionRuleForGrammarAnalysis inValue,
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

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::setter_remove (GGS_ProductionRuleForGrammarAnalysis & outValue,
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

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::setter_removeFirst (GGS_ProductionRuleForGrammarAnalysis & outValue,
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

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::setter_removeLast (GGS_ProductionRuleForGrammarAnalysis & outValue,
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

GGS__5B_ProductionRuleForGrammarAnalysis_5D_ GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_ProductionRuleForGrammarAnalysis_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (THERE) ;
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

GGS__5B_ProductionRuleForGrammarAnalysis_5D_ GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_ProductionRuleForGrammarAnalysis_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (THERE) ;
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

GGS__5B_ProductionRuleForGrammarAnalysis_5D_ GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_ProductionRuleForGrammarAnalysis_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (THERE) ;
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
        result = GGS__5B_ProductionRuleForGrammarAnalysis_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProductionRuleForGrammarAnalysis GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_first (Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_ProductionRuleForGrammarAnalysis result ;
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

GGS_ProductionRuleForGrammarAnalysis GGS__5B_ProductionRuleForGrammarAnalysis_5D_::getter_last (Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_ProductionRuleForGrammarAnalysis result ;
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

GGS_ProductionRuleForGrammarAnalysis GGS__5B_ProductionRuleForGrammarAnalysis_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_ProductionRuleForGrammarAnalysis result ;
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

void GGS__5B_ProductionRuleForGrammarAnalysis_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                        const GGS_ProductionRuleForGrammarAnalysis inValue,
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
// Down Enumerator for @_5B_ProductionRuleForGrammarAnalysis_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_::DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProductionRuleForGrammarAnalysis DownEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_ProductionRuleForGrammarAnalysis_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_::UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_ (const GGS__5B_ProductionRuleForGrammarAnalysis_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProductionRuleForGrammarAnalysis UpEnumerator__5B_ProductionRuleForGrammarAnalysis_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_PrologueEpilogueAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_PrologueEpilogueAST_5D_::GGS__5B_PrologueEpilogueAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PrologueEpilogueAST_5D_::GGS__5B_PrologueEpilogueAST_5D_ (const GGS__5B_PrologueEpilogueAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PrologueEpilogueAST_5D_ & GGS__5B_PrologueEpilogueAST_5D_::operator = (const GGS__5B_PrologueEpilogueAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PrologueEpilogueAST_5D_ GGS__5B_PrologueEpilogueAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_PrologueEpilogueAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PrologueEpilogueAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PrologueEpilogueAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PrologueEpilogueAST_5D_::plusPlusAssignOperation (const GGS_PrologueEpilogueAST & inValue
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_PrologueEpilogueAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_PrologueEpilogueAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_PrologueEpilogueAST_5D_ GGS__5B_PrologueEpilogueAST_5D_::add_operation (const GGS__5B_PrologueEpilogueAST_5D_ & inOperand,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_PrologueEpilogueAST_5D_ result ;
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

void GGS__5B_PrologueEpilogueAST_5D_::plusAssignOperation (const GGS__5B_PrologueEpilogueAST_5D_ inOperand,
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

void GGS__5B_PrologueEpilogueAST_5D_::setter_append (const GGS_PrologueEpilogueAST inValue,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PrologueEpilogueAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_PrologueEpilogueAST_5D_::setter_insert (const GGS_PrologueEpilogueAST inValue,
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

void GGS__5B_PrologueEpilogueAST_5D_::setter_remove (GGS_PrologueEpilogueAST & outValue,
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

void GGS__5B_PrologueEpilogueAST_5D_::setter_removeFirst (GGS_PrologueEpilogueAST & outValue,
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

void GGS__5B_PrologueEpilogueAST_5D_::setter_removeLast (GGS_PrologueEpilogueAST & outValue,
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

GGS__5B_PrologueEpilogueAST_5D_ GGS__5B_PrologueEpilogueAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_PrologueEpilogueAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_PrologueEpilogueAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_PrologueEpilogueAST_5D_::init (THERE) ;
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

GGS__5B_PrologueEpilogueAST_5D_ GGS__5B_PrologueEpilogueAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_PrologueEpilogueAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_PrologueEpilogueAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_PrologueEpilogueAST_5D_::init (THERE) ;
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

GGS__5B_PrologueEpilogueAST_5D_ GGS__5B_PrologueEpilogueAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                 const GGS_U_33__32_ & inLength,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_PrologueEpilogueAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_PrologueEpilogueAST_5D_::init (THERE) ;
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
        result = GGS__5B_PrologueEpilogueAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST GGS__5B_PrologueEpilogueAST_5D_::getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_PrologueEpilogueAST result ;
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

GGS_PrologueEpilogueAST GGS__5B_PrologueEpilogueAST_5D_::getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS_PrologueEpilogueAST result ;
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

GGS_PrologueEpilogueAST GGS__5B_PrologueEpilogueAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_PrologueEpilogueAST result ;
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

void GGS__5B_PrologueEpilogueAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                           const GGS_PrologueEpilogueAST inValue,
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
// Down Enumerator for @_5B_PrologueEpilogueAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_PrologueEpilogueAST_5D_::DownEnumerator__5B_PrologueEpilogueAST_5D_ (const GGS__5B_PrologueEpilogueAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST DownEnumerator__5B_PrologueEpilogueAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_PrologueEpilogueAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_PrologueEpilogueAST_5D_::UpEnumerator__5B_PrologueEpilogueAST_5D_ (const GGS__5B_PrologueEpilogueAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST UpEnumerator__5B_PrologueEpilogueAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST::GGS_PrologueEpilogueAST (void) :
mProperty_mInstructionList (),
mProperty_mEndOfInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST::GGS_PrologueEpilogueAST (const GGS_PrologueEpilogueAST & inSource) :
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mEndOfInstructionList (inSource.mProperty_mEndOfInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST & GGS_PrologueEpilogueAST::operator = (const GGS_PrologueEpilogueAST & inSource) {
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mEndOfInstructionList = inSource.mProperty_mEndOfInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_PrologueEpilogueAST GGS_PrologueEpilogueAST::init_21__21_ (const GGS__5B_SemanticInstructionAST_5D_ & in_mInstructionList,
                                                               const GGS_Location & in_mEndOfInstructionList,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_PrologueEpilogueAST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mEndOfInstructionList = in_mEndOfInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PrologueEpilogueAST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_PrologueEpilogueAST::GGS_PrologueEpilogueAST (const GGS__5B_SemanticInstructionAST_5D_ & inOperand0,
                                                  const GGS_Location & inOperand1) :
mProperty_mInstructionList (inOperand0),
mProperty_mEndOfInstructionList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_PrologueEpilogueAST::isValid (void) const {
  return mProperty_mInstructionList.isValid () && mProperty_mEndOfInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PrologueEpilogueAST::drop (void) {
  mProperty_mInstructionList.drop () ;
  mProperty_mEndOfInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PrologueEpilogueAST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@PrologueEpilogueAST" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration::GGS_BuildRuleGeneration (void) :
mProperty_mSourceFileExtension (),
mProperty_mGrammarName (),
mProperty_mGrammarHasTranslateFeature (),
mProperty_mPerformParsing (),
mProperty_mRoutineMangledName (),
mProperty_mStartSymbolFormalArguments () {
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration::GGS_BuildRuleGeneration (const GGS_BuildRuleGeneration & inSource) :
mProperty_mSourceFileExtension (inSource.mProperty_mSourceFileExtension),
mProperty_mGrammarName (inSource.mProperty_mGrammarName),
mProperty_mGrammarHasTranslateFeature (inSource.mProperty_mGrammarHasTranslateFeature),
mProperty_mPerformParsing (inSource.mProperty_mPerformParsing),
mProperty_mRoutineMangledName (inSource.mProperty_mRoutineMangledName),
mProperty_mStartSymbolFormalArguments (inSource.mProperty_mStartSymbolFormalArguments) {
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration & GGS_BuildRuleGeneration::operator = (const GGS_BuildRuleGeneration & inSource) {
  mProperty_mSourceFileExtension = inSource.mProperty_mSourceFileExtension ;
  mProperty_mGrammarName = inSource.mProperty_mGrammarName ;
  mProperty_mGrammarHasTranslateFeature = inSource.mProperty_mGrammarHasTranslateFeature ;
  mProperty_mPerformParsing = inSource.mProperty_mPerformParsing ;
  mProperty_mRoutineMangledName = inSource.mProperty_mRoutineMangledName ;
  mProperty_mStartSymbolFormalArguments = inSource.mProperty_mStartSymbolFormalArguments ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_BuildRuleGeneration GGS_BuildRuleGeneration::init_21__21__21__21__21__21_ (const GGS_String & in_mSourceFileExtension,
                                                                               const GGS_String & in_mGrammarName,
                                                                               const GGS_Bool & in_mGrammarHasTranslateFeature,
                                                                               const GGS_Bool & in_mPerformParsing,
                                                                               const GGS_String & in_mRoutineMangledName,
                                                                               const GGS__5B_FormalParameterSignatureElement_5D_ & in_mStartSymbolFormalArguments,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_BuildRuleGeneration result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSourceFileExtension = in_mSourceFileExtension ;
  result.mProperty_mGrammarName = in_mGrammarName ;
  result.mProperty_mGrammarHasTranslateFeature = in_mGrammarHasTranslateFeature ;
  result.mProperty_mPerformParsing = in_mPerformParsing ;
  result.mProperty_mRoutineMangledName = in_mRoutineMangledName ;
  result.mProperty_mStartSymbolFormalArguments = in_mStartSymbolFormalArguments ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BuildRuleGeneration::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration::GGS_BuildRuleGeneration (const GGS_String & inOperand0,
                                                  const GGS_String & inOperand1,
                                                  const GGS_Bool & inOperand2,
                                                  const GGS_Bool & inOperand3,
                                                  const GGS_String & inOperand4,
                                                  const GGS__5B_FormalParameterSignatureElement_5D_ & inOperand5) :
mProperty_mSourceFileExtension (inOperand0),
mProperty_mGrammarName (inOperand1),
mProperty_mGrammarHasTranslateFeature (inOperand2),
mProperty_mPerformParsing (inOperand3),
mProperty_mRoutineMangledName (inOperand4),
mProperty_mStartSymbolFormalArguments (inOperand5) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_BuildRuleGeneration::isValid (void) const {
  return mProperty_mSourceFileExtension.isValid () && mProperty_mGrammarName.isValid () && mProperty_mGrammarHasTranslateFeature.isValid () && mProperty_mPerformParsing.isValid () && mProperty_mRoutineMangledName.isValid () && mProperty_mStartSymbolFormalArguments.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BuildRuleGeneration::drop (void) {
  mProperty_mSourceFileExtension.drop () ;
  mProperty_mGrammarName.drop () ;
  mProperty_mGrammarHasTranslateFeature.drop () ;
  mProperty_mPerformParsing.drop () ;
  mProperty_mRoutineMangledName.drop () ;
  mProperty_mStartSymbolFormalArguments.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_BuildRuleGeneration::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@BuildRuleGeneration" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_BuildRuleGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_BuildRuleGeneration_5D_::GGS__5B_BuildRuleGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_BuildRuleGeneration_5D_::GGS__5B_BuildRuleGeneration_5D_ (const GGS__5B_BuildRuleGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_BuildRuleGeneration_5D_ & GGS__5B_BuildRuleGeneration_5D_::operator = (const GGS__5B_BuildRuleGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_BuildRuleGeneration_5D_ GGS__5B_BuildRuleGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_BuildRuleGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_BuildRuleGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_BuildRuleGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_BuildRuleGeneration_5D_::plusPlusAssignOperation (const GGS_BuildRuleGeneration & inValue
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_BuildRuleGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_BuildRuleGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_BuildRuleGeneration_5D_ GGS__5B_BuildRuleGeneration_5D_::add_operation (const GGS__5B_BuildRuleGeneration_5D_ & inOperand,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_BuildRuleGeneration_5D_ result ;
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

void GGS__5B_BuildRuleGeneration_5D_::plusAssignOperation (const GGS__5B_BuildRuleGeneration_5D_ inOperand,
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

void GGS__5B_BuildRuleGeneration_5D_::setter_append (const GGS_BuildRuleGeneration inValue,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_BuildRuleGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_BuildRuleGeneration_5D_::setter_insert (const GGS_BuildRuleGeneration inValue,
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

void GGS__5B_BuildRuleGeneration_5D_::setter_remove (GGS_BuildRuleGeneration & outValue,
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

void GGS__5B_BuildRuleGeneration_5D_::setter_removeFirst (GGS_BuildRuleGeneration & outValue,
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

void GGS__5B_BuildRuleGeneration_5D_::setter_removeLast (GGS_BuildRuleGeneration & outValue,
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

GGS__5B_BuildRuleGeneration_5D_ GGS__5B_BuildRuleGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_BuildRuleGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_BuildRuleGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_BuildRuleGeneration_5D_::init (THERE) ;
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

GGS__5B_BuildRuleGeneration_5D_ GGS__5B_BuildRuleGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const {
  GGS__5B_BuildRuleGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_BuildRuleGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_BuildRuleGeneration_5D_::init (THERE) ;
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

GGS__5B_BuildRuleGeneration_5D_ GGS__5B_BuildRuleGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                 const GGS_U_33__32_ & inLength,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_BuildRuleGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_BuildRuleGeneration_5D_::init (THERE) ;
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
        result = GGS__5B_BuildRuleGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration GGS__5B_BuildRuleGeneration_5D_::getter_first (Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_BuildRuleGeneration result ;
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

GGS_BuildRuleGeneration GGS__5B_BuildRuleGeneration_5D_::getter_last (Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const {
  GGS_BuildRuleGeneration result ;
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

GGS_BuildRuleGeneration GGS__5B_BuildRuleGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_BuildRuleGeneration result ;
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

void GGS__5B_BuildRuleGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                           const GGS_BuildRuleGeneration inValue,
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
// Down Enumerator for @_5B_BuildRuleGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_BuildRuleGeneration_5D_::DownEnumerator__5B_BuildRuleGeneration_5D_ (const GGS__5B_BuildRuleGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration DownEnumerator__5B_BuildRuleGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_BuildRuleGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_BuildRuleGeneration_5D_::UpEnumerator__5B_BuildRuleGeneration_5D_ (const GGS__5B_BuildRuleGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BuildRuleGeneration UpEnumerator__5B_BuildRuleGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalRoutineOrFunctionFormalInputArgumentAST.generateRoutineOrFunctionArgument
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateRoutineOrFunctionArgument (const cPtr_LexicalRoutineOrFunctionFormalInputArgumentAST * inObject,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateRoutineOrFunctionArgument (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalSendDefaultActionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalSendDefaultActionAST::objectCompare (const GGS_LexicalSendDefaultActionAST & inOperand) const {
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

GGS_LexicalSendDefaultActionAST::GGS_LexicalSendDefaultActionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_LexicalSendDefaultActionAST::
LexicalSendDefaultActionAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalSendDefaultActionAST::GGS_LexicalSendDefaultActionAST (const cPtr_LexicalSendDefaultActionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalSendDefaultActionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalSendDefaultActionAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_LexicalSendDefaultActionAST::cPtr_LexicalSendDefaultActionAST (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//  Enum @SelfMutability (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_SelfMutability::GGS_SelfMutability (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_SelfMutability GGS_SelfMutability::class_func_none (UNUSED_LOCATION_ARGS) {
  GGS_SelfMutability result ;
  result.mEnumerationValue = Enumeration::enum_none ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfMutability GGS_SelfMutability::class_func_propertiesAreMutableSelfIsNot (UNUSED_LOCATION_ARGS) {
  GGS_SelfMutability result ;
  result.mEnumerationValue = Enumeration::enum_propertiesAreMutableSelfIsNot ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfMutability GGS_SelfMutability::class_func_selfAndPropertiesAreMutable (UNUSED_LOCATION_ARGS) {
  GGS_SelfMutability result ;
  result.mEnumerationValue = Enumeration::enum_selfAndPropertiesAreMutable ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfMutability GGS_SelfMutability::class_func_initializer (UNUSED_LOCATION_ARGS) {
  GGS_SelfMutability result ;
  result.mEnumerationValue = Enumeration::enum_initializer ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_SelfMutability [5] = {
  "(not built)",
  "none",
  "propertiesAreMutableSelfIsNot",
  "selfAndPropertiesAreMutable",
  "initializer"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SelfMutability::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SelfMutability::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_SelfMutability [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfMutability::objectCompare (const GGS_SelfMutability & inOperand) const {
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
//  Extension Getter @SelfMutability.selfIsMutable
//--------------------------------------------------------------------------------------------------

GGS_Bool extensionGetter_selfIsMutable (const GGS_SelfMutability & inObject,
                                        Compiler * /* inCompiler */
                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  const GGS_SelfMutability temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_SelfMutability::Enumeration::invalid:
    break ;
  case GGS_SelfMutability::Enumeration::enum_none:
  case GGS_SelfMutability::Enumeration::enum_propertiesAreMutableSelfIsNot:
    {
      result = GGS_Bool (false) ;
    }
    break ;
  case GGS_SelfMutability::Enumeration::enum_selfAndPropertiesAreMutable:
  case GGS_SelfMutability::Enumeration::enum_initializer:
    {
      result = GGS_Bool (true) ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Enum @SelfAvailability  (with associated values)
//--------------------------------------------------------------------------------------------------

class AssociatedValues_SelfAvailability_available final : public SharedObject {

  public: const GGS_SelfAvailability_2D_AVAILABLE mValue ;

  public: AssociatedValues_SelfAvailability_available (const GGS_UnifiedTypeMapEntry & inAssociatedValue0 ,
                                                       const GGS_SelfMutability & inAssociatedValue1
                                                       COMMA_LOCATION_ARGS) :
  SharedObject (THERE),
  mValue (GGS_SelfAvailability_2D_AVAILABLE (inAssociatedValue0, inAssociatedValue1)) {
  }

} ;

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability::GGS_SelfAvailability (void) :
mEnumerationValue (Enumeration::invalid),
mAssociatedValuesPtr (nullptr) {
}
  
//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability::GGS_SelfAvailability (const GGS_SelfAvailability & inSource) :
mEnumerationValue (inSource.mEnumerationValue),
mAssociatedValuesPtr (nullptr) {
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability& GGS_SelfAvailability::operator = (const GGS_SelfAvailability & inSource) {
  mEnumerationValue = inSource.mEnumerationValue ;
  macroAssignSharedObject (mAssociatedValuesPtr, inSource.mAssociatedValuesPtr) ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability:: ~ GGS_SelfAvailability (void) {
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SelfAvailability::drop (void) {
  mEnumerationValue = Enumeration::invalid ;
  macroDetachSharedObject (mAssociatedValuesPtr) ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability GGS_SelfAvailability::class_func_none (UNUSED_LOCATION_ARGS) {
  GGS_SelfAvailability result ;
  result.mEnumerationValue = Enumeration::enum_none ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability GGS_SelfAvailability::class_func_available (const GGS_UnifiedTypeMapEntry & inAssociatedValue0,
                                                                 const GGS_SelfMutability & inAssociatedValue1
                                                                 COMMA_LOCATION_ARGS) {
  GGS_SelfAvailability result ;
  result.mEnumerationValue = Enumeration::enum_available ;
  macroMyNew (result.mAssociatedValuesPtr, AssociatedValues_SelfAvailability_available (inAssociatedValue0, inAssociatedValue1 COMMA_THERE)) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_SelfAvailability_2D_AVAILABLE_3F_ GGS_SelfAvailability::getOptional_available (void) const {
  GGS_SelfAvailability_2D_AVAILABLE_3F_ result ;
  if (mEnumerationValue == Enumeration::enum_available) {
    macroValidPointer (mAssociatedValuesPtr) ;
    const auto ptr = (const AssociatedValues_SelfAvailability_available *) mAssociatedValuesPtr ;
    result = ptr->mValue ;
  }else if (mEnumerationValue != Enumeration::invalid) {
    result = GGS_SelfAvailability_2D_AVAILABLE_3F_::init_nil () ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_SelfAvailability::getAssociatedValuesFor_available (GGS_UnifiedTypeMapEntry & out_type,
                                                             GGS_SelfMutability & out_selfMutability) const {
  macroValidPointer (mAssociatedValuesPtr) ;
  const auto ptr = (const AssociatedValues_SelfAvailability_available *) mAssociatedValuesPtr ;
  out_type = ptr->mValue.mProperty_type ;
  out_selfMutability = ptr->mValue.mProperty_selfMutability ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_SelfAvailability::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_SelfAvailability [3] = {
  "<not built>",
  "none",
  "available"
} ;

//--------------------------------------------------------------------------------------------------

GGS_String GGS_SelfAvailability::getter_description (UNUSED_LOCATION_ARGS) const {
  return GGS_String (gEnumNameArrayFor_SelfAvailability [uint32_t (mEnumerationValue)]) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_SelfAvailability::objectCompare (const GGS_SelfAvailability & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      switch (mEnumerationValue) {
      case Enumeration::enum_available: {
        const auto leftPtr = (const AssociatedValues_SelfAvailability_available *) mAssociatedValuesPtr ;
        const auto rightPtr = (const AssociatedValues_SelfAvailability_available *) inOperand.mAssociatedValuesPtr ;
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

GGS_PredefinedTypes::GGS_PredefinedTypes (void) :
mProperty_mLocationType (),
mProperty_mBoolType (),
mProperty_mCharType (),
mProperty_mStringType (),
mProperty_mUIntType (),
mProperty_mSIntType (),
mProperty_mUInt_36__34_Type (),
mProperty_mSInt_36__34_Type (),
mProperty_mDoubleType (),
mProperty_mLBoolType (),
mProperty_mLCharType (),
mProperty_mLStringType (),
mProperty_mLUIntType (),
mProperty_mLSIntType (),
mProperty_mLUInt_36__34_Type (),
mProperty_mLSInt_36__34_Type (),
mProperty_mLDoubleType (),
mProperty_mLBigIntType (),
mProperty_mBigIntType (),
mProperty_mStringSetType (),
mProperty_mStringArrayType (),
mProperty_mLStringArrayType () {
}

//--------------------------------------------------------------------------------------------------

GGS_PredefinedTypes::GGS_PredefinedTypes (const GGS_PredefinedTypes & inSource) :
mProperty_mLocationType (inSource.mProperty_mLocationType),
mProperty_mBoolType (inSource.mProperty_mBoolType),
mProperty_mCharType (inSource.mProperty_mCharType),
mProperty_mStringType (inSource.mProperty_mStringType),
mProperty_mUIntType (inSource.mProperty_mUIntType),
mProperty_mSIntType (inSource.mProperty_mSIntType),
mProperty_mUInt_36__34_Type (inSource.mProperty_mUInt_36__34_Type),
mProperty_mSInt_36__34_Type (inSource.mProperty_mSInt_36__34_Type),
mProperty_mDoubleType (inSource.mProperty_mDoubleType),
mProperty_mLBoolType (inSource.mProperty_mLBoolType),
mProperty_mLCharType (inSource.mProperty_mLCharType),
mProperty_mLStringType (inSource.mProperty_mLStringType),
mProperty_mLUIntType (inSource.mProperty_mLUIntType),
mProperty_mLSIntType (inSource.mProperty_mLSIntType),
mProperty_mLUInt_36__34_Type (inSource.mProperty_mLUInt_36__34_Type),
mProperty_mLSInt_36__34_Type (inSource.mProperty_mLSInt_36__34_Type),
mProperty_mLDoubleType (inSource.mProperty_mLDoubleType),
mProperty_mLBigIntType (inSource.mProperty_mLBigIntType),
mProperty_mBigIntType (inSource.mProperty_mBigIntType),
mProperty_mStringSetType (inSource.mProperty_mStringSetType),
mProperty_mStringArrayType (inSource.mProperty_mStringArrayType),
mProperty_mLStringArrayType (inSource.mProperty_mLStringArrayType) {
}

//--------------------------------------------------------------------------------------------------

GGS_PredefinedTypes & GGS_PredefinedTypes::operator = (const GGS_PredefinedTypes & inSource) {
  mProperty_mLocationType = inSource.mProperty_mLocationType ;
  mProperty_mBoolType = inSource.mProperty_mBoolType ;
  mProperty_mCharType = inSource.mProperty_mCharType ;
  mProperty_mStringType = inSource.mProperty_mStringType ;
  mProperty_mUIntType = inSource.mProperty_mUIntType ;
  mProperty_mSIntType = inSource.mProperty_mSIntType ;
  mProperty_mUInt_36__34_Type = inSource.mProperty_mUInt_36__34_Type ;
  mProperty_mSInt_36__34_Type = inSource.mProperty_mSInt_36__34_Type ;
  mProperty_mDoubleType = inSource.mProperty_mDoubleType ;
  mProperty_mLBoolType = inSource.mProperty_mLBoolType ;
  mProperty_mLCharType = inSource.mProperty_mLCharType ;
  mProperty_mLStringType = inSource.mProperty_mLStringType ;
  mProperty_mLUIntType = inSource.mProperty_mLUIntType ;
  mProperty_mLSIntType = inSource.mProperty_mLSIntType ;
  mProperty_mLUInt_36__34_Type = inSource.mProperty_mLUInt_36__34_Type ;
  mProperty_mLSInt_36__34_Type = inSource.mProperty_mLSInt_36__34_Type ;
  mProperty_mLDoubleType = inSource.mProperty_mLDoubleType ;
  mProperty_mLBigIntType = inSource.mProperty_mLBigIntType ;
  mProperty_mBigIntType = inSource.mProperty_mBigIntType ;
  mProperty_mStringSetType = inSource.mProperty_mStringSetType ;
  mProperty_mStringArrayType = inSource.mProperty_mStringArrayType ;
  mProperty_mLStringArrayType = inSource.mProperty_mLStringArrayType ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_PredefinedTypes GGS_PredefinedTypes::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_UnifiedTypeMapEntry & in_mLocationType,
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
                                                                                                                                       const GGS_UnifiedTypeMapEntry & in_mLStringArrayType,
                                                                                                                                       Compiler * inCompiler
                                                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_PredefinedTypes result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mLocationType = in_mLocationType ;
  result.mProperty_mBoolType = in_mBoolType ;
  result.mProperty_mCharType = in_mCharType ;
  result.mProperty_mStringType = in_mStringType ;
  result.mProperty_mUIntType = in_mUIntType ;
  result.mProperty_mSIntType = in_mSIntType ;
  result.mProperty_mUInt_36__34_Type = in_mUInt_36__34_Type ;
  result.mProperty_mSInt_36__34_Type = in_mSInt_36__34_Type ;
  result.mProperty_mDoubleType = in_mDoubleType ;
  result.mProperty_mLBoolType = in_mLBoolType ;
  result.mProperty_mLCharType = in_mLCharType ;
  result.mProperty_mLStringType = in_mLStringType ;
  result.mProperty_mLUIntType = in_mLUIntType ;
  result.mProperty_mLSIntType = in_mLSIntType ;
  result.mProperty_mLUInt_36__34_Type = in_mLUInt_36__34_Type ;
  result.mProperty_mLSInt_36__34_Type = in_mLSInt_36__34_Type ;
  result.mProperty_mLDoubleType = in_mLDoubleType ;
  result.mProperty_mLBigIntType = in_mLBigIntType ;
  result.mProperty_mBigIntType = in_mBigIntType ;
  result.mProperty_mStringSetType = in_mStringSetType ;
  result.mProperty_mStringArrayType = in_mStringArrayType ;
  result.mProperty_mLStringArrayType = in_mLStringArrayType ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PredefinedTypes::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_PredefinedTypes::GGS_PredefinedTypes (const GGS_UnifiedTypeMapEntry & inOperand0,
                                          const GGS_UnifiedTypeMapEntry & inOperand1,
                                          const GGS_UnifiedTypeMapEntry & inOperand2,
                                          const GGS_UnifiedTypeMapEntry & inOperand3,
                                          const GGS_UnifiedTypeMapEntry & inOperand4,
                                          const GGS_UnifiedTypeMapEntry & inOperand5,
                                          const GGS_UnifiedTypeMapEntry & inOperand6,
                                          const GGS_UnifiedTypeMapEntry & inOperand7,
                                          const GGS_UnifiedTypeMapEntry & inOperand8,
                                          const GGS_UnifiedTypeMapEntry & inOperand9,
                                          const GGS_UnifiedTypeMapEntry & inOperand10,
                                          const GGS_UnifiedTypeMapEntry & inOperand11,
                                          const GGS_UnifiedTypeMapEntry & inOperand12,
                                          const GGS_UnifiedTypeMapEntry & inOperand13,
                                          const GGS_UnifiedTypeMapEntry & inOperand14,
                                          const GGS_UnifiedTypeMapEntry & inOperand15,
                                          const GGS_UnifiedTypeMapEntry & inOperand16,
                                          const GGS_UnifiedTypeMapEntry & inOperand17,
                                          const GGS_UnifiedTypeMapEntry & inOperand18,
                                          const GGS_UnifiedTypeMapEntry & inOperand19,
                                          const GGS_UnifiedTypeMapEntry & inOperand20,
                                          const GGS_UnifiedTypeMapEntry & inOperand21) :
mProperty_mLocationType (inOperand0),
mProperty_mBoolType (inOperand1),
mProperty_mCharType (inOperand2),
mProperty_mStringType (inOperand3),
mProperty_mUIntType (inOperand4),
mProperty_mSIntType (inOperand5),
mProperty_mUInt_36__34_Type (inOperand6),
mProperty_mSInt_36__34_Type (inOperand7),
mProperty_mDoubleType (inOperand8),
mProperty_mLBoolType (inOperand9),
mProperty_mLCharType (inOperand10),
mProperty_mLStringType (inOperand11),
mProperty_mLUIntType (inOperand12),
mProperty_mLSIntType (inOperand13),
mProperty_mLUInt_36__34_Type (inOperand14),
mProperty_mLSInt_36__34_Type (inOperand15),
mProperty_mLDoubleType (inOperand16),
mProperty_mLBigIntType (inOperand17),
mProperty_mBigIntType (inOperand18),
mProperty_mStringSetType (inOperand19),
mProperty_mStringArrayType (inOperand20),
mProperty_mLStringArrayType (inOperand21) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_PredefinedTypes::isValid (void) const {
  return mProperty_mLocationType.isValid () && mProperty_mBoolType.isValid () && mProperty_mCharType.isValid () && mProperty_mStringType.isValid () && mProperty_mUIntType.isValid () && mProperty_mSIntType.isValid () && mProperty_mUInt_36__34_Type.isValid () && mProperty_mSInt_36__34_Type.isValid () && mProperty_mDoubleType.isValid () && mProperty_mLBoolType.isValid () && mProperty_mLCharType.isValid () && mProperty_mLStringType.isValid () && mProperty_mLUIntType.isValid () && mProperty_mLSIntType.isValid () && mProperty_mLUInt_36__34_Type.isValid () && mProperty_mLSInt_36__34_Type.isValid () && mProperty_mLDoubleType.isValid () && mProperty_mLBigIntType.isValid () && mProperty_mBigIntType.isValid () && mProperty_mStringSetType.isValid () && mProperty_mStringArrayType.isValid () && mProperty_mLStringArrayType.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_PredefinedTypes::drop (void) {
  mProperty_mLocationType.drop () ;
  mProperty_mBoolType.drop () ;
  mProperty_mCharType.drop () ;
  mProperty_mStringType.drop () ;
  mProperty_mUIntType.drop () ;
  mProperty_mSIntType.drop () ;
  mProperty_mUInt_36__34_Type.drop () ;
  mProperty_mSInt_36__34_Type.drop () ;
  mProperty_mDoubleType.drop () ;
  mProperty_mLBoolType.drop () ;
  mProperty_mLCharType.drop () ;
  mProperty_mLStringType.drop () ;
  mProperty_mLUIntType.drop () ;
  mProperty_mLSIntType.drop () ;
  mProperty_mLUInt_36__34_Type.drop () ;
  mProperty_mLSInt_36__34_Type.drop () ;
  mProperty_mLDoubleType.drop () ;
  mProperty_mLBigIntType.drop () ;
  mProperty_mBigIntType.drop () ;
  mProperty_mStringSetType.drop () ;
  mProperty_mStringArrayType.drop () ;
  mProperty_mLStringArrayType.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_PredefinedTypes::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@PredefinedTypes" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_NonTerminalToAdd_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_NonTerminalToAdd_5D_::GGS__5B_NonTerminalToAdd_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonTerminalToAdd_5D_::GGS__5B_NonTerminalToAdd_5D_ (const GGS__5B_NonTerminalToAdd_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonTerminalToAdd_5D_ & GGS__5B_NonTerminalToAdd_5D_::operator = (const GGS__5B_NonTerminalToAdd_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonTerminalToAdd_5D_ GGS__5B_NonTerminalToAdd_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_NonTerminalToAdd_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonTerminalToAdd_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonTerminalToAdd_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonTerminalToAdd_5D_::plusPlusAssignOperation (const GGS_NonTerminalToAdd & inValue
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_NonTerminalToAdd_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_NonTerminalToAdd_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonTerminalToAdd_5D_ GGS__5B_NonTerminalToAdd_5D_::add_operation (const GGS__5B_NonTerminalToAdd_5D_ & inOperand,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_NonTerminalToAdd_5D_ result ;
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

void GGS__5B_NonTerminalToAdd_5D_::plusAssignOperation (const GGS__5B_NonTerminalToAdd_5D_ inOperand,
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

void GGS__5B_NonTerminalToAdd_5D_::setter_append (const GGS_NonTerminalToAdd inValue,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonTerminalToAdd_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_NonTerminalToAdd_5D_::setter_insert (const GGS_NonTerminalToAdd inValue,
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

void GGS__5B_NonTerminalToAdd_5D_::setter_remove (GGS_NonTerminalToAdd & outValue,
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

void GGS__5B_NonTerminalToAdd_5D_::setter_removeFirst (GGS_NonTerminalToAdd & outValue,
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

void GGS__5B_NonTerminalToAdd_5D_::setter_removeLast (GGS_NonTerminalToAdd & outValue,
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

GGS__5B_NonTerminalToAdd_5D_ GGS__5B_NonTerminalToAdd_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_NonTerminalToAdd_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_NonTerminalToAdd_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_NonTerminalToAdd_5D_::init (THERE) ;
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

GGS__5B_NonTerminalToAdd_5D_ GGS__5B_NonTerminalToAdd_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_NonTerminalToAdd_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_NonTerminalToAdd_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_NonTerminalToAdd_5D_::init (THERE) ;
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

GGS__5B_NonTerminalToAdd_5D_ GGS__5B_NonTerminalToAdd_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                           const GGS_U_33__32_ & inLength,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_NonTerminalToAdd_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_NonTerminalToAdd_5D_::init (THERE) ;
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
        result = GGS__5B_NonTerminalToAdd_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd GGS__5B_NonTerminalToAdd_5D_::getter_first (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS_NonTerminalToAdd result ;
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

GGS_NonTerminalToAdd GGS__5B_NonTerminalToAdd_5D_::getter_last (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS_NonTerminalToAdd result ;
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

GGS_NonTerminalToAdd GGS__5B_NonTerminalToAdd_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const {
  GGS_NonTerminalToAdd result ;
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

void GGS__5B_NonTerminalToAdd_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                        const GGS_NonTerminalToAdd inValue,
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
// Down Enumerator for @_5B_NonTerminalToAdd_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_NonTerminalToAdd_5D_::DownEnumerator__5B_NonTerminalToAdd_5D_ (const GGS__5B_NonTerminalToAdd_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd DownEnumerator__5B_NonTerminalToAdd_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_NonTerminalToAdd_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_NonTerminalToAdd_5D_::UpEnumerator__5B_NonTerminalToAdd_5D_ (const GGS__5B_NonTerminalToAdd_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd UpEnumerator__5B_NonTerminalToAdd_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd::GGS_NonTerminalToAdd (void) :
mProperty_mSyntaxComponentName (),
mProperty_mNonTerminalToAddCount () {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd::GGS_NonTerminalToAdd (const GGS_NonTerminalToAdd & inSource) :
mProperty_mSyntaxComponentName (inSource.mProperty_mSyntaxComponentName),
mProperty_mNonTerminalToAddCount (inSource.mProperty_mNonTerminalToAddCount) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd & GGS_NonTerminalToAdd::operator = (const GGS_NonTerminalToAdd & inSource) {
  mProperty_mSyntaxComponentName = inSource.mProperty_mSyntaxComponentName ;
  mProperty_mNonTerminalToAddCount = inSource.mProperty_mNonTerminalToAddCount ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_NonTerminalToAdd GGS_NonTerminalToAdd::init_21__21_ (const GGS_String & in_mSyntaxComponentName,
                                                         const GGS_U_33__32_ & in_mNonTerminalToAddCount,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_NonTerminalToAdd result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mSyntaxComponentName = in_mSyntaxComponentName ;
  result.mProperty_mNonTerminalToAddCount = in_mNonTerminalToAddCount ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalToAdd::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_NonTerminalToAdd::GGS_NonTerminalToAdd (const GGS_String & inOperand0,
                                            const GGS_U_33__32_ & inOperand1) :
mProperty_mSyntaxComponentName (inOperand0),
mProperty_mNonTerminalToAddCount (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_NonTerminalToAdd::isValid (void) const {
  return mProperty_mSyntaxComponentName.isValid () && mProperty_mNonTerminalToAddCount.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NonTerminalToAdd::drop (void) {
  mProperty_mSyntaxComponentName.drop () ;
  mProperty_mNonTerminalToAddCount.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_NonTerminalToAdd::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "@NonTerminalToAdd" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
// @Galgas_33_GrammarComponentAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Galgas_33_GrammarComponentAST::objectCompare (const GGS_Galgas_33_GrammarComponentAST & inOperand) const {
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

GGS_Galgas_33_GrammarComponentAST::GGS_Galgas_33_GrammarComponentAST (void) :
GGS_SemanticDeclarationAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Galgas_33_GrammarComponentAST GGS_Galgas_33_GrammarComponentAST::
init_21_isPredefined_21__21__21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                      const GGS_LocatedBool & in_mHasIndexing,
                                                      const GGS_LocatedString & in_mGrammarComponentName,
                                                      const GGS_LocatedString & in_mGrammarClass,
                                                      const GGS__5B_LocatedString_5D_ & in_mSyntaxComponents,
                                                      const GGS_LocatedString & in_mStartSymbolName,
                                                      const GGS__5B_NonTerminalLabelAST_5D_ & in_mStartSymbolLabelList,
                                                      const GGS__5B_LocatedString_5D_ & in_mUnusedNonterminalList,
                                                      const GGS_Bool & in_mHasTranslateFeature,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) {
  cPtr_Galgas_33_GrammarComponentAST * object = nullptr ;
  macroMyNew (object, cPtr_Galgas_33_GrammarComponentAST (inCompiler COMMA_THERE)) ;
  object->Galgas_33_GrammarComponentAST_init_21_isPredefined_21__21__21__21__21__21__21__21_ (in_isPredefined, in_mHasIndexing, in_mGrammarComponentName, in_mGrammarClass, in_mSyntaxComponents, in_mStartSymbolName, in_mStartSymbolLabelList, in_mUnusedNonterminalList, in_mHasTranslateFeature, inCompiler) ;
  const GGS_Galgas_33_GrammarComponentAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Galgas_33_GrammarComponentAST::
Galgas_33_GrammarComponentAST_init_21_isPredefined_21__21__21__21__21__21__21__21_ (const GGS_Bool & in_isPredefined,
                                                                                    const GGS_LocatedBool & in_mHasIndexing,
                                                                                    const GGS_LocatedString & in_mGrammarComponentName,
                                                                                    const GGS_LocatedString & in_mGrammarClass,
                                                                                    const GGS__5B_LocatedString_5D_ & in_mSyntaxComponents,
                                                                                    const GGS_LocatedString & in_mStartSymbolName,
                                                                                    const GGS__5B_NonTerminalLabelAST_5D_ & in_mStartSymbolLabelList,
                                                                                    const GGS__5B_LocatedString_5D_ & in_mUnusedNonterminalList,
                                                                                    const GGS_Bool & in_mHasTranslateFeature,
                                                                                    Compiler * /* inCompiler */) {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mHasIndexing = in_mHasIndexing ;
  mProperty_mGrammarComponentName = in_mGrammarComponentName ;
  mProperty_mGrammarClass = in_mGrammarClass ;
  mProperty_mSyntaxComponents = in_mSyntaxComponents ;
  mProperty_mStartSymbolName = in_mStartSymbolName ;
  mProperty_mStartSymbolLabelList = in_mStartSymbolLabelList ;
  mProperty_mUnusedNonterminalList = in_mUnusedNonterminalList ;
  mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------

GGS_Galgas_33_GrammarComponentAST::GGS_Galgas_33_GrammarComponentAST (const cPtr_Galgas_33_GrammarComponentAST * inSourcePtr) :
GGS_SemanticDeclarationAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Galgas_33_GrammarComponentAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedBool GGS_Galgas_33_GrammarComponentAST::readProperty_mHasIndexing (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedBool () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mHasIndexing ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Galgas_33_GrammarComponentAST::readProperty_mGrammarComponentName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mGrammarComponentName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Galgas_33_GrammarComponentAST::readProperty_mGrammarClass (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mGrammarClass ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Galgas_33_GrammarComponentAST::readProperty_mSyntaxComponents (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mSyntaxComponents ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Galgas_33_GrammarComponentAST::readProperty_mStartSymbolName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mStartSymbolName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_NonTerminalLabelAST_5D_ GGS_Galgas_33_GrammarComponentAST::readProperty_mStartSymbolLabelList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_NonTerminalLabelAST_5D_ () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mStartSymbolLabelList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Galgas_33_GrammarComponentAST::readProperty_mUnusedNonterminalList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mUnusedNonterminalList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Galgas_33_GrammarComponentAST::readProperty_mHasTranslateFeature (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Galgas_33_GrammarComponentAST * p = (cPtr_Galgas_33_GrammarComponentAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Galgas_33_GrammarComponentAST) ;
    return p->mProperty_mHasTranslateFeature ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @Galgas3GrammarComponentAST class
//--------------------------------------------------------------------------------------------------

cPtr_Galgas_33_GrammarComponentAST::cPtr_Galgas_33_GrammarComponentAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (inCompiler COMMA_THERE),
mProperty_mHasIndexing (),
mProperty_mGrammarComponentName (),
mProperty_mGrammarClass (),
mProperty_mSyntaxComponents (),
mProperty_mStartSymbolName (),
mProperty_mStartSymbolLabelList (),
mProperty_mUnusedNonterminalList (),
mProperty_mHasTranslateFeature () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Galgas_33_GrammarComponentAST::cPtr_Galgas_33_GrammarComponentAST (const GGS_Bool & in_isPredefined,
                                                                        const GGS_LocatedBool & in_mHasIndexing,
                                                                        const GGS_LocatedString & in_mGrammarComponentName,
                                                                        const GGS_LocatedString & in_mGrammarClass,
                                                                        const GGS__5B_LocatedString_5D_ & in_mSyntaxComponents,
                                                                        const GGS_LocatedString & in_mStartSymbolName,
                                                                        const GGS__5B_NonTerminalLabelAST_5D_ & in_mStartSymbolLabelList,
                                                                        const GGS__5B_LocatedString_5D_ & in_mUnusedNonterminalList,
                                                                        const GGS_Bool & in_mHasTranslateFeature,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_SemanticDeclarationAST (in_isPredefined, inCompiler COMMA_THERE),
mProperty_mHasIndexing (),
mProperty_mGrammarComponentName (),
mProperty_mGrammarClass (),
mProperty_mSyntaxComponents (),
mProperty_mStartSymbolName (),
mProperty_mStartSymbolLabelList (),
mProperty_mUnusedNonterminalList (),
mProperty_mHasTranslateFeature () {
  mProperty_isPredefined = in_isPredefined ;
  mProperty_mHasIndexing = in_mHasIndexing ;
  mProperty_mGrammarComponentName = in_mGrammarComponentName ;
  mProperty_mGrammarClass = in_mGrammarClass ;
  mProperty_mSyntaxComponents = in_mSyntaxComponents ;
  mProperty_mStartSymbolName = in_mStartSymbolName ;
  mProperty_mStartSymbolLabelList = in_mStartSymbolLabelList ;
  mProperty_mUnusedNonterminalList = in_mUnusedNonterminalList ;
  mProperty_mHasTranslateFeature = in_mHasTranslateFeature ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Galgas_33_GrammarComponentAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Galgas_33_GrammarComponentAST (mProperty_isPredefined, mProperty_mHasIndexing, mProperty_mGrammarComponentName, mProperty_mGrammarClass, mProperty_mSyntaxComponents, mProperty_mStartSymbolName, mProperty_mStartSymbolLabelList, mProperty_mUnusedNonterminalList, mProperty_mHasTranslateFeature, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalArgumentModeAST.lexicalFormalModeName
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_lexicalFormalModeName (const GGS_LexicalArgumentModeAST & inObject,
                                                  Compiler * /* inCompiler */
                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalArgumentModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalArgumentModeAST::Enumeration::invalid:
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputMode:
    {
      result = GGS_String ("!") ;
    }
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputOutputMode:
    {
      result = GGS_String ("\?!") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalArgumentModeAST.cppConstInFormalArgument
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cppConstInFormalArgument (const GGS_LexicalArgumentModeAST & inObject,
                                                     Compiler * /* inCompiler */
                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalArgumentModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalArgumentModeAST::Enumeration::invalid:
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputMode:
    {
      result = GGS_String ("const ") ;
    }
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputOutputMode:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalArgumentModeAST.cppReferenceInFormalArgument
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cppReferenceInFormalArgument (const GGS_LexicalArgumentModeAST & inObject,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalArgumentModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalArgumentModeAST::Enumeration::invalid:
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputMode:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputOutputMode:
    {
      result = GGS_String (" &") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter @LexicalArgumentModeAST.cocoaPointerInFormalArgument
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_cocoaPointerInFormalArgument (const GGS_LexicalArgumentModeAST & inObject,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_LexicalArgumentModeAST temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_LexicalArgumentModeAST::Enumeration::invalid:
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputMode:
    {
      result = GGS_String::makeEmptyString () ;
    }
    break ;
  case GGS_LexicalArgumentModeAST::Enumeration::enum_lexicalInputOutputMode:
    {
      result = GGS_String (" *") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
// @LexicalExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalExpressionAST::objectCompare (const GGS_LexicalExpressionAST & inOperand) const {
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

GGS_LexicalExpressionAST::GGS_LexicalExpressionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_LexicalExpressionAST::
LexicalExpressionAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExpressionAST::GGS_LexicalExpressionAST (const cPtr_LexicalExpressionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalExpressionAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_LexicalExpressionAST::cPtr_LexicalExpressionAST (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalExpressionAST.generateSwiftConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateSwiftConditionCode (const cPtr_LexicalExpressionAST * inObject,
                                                           const GGS_LexiqueAnalysisContext in__5F_inLexiqueAnalysisContext,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateSwiftConditionCode (in__5F_inLexiqueAnalysisContext, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension func @"LexicalExpressionAST.generateCppConditionCode
//--------------------------------------------------------------------------------------------------

GGS_String callExtensionGetter_generateCppConditionCode (const cPtr_LexicalExpressionAST * inObject,
                                                         const GGS_LexiqueAnalysisContext in__5F_inLexiqueAnalysisContext,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) {
  GGS_String result ;
  if (nullptr != inObject) {
    result = inObject->getter_generateCppConditionCode (in__5F_inLexiqueAnalysisContext, inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalOrExpressionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalOrExpressionAST::objectCompare (const GGS_LexicalOrExpressionAST & inOperand) const {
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

GGS_LexicalOrExpressionAST::GGS_LexicalOrExpressionAST (void) :
GGS_LexicalExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalOrExpressionAST GGS_LexicalOrExpressionAST::
init_21__21_ (const GGS_LexicalExpressionAST & in_mLeftOperand,
              const GGS_LexicalExpressionAST & in_mRightOperand,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalOrExpressionAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalOrExpressionAST (inCompiler COMMA_THERE)) ;
  object->LexicalOrExpressionAST_init_21__21_ (in_mLeftOperand, in_mRightOperand, inCompiler) ;
  const GGS_LexicalOrExpressionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalOrExpressionAST::
LexicalOrExpressionAST_init_21__21_ (const GGS_LexicalExpressionAST & in_mLeftOperand,
                                     const GGS_LexicalExpressionAST & in_mRightOperand,
                                     Compiler * /* inCompiler */) {
  mProperty_mLeftOperand = in_mLeftOperand ;
  mProperty_mRightOperand = in_mRightOperand ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalOrExpressionAST::GGS_LexicalOrExpressionAST (const cPtr_LexicalOrExpressionAST * inSourcePtr) :
GGS_LexicalExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalOrExpressionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LexicalExpressionAST GGS_LexicalOrExpressionAST::readProperty_mLeftOperand (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LexicalExpressionAST () ;
  }else{
    cPtr_LexicalOrExpressionAST * p = (cPtr_LexicalOrExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalOrExpressionAST) ;
    return p->mProperty_mLeftOperand ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalExpressionAST GGS_LexicalOrExpressionAST::readProperty_mRightOperand (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LexicalExpressionAST () ;
  }else{
    cPtr_LexicalOrExpressionAST * p = (cPtr_LexicalOrExpressionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalOrExpressionAST) ;
    return p->mProperty_mRightOperand ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalOrExpressionAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalOrExpressionAST::cPtr_LexicalOrExpressionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mLeftOperand (),
mProperty_mRightOperand () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalOrExpressionAST::cPtr_LexicalOrExpressionAST (const GGS_LexicalExpressionAST & in_mLeftOperand,
                                                          const GGS_LexicalExpressionAST & in_mRightOperand,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mLeftOperand (),
mProperty_mRightOperand () {
  mProperty_mLeftOperand = in_mLeftOperand ;
  mProperty_mRightOperand = in_mRightOperand ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalOrExpressionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalOrExpressionAST (mProperty_mLeftOperand, mProperty_mRightOperand, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalCharacterSetMatchAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalCharacterSetMatchAST::objectCompare (const GGS_LexicalCharacterSetMatchAST & inOperand) const {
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

GGS_LexicalCharacterSetMatchAST::GGS_LexicalCharacterSetMatchAST (void) :
GGS_LexicalExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalCharacterSetMatchAST GGS_LexicalCharacterSetMatchAST::
init_21_ (const GGS_LocatedString & in_mCharacterSetName,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalCharacterSetMatchAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalCharacterSetMatchAST (inCompiler COMMA_THERE)) ;
  object->LexicalCharacterSetMatchAST_init_21_ (in_mCharacterSetName, inCompiler) ;
  const GGS_LexicalCharacterSetMatchAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterSetMatchAST::
LexicalCharacterSetMatchAST_init_21_ (const GGS_LocatedString & in_mCharacterSetName,
                                      Compiler * /* inCompiler */) {
  mProperty_mCharacterSetName = in_mCharacterSetName ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCharacterSetMatchAST::GGS_LexicalCharacterSetMatchAST (const cPtr_LexicalCharacterSetMatchAST * inSourcePtr) :
GGS_LexicalExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalCharacterSetMatchAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalCharacterSetMatchAST::readProperty_mCharacterSetName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalCharacterSetMatchAST * p = (cPtr_LexicalCharacterSetMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalCharacterSetMatchAST) ;
    return p->mProperty_mCharacterSetName ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalCharacterSetMatchAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterSetMatchAST::cPtr_LexicalCharacterSetMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mCharacterSetName () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterSetMatchAST::cPtr_LexicalCharacterSetMatchAST (const GGS_LocatedString & in_mCharacterSetName,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mCharacterSetName () {
  mProperty_mCharacterSetName = in_mCharacterSetName ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalCharacterSetMatchAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalCharacterSetMatchAST (mProperty_mCharacterSetName, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalCharacterMatchAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalCharacterMatchAST::objectCompare (const GGS_LexicalCharacterMatchAST & inOperand) const {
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

GGS_LexicalCharacterMatchAST::GGS_LexicalCharacterMatchAST (void) :
GGS_LexicalExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalCharacterMatchAST GGS_LexicalCharacterMatchAST::
init_21_ (const GGS_LocatedChar & in_mCharacter,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalCharacterMatchAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalCharacterMatchAST (inCompiler COMMA_THERE)) ;
  object->LexicalCharacterMatchAST_init_21_ (in_mCharacter, inCompiler) ;
  const GGS_LexicalCharacterMatchAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterMatchAST::
LexicalCharacterMatchAST_init_21_ (const GGS_LocatedChar & in_mCharacter,
                                   Compiler * /* inCompiler */) {
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCharacterMatchAST::GGS_LexicalCharacterMatchAST (const cPtr_LexicalCharacterMatchAST * inSourcePtr) :
GGS_LexicalExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalCharacterMatchAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedChar GGS_LexicalCharacterMatchAST::readProperty_mCharacter (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedChar () ;
  }else{
    cPtr_LexicalCharacterMatchAST * p = (cPtr_LexicalCharacterMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalCharacterMatchAST) ;
    return p->mProperty_mCharacter ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalCharacterMatchAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterMatchAST::cPtr_LexicalCharacterMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mCharacter () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterMatchAST::cPtr_LexicalCharacterMatchAST (const GGS_LocatedChar & in_mCharacter,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mCharacter () {
  mProperty_mCharacter = in_mCharacter ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalCharacterMatchAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalCharacterMatchAST (mProperty_mCharacter, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalCharacterIntervalMatchAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalCharacterIntervalMatchAST::objectCompare (const GGS_LexicalCharacterIntervalMatchAST & inOperand) const {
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

GGS_LexicalCharacterIntervalMatchAST::GGS_LexicalCharacterIntervalMatchAST (void) :
GGS_LexicalExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalCharacterIntervalMatchAST GGS_LexicalCharacterIntervalMatchAST::
init_21__21_ (const GGS_LocatedChar & in_mLowerBound,
              const GGS_LocatedChar & in_mUpperBound,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_LexicalCharacterIntervalMatchAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalCharacterIntervalMatchAST (inCompiler COMMA_THERE)) ;
  object->LexicalCharacterIntervalMatchAST_init_21__21_ (in_mLowerBound, in_mUpperBound, inCompiler) ;
  const GGS_LexicalCharacterIntervalMatchAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalCharacterIntervalMatchAST::
LexicalCharacterIntervalMatchAST_init_21__21_ (const GGS_LocatedChar & in_mLowerBound,
                                               const GGS_LocatedChar & in_mUpperBound,
                                               Compiler * /* inCompiler */) {
  mProperty_mLowerBound = in_mLowerBound ;
  mProperty_mUpperBound = in_mUpperBound ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalCharacterIntervalMatchAST::GGS_LexicalCharacterIntervalMatchAST (const cPtr_LexicalCharacterIntervalMatchAST * inSourcePtr) :
GGS_LexicalExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalCharacterIntervalMatchAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedChar GGS_LexicalCharacterIntervalMatchAST::readProperty_mLowerBound (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedChar () ;
  }else{
    cPtr_LexicalCharacterIntervalMatchAST * p = (cPtr_LexicalCharacterIntervalMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalCharacterIntervalMatchAST) ;
    return p->mProperty_mLowerBound ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedChar GGS_LexicalCharacterIntervalMatchAST::readProperty_mUpperBound (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedChar () ;
  }else{
    cPtr_LexicalCharacterIntervalMatchAST * p = (cPtr_LexicalCharacterIntervalMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalCharacterIntervalMatchAST) ;
    return p->mProperty_mUpperBound ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalCharacterIntervalMatchAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterIntervalMatchAST::cPtr_LexicalCharacterIntervalMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mLowerBound (),
mProperty_mUpperBound () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalCharacterIntervalMatchAST::cPtr_LexicalCharacterIntervalMatchAST (const GGS_LocatedChar & in_mLowerBound,
                                                                              const GGS_LocatedChar & in_mUpperBound,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mLowerBound (),
mProperty_mUpperBound () {
  mProperty_mLowerBound = in_mLowerBound ;
  mProperty_mUpperBound = in_mUpperBound ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalCharacterIntervalMatchAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalCharacterIntervalMatchAST (mProperty_mLowerBound, mProperty_mUpperBound, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalStringMatchAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalStringMatchAST::objectCompare (const GGS_LexicalStringMatchAST & inOperand) const {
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

GGS_LexicalStringMatchAST::GGS_LexicalStringMatchAST (void) :
GGS_LexicalExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalStringMatchAST GGS_LexicalStringMatchAST::
init_21_ (const GGS_LocatedString & in_mString,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_LexicalStringMatchAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalStringMatchAST (inCompiler COMMA_THERE)) ;
  object->LexicalStringMatchAST_init_21_ (in_mString, inCompiler) ;
  const GGS_LexicalStringMatchAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalStringMatchAST::
LexicalStringMatchAST_init_21_ (const GGS_LocatedString & in_mString,
                                Compiler * /* inCompiler */) {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStringMatchAST::GGS_LexicalStringMatchAST (const cPtr_LexicalStringMatchAST * inSourcePtr) :
GGS_LexicalExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalStringMatchAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalStringMatchAST::readProperty_mString (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalStringMatchAST * p = (cPtr_LexicalStringMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalStringMatchAST) ;
    return p->mProperty_mString ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalStringMatchAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalStringMatchAST::cPtr_LexicalStringMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mString () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalStringMatchAST::cPtr_LexicalStringMatchAST (const GGS_LocatedString & in_mString,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mString () {
  mProperty_mString = in_mString ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalStringMatchAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalStringMatchAST (mProperty_mString, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// @LexicalStringNotMatchAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_LexicalStringNotMatchAST::objectCompare (const GGS_LexicalStringNotMatchAST & inOperand) const {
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

GGS_LexicalStringNotMatchAST::GGS_LexicalStringNotMatchAST (void) :
GGS_LexicalExpressionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_LexicalStringNotMatchAST GGS_LexicalStringNotMatchAST::
init_21__21__21_ (const GGS__5B_LocatedString_5D_ & in_mStringArray,
                  const GGS_Bool & in_advanceOnMatch,
                  const GGS_LocatedString & in_mErrorMessage,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_LexicalStringNotMatchAST * object = nullptr ;
  macroMyNew (object, cPtr_LexicalStringNotMatchAST (inCompiler COMMA_THERE)) ;
  object->LexicalStringNotMatchAST_init_21__21__21_ (in_mStringArray, in_advanceOnMatch, in_mErrorMessage, inCompiler) ;
  const GGS_LexicalStringNotMatchAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_LexicalStringNotMatchAST::
LexicalStringNotMatchAST_init_21__21__21_ (const GGS__5B_LocatedString_5D_ & in_mStringArray,
                                           const GGS_Bool & in_advanceOnMatch,
                                           const GGS_LocatedString & in_mErrorMessage,
                                           Compiler * /* inCompiler */) {
  mProperty_mStringArray = in_mStringArray ;
  mProperty_advanceOnMatch = in_advanceOnMatch ;
  mProperty_mErrorMessage = in_mErrorMessage ;
}

//--------------------------------------------------------------------------------------------------

GGS_LexicalStringNotMatchAST::GGS_LexicalStringNotMatchAST (const cPtr_LexicalStringNotMatchAST * inSourcePtr) :
GGS_LexicalExpressionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_LexicalStringNotMatchAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_LexicalStringNotMatchAST::readProperty_mStringArray (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_LexicalStringNotMatchAST * p = (cPtr_LexicalStringNotMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalStringNotMatchAST) ;
    return p->mProperty_mStringArray ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_LexicalStringNotMatchAST::readProperty_advanceOnMatch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_LexicalStringNotMatchAST * p = (cPtr_LexicalStringNotMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalStringNotMatchAST) ;
    return p->mProperty_advanceOnMatch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_LexicalStringNotMatchAST::readProperty_mErrorMessage (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_LexicalStringNotMatchAST * p = (cPtr_LexicalStringNotMatchAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_LexicalStringNotMatchAST) ;
    return p->mProperty_mErrorMessage ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @LexicalStringNotMatchAST class
//--------------------------------------------------------------------------------------------------

cPtr_LexicalStringNotMatchAST::cPtr_LexicalStringNotMatchAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mStringArray (),
mProperty_advanceOnMatch (),
mProperty_mErrorMessage () {
}

//--------------------------------------------------------------------------------------------------

cPtr_LexicalStringNotMatchAST::cPtr_LexicalStringNotMatchAST (const GGS__5B_LocatedString_5D_ & in_mStringArray,
                                                              const GGS_Bool & in_advanceOnMatch,
                                                              const GGS_LocatedString & in_mErrorMessage,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) :
cPtr_LexicalExpressionAST (inCompiler COMMA_THERE),
mProperty_mStringArray (),
mProperty_advanceOnMatch (),
mProperty_mErrorMessage () {
  mProperty_mStringArray = in_mStringArray ;
  mProperty_advanceOnMatch = in_advanceOnMatch ;
  mProperty_mErrorMessage = in_mErrorMessage ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_LexicalStringNotMatchAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_LexicalStringNotMatchAST (mProperty_mStringArray, mProperty_advanceOnMatch, mProperty_mErrorMessage, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringAbstractInstructionAST_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_::GGS__5B_TemplateStringAbstractInstructionAST_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_::GGS__5B_TemplateStringAbstractInstructionAST_5D_ (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ & GGS__5B_TemplateStringAbstractInstructionAST_5D_::operator = (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::plusPlusAssignOperation (const GGS_TemplateStringAbstractInstructionAST & inValue
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS__5B_TemplateStringAbstractInstructionAST_5D_::add_operation (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand,
                                                                                                                  Compiler * /* inCompiler */
                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ result ;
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

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::plusAssignOperation (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ inOperand,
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

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::setter_append (const GGS_TemplateStringAbstractInstructionAST inValue,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::setter_insert (const GGS_TemplateStringAbstractInstructionAST inValue,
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

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::setter_remove (GGS_TemplateStringAbstractInstructionAST & outValue,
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

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::setter_removeFirst (GGS_TemplateStringAbstractInstructionAST & outValue,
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

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::setter_removeLast (GGS_TemplateStringAbstractInstructionAST & outValue,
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

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (THERE) ;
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

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                   const GGS_U_33__32_ & inLength,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringAbstractInstructionAST_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringAbstractInstructionAST_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringAbstractInstructionAST GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_first (Compiler * inCompiler
                                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringAbstractInstructionAST result ;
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

GGS_TemplateStringAbstractInstructionAST GGS__5B_TemplateStringAbstractInstructionAST_5D_::getter_last (Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringAbstractInstructionAST result ;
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

GGS_TemplateStringAbstractInstructionAST GGS__5B_TemplateStringAbstractInstructionAST_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringAbstractInstructionAST result ;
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

void GGS__5B_TemplateStringAbstractInstructionAST_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                            const GGS_TemplateStringAbstractInstructionAST inValue,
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
// Down Enumerator for @_5B_TemplateStringAbstractInstructionAST_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_::DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringAbstractInstructionAST DownEnumerator__5B_TemplateStringAbstractInstructionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringAbstractInstructionAST_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_::UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_ (const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringAbstractInstructionAST UpEnumerator__5B_TemplateStringAbstractInstructionAST_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringAbstractInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringAbstractInstructionAST::objectCompare (const GGS_TemplateStringAbstractInstructionAST & inOperand) const {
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

GGS_TemplateStringAbstractInstructionAST::GGS_TemplateStringAbstractInstructionAST (void) :
AC_GALGAS_reference_class () {
}


void cPtr_TemplateStringAbstractInstructionAST::
TemplateStringAbstractInstructionAST_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringAbstractInstructionAST::GGS_TemplateStringAbstractInstructionAST (const cPtr_TemplateStringAbstractInstructionAST * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringAbstractInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringAbstractInstructionAST class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringAbstractInstructionAST::cPtr_TemplateStringAbstractInstructionAST (Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
//Class for element of '@_5B_TemplateStringInstructionForGeneration_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_::GGS__5B_TemplateStringInstructionForGeneration_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_::GGS__5B_TemplateStringInstructionForGeneration_5D_ (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ & GGS__5B_TemplateStringInstructionForGeneration_5D_::operator = (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS__5B_TemplateStringInstructionForGeneration_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_TemplateStringInstructionForGeneration_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionForGeneration_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionForGeneration_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionForGeneration_5D_::plusPlusAssignOperation (const GGS_TemplateStringInstructionForGeneration & inValue
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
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

GGS_U_33__32_ GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS__5B_TemplateStringInstructionForGeneration_5D_::add_operation (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand,
                                                                                                                      Compiler * /* inCompiler */
                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionForGeneration_5D_ result ;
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

void GGS__5B_TemplateStringInstructionForGeneration_5D_::plusAssignOperation (const GGS__5B_TemplateStringInstructionForGeneration_5D_ inOperand,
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

void GGS__5B_TemplateStringInstructionForGeneration_5D_::setter_append (const GGS_TemplateStringInstructionForGeneration inValue,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionForGeneration_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_TemplateStringInstructionForGeneration_5D_::setter_insert (const GGS_TemplateStringInstructionForGeneration inValue,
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

void GGS__5B_TemplateStringInstructionForGeneration_5D_::setter_remove (GGS_TemplateStringInstructionForGeneration & outValue,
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

void GGS__5B_TemplateStringInstructionForGeneration_5D_::setter_removeFirst (GGS_TemplateStringInstructionForGeneration & outValue,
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

void GGS__5B_TemplateStringInstructionForGeneration_5D_::setter_removeLast (GGS_TemplateStringInstructionForGeneration & outValue,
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

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                             Compiler * inCompiler
                                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (THERE) ;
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

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                            Compiler * inCompiler
                                                                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionForGeneration_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (THERE) ;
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

GGS__5B_TemplateStringInstructionForGeneration_5D_ GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                                       const GGS_U_33__32_ & inLength,
                                                                                                                       Compiler * inCompiler
                                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_TemplateStringInstructionForGeneration_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (THERE) ;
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
        result = GGS__5B_TemplateStringInstructionForGeneration_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionForGeneration GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_first (Compiler * inCompiler
                                                                                                             COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionForGeneration result ;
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

GGS_TemplateStringInstructionForGeneration GGS__5B_TemplateStringInstructionForGeneration_5D_::getter_last (Compiler * inCompiler
                                                                                                            COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionForGeneration result ;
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

GGS_TemplateStringInstructionForGeneration GGS__5B_TemplateStringInstructionForGeneration_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                                   Compiler * inCompiler
                                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_TemplateStringInstructionForGeneration result ;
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

void GGS__5B_TemplateStringInstructionForGeneration_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                              const GGS_TemplateStringInstructionForGeneration inValue,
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
// Down Enumerator for @_5B_TemplateStringInstructionForGeneration_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_::DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_ (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionForGeneration DownEnumerator__5B_TemplateStringInstructionForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for @_5B_TemplateStringInstructionForGeneration_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_::UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_ (const GGS__5B_TemplateStringInstructionForGeneration_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionForGeneration UpEnumerator__5B_TemplateStringInstructionForGeneration_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// @TemplateStringInstructionForGeneration reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringInstructionForGeneration::objectCompare (const GGS_TemplateStringInstructionForGeneration & inOperand) const {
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

GGS_TemplateStringInstructionForGeneration::GGS_TemplateStringInstructionForGeneration (void) :
AC_GALGAS_reference_class () {
}


void cPtr_TemplateStringInstructionForGeneration::
TemplateStringInstructionForGeneration_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringInstructionForGeneration::GGS_TemplateStringInstructionForGeneration (const cPtr_TemplateStringInstructionForGeneration * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringInstructionForGeneration) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringInstructionForGeneration class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringInstructionForGeneration::cPtr_TemplateStringInstructionForGeneration (Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// @TemplateStringBlockInstructionAST reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_TemplateStringBlockInstructionAST::objectCompare (const GGS_TemplateStringBlockInstructionAST & inOperand) const {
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

GGS_TemplateStringBlockInstructionAST::GGS_TemplateStringBlockInstructionAST (void) :
GGS_TemplateStringAbstractInstructionAST () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_TemplateStringBlockInstructionAST GGS_TemplateStringBlockInstructionAST::
init_21__21__21_ (const GGS_SemanticExpressionAST & in_mExpression,
                  const GGS_Location & in_mLocation,
                  const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mBlockInstructionList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_TemplateStringBlockInstructionAST * object = nullptr ;
  macroMyNew (object, cPtr_TemplateStringBlockInstructionAST (inCompiler COMMA_THERE)) ;
  object->TemplateStringBlockInstructionAST_init_21__21__21_ (in_mExpression, in_mLocation, in_mBlockInstructionList, inCompiler) ;
  const GGS_TemplateStringBlockInstructionAST result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_TemplateStringBlockInstructionAST::
TemplateStringBlockInstructionAST_init_21__21__21_ (const GGS_SemanticExpressionAST & in_mExpression,
                                                    const GGS_Location & in_mLocation,
                                                    const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mBlockInstructionList,
                                                    Compiler * /* inCompiler */) {
  mProperty_mExpression = in_mExpression ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mBlockInstructionList = in_mBlockInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_TemplateStringBlockInstructionAST::GGS_TemplateStringBlockInstructionAST (const cPtr_TemplateStringBlockInstructionAST * inSourcePtr) :
GGS_TemplateStringAbstractInstructionAST (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_TemplateStringBlockInstructionAST) ;
}
//--------------------------------------------------------------------------------------------------

GGS_SemanticExpressionAST GGS_TemplateStringBlockInstructionAST::readProperty_mExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_SemanticExpressionAST () ;
  }else{
    cPtr_TemplateStringBlockInstructionAST * p = (cPtr_TemplateStringBlockInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringBlockInstructionAST) ;
    return p->mProperty_mExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_TemplateStringBlockInstructionAST::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_TemplateStringBlockInstructionAST * p = (cPtr_TemplateStringBlockInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringBlockInstructionAST) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_TemplateStringAbstractInstructionAST_5D_ GGS_TemplateStringBlockInstructionAST::readProperty_mBlockInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_TemplateStringAbstractInstructionAST_5D_ () ;
  }else{
    cPtr_TemplateStringBlockInstructionAST * p = (cPtr_TemplateStringBlockInstructionAST *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_TemplateStringBlockInstructionAST) ;
    return p->mProperty_mBlockInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for @TemplateStringBlockInstructionAST class
//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringBlockInstructionAST::cPtr_TemplateStringBlockInstructionAST (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression (),
mProperty_mLocation (),
mProperty_mBlockInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_TemplateStringBlockInstructionAST::cPtr_TemplateStringBlockInstructionAST (const GGS_SemanticExpressionAST & in_mExpression,
                                                                                const GGS_Location & in_mLocation,
                                                                                const GGS__5B_TemplateStringAbstractInstructionAST_5D_ & in_mBlockInstructionList,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_TemplateStringAbstractInstructionAST (inCompiler COMMA_THERE),
mProperty_mExpression (),
mProperty_mLocation (),
mProperty_mBlockInstructionList () {
  mProperty_mExpression = in_mExpression ;
  mProperty_mLocation = in_mLocation ;
  mProperty_mBlockInstructionList = in_mBlockInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_TemplateStringBlockInstructionAST::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_TemplateStringBlockInstructionAST (mProperty_mExpression, mProperty_mLocation, mProperty_mBlockInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

